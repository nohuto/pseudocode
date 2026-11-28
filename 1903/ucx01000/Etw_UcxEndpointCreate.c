/*
 * XREFs of Etw_UcxEndpointCreate @ 0x1C001F2F4
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C000D4F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000D6F0 (Endpoint_Create.c)
 * Callees:
 *     McTemplateK0pppn @ 0x1C001D734 (McTemplateK0pppn.c)
 */

ULONG __fastcall Etw_UcxEndpointCreate(__int64 a1, __int64 a2)
{
  ULONG result; // eax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn(
             (struct _MCGEN_TRACE_CONTEXT *)(a2 + 16),
             &UCX_ETW_EVENT_UCX_ENDPOINT_CREATE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
