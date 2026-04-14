#include <gtk/gtk.h>

static void on_activate(GtkApplication *app, gpointer user_data) {
    // Criar a janela principal
    GtkWidget *window = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(window), "Cofre - Libsodium");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 200);

    // Criar um container vertical com espaçamento (padding)
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 15);
    gtk_widget_set_margin_top(box, 20);
    gtk_widget_set_margin_bottom(box, 20);
    gtk_widget_set_margin_start(box, 20);
    gtk_widget_set_margin_end(box, 20);
    gtk_window_set_child(GTK_WINDOW(window), box);

    // Rótulo de instrução
    GtkWidget *label = gtk_label_new("Digite sua Senha Mestre:");
    gtk_box_append(GTK_BOX(box), label);

    // Campo de entrada (Entry) - Modo senha
    GtkWidget *entry = gtk_entry_new();
    gtk_entry_set_visibility(GTK_ENTRY(entry), FALSE); // Esconde o texto
    gtk_box_append(GTK_BOX(box), entry);

    // Botão de Acesso
    GtkWidget *button = gtk_button_new_with_label("Desbloquear Cofre");
    gtk_box_append(GTK_BOX(box), button);

    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new("com.exemplo.gerenciador", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(on_activate), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}