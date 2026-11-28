/*
 * XREFs of Etw_UcxEndpointDelete @ 0x1C0005A60
 * Callers:
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C00055E0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00057A0 (UcxEndpointStateEntryFunc_DeletingStale.c)
 * Callees:
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0005078 (McTemplateK0pppn_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointDelete(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn_EtwWriteTransfer(
             a2 + 16,
             &UCX_ETW_EVENT_UCX_ENDPOINT_DELETE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
