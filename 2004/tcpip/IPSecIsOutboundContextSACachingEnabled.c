/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C0249270
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C017E3E0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C017F470 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
