/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C0226B04
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0171E50 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0232B08 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0232B70 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
