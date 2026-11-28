/*
 * XREFs of Etw_UcxEndpointDelete @ 0x1C001C45C
 * Callers:
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C00167D0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C0016970 (UcxEndpointStateEntryFunc_DeletingStale.c)
 * Callees:
 *     McTemplateK0pppn @ 0x1C001ACD8 (McTemplateK0pppn.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointDelete(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn(
             a2 + 16,
             &UCX_ETW_EVENT_UCX_ENDPOINT_DELETE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
