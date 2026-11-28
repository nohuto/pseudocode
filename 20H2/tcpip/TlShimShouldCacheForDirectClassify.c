/*
 * XREFs of TlShimShouldCacheForDirectClassify @ 0x1C0124318
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C01220E4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall TlShimShouldCacheForDirectClassify(int a1, int a2, int a3)
{
  return a1 != 1 && a1 != 58 && (unsigned int)(a2 - 3) > 1 && (unsigned int)(a3 - 3) > 1;
}
