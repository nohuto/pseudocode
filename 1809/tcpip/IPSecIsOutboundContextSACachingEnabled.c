/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C02478C0
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0197FF0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0198DE0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
