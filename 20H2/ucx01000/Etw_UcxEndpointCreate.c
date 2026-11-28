/*
 * XREFs of Etw_UcxEndpointCreate @ 0x1C000EC30
 * Callers:
 *     Endpoint_Create @ 0x1C000E7A0 (Endpoint_Create.c)
 *     DefaultEndpoint_Create @ 0x1C000EA30 (DefaultEndpoint_Create.c)
 * Callees:
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0005078 (McTemplateK0pppn_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointCreate(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn_EtwWriteTransfer(
             a2 + 16,
             &UCX_ETW_EVENT_UCX_ENDPOINT_CREATE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
