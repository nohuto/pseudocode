/*
 * XREFs of TcpNlClientWorkQueueRoutine @ 0x1C0110FA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdateComplete @ 0x1C010E014 (TcpUpdateComplete.c)
 */

void __fastcall TcpNlClientWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _SLIST_ENTRY *v3; // rcx
  _SLIST_ENTRY *v4; // rbx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (_SLIST_ENTRY *)(v2 - 9);
    do
    {
      v4 = (_SLIST_ENTRY *)*((_QWORD *)&v3->Next + 1);
      TcpUpdateComplete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  while ( a1 );
}
