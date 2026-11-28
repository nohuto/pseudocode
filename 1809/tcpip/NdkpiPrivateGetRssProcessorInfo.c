/*
 * XREFs of NdkpiPrivateGetRssProcessorInfo @ 0x1C01B6CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NdkpiPrivateGetRssProcessorInfo(__int64 a1, struct _NDIS_RSS_PROCESSOR_INFO *a2, ULONG_PTR *a3)
{
  return NdisGetRssProcessorInformation(*(NDIS_HANDLE *)(*(_QWORD *)(a1 + 8) + 1024LL), a2, a3);
}
