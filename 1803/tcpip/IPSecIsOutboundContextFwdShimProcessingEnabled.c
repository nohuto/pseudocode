/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C0226A8C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0171E50 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
