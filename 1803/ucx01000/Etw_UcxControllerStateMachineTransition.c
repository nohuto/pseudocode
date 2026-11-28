/*
 * XREFs of Etw_UcxControllerStateMachineTransition @ 0x1C001C010
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq @ 0x1C001B12C (McTemplateK0ppqq.c)
 */

NTSTATUS __fastcall Etw_UcxControllerStateMachineTransition(const GUID *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  NTSTATUS result; // eax

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppqq((__int64)a1, &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_TRANSITION, a1, a2, a3, a4, a5);
  return result;
}
