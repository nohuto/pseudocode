/*
 * XREFs of TcpNlClientTerminateOffloadComplete @ 0x1C0110F10
 * Callers:
 *     <none>
 * Callees:
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C010D680 (TcpOffloadScheduleFlushDelayQueue.c)
 *     TcpUploadComplete @ 0x1C010E2A0 (TcpUploadComplete.c)
 */

void __fastcall TcpNlClientTerminateOffloadComplete(PSLIST_ENTRY ListEntry)
{
  KIRQL v2; // bp
  char v3; // bl
  _SLIST_ENTRY *v4; // rsi
  bool v5; // al

  v2 = KfRaiseIrql(2u);
  v3 = 0;
  do
  {
    v4 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry->Next + 1);
    v5 = TcpUploadComplete(ListEntry);
    if ( v3 || v5 )
      v3 = 1;
    ListEntry = v4;
  }
  while ( v4 );
  if ( v3 )
    TcpOffloadScheduleFlushDelayQueue();
  KeLowerIrql(v2);
}
