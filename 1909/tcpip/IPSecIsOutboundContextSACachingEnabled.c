/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C024BB60
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0199070 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
