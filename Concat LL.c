void concatenate()
{
    struct node *temp;

    if(head1 == NULL)
    {
        head1 = head2;
        return;
    }

    if(head2 == NULL)
        return;

    temp = head1;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;

    printf("Lists concatenated successfully!");
}
