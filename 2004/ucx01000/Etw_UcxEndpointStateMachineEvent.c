/*
 * XREFs of Etw_UcxEndpointStateMachineEvent @ 0x1C0004510
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0004310 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointStateMachineEvent(const GUID *a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  result = LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink);
  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer(
             (__int64)a1,
             &UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_EVENT,
             a1,
             a2,
             a3 - 272,
             a4);
  return result;
}
