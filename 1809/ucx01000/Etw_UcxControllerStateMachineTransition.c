/*
 * XREFs of Etw_UcxControllerStateMachineTransition @ 0x1C001D300
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq @ 0x1C001C154 (McTemplateK0ppqq.c)
 */

char __fastcall Etw_UcxControllerStateMachineTransition(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  char result; // al

  result = (char)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq(
             a1,
             &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_TRANSITION,
             (const GUID *)a1,
             a2,
             a3,
             a4,
             a5);
  return result;
}
