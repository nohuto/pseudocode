/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C0156BAC
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0154EDC (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 312); result; result = *(_QWORD *)(a1 + 312) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
