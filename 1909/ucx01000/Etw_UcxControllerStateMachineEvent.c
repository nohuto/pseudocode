/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x1C001EEE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq @ 0x1C001DBA8 (McTemplateK0ppq.c)
 */

char __fastcall Etw_UcxControllerStateMachineEvent(struct _MCGEN_TRACE_CONTEXT *a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq(a1, &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_EVENT, (const GUID *)a1, a2, a3, a4);
  return result;
}
