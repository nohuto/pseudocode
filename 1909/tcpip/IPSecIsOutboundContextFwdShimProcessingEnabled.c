/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C024BBBC
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
