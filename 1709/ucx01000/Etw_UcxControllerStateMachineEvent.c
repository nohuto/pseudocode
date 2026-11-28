/*
 * XREFs of Etw_UcxControllerStateMachineEvent @ 0x1C001BC90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq @ 0x1C001ADE4 (McTemplateK0ppq.c)
 */

NTSTATUS __fastcall Etw_UcxControllerStateMachineEvent(const GUID *a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq((__int64)a1, &UCX_ETW_EVENT_UCX_CONTROLLER_STATE_MACHINE_EVENT, a1, a2, a3, a4);
  return result;
}
