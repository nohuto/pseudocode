/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x1C0005110
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0004310 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

char __fastcall Etw_UcxControllerStateMachineEvent(const GUID *a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer((__int64)a1, (const EVENT_DESCRIPTOR *)"D", a1, a2, a3, a4);
  return result;
}
