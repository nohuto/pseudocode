/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C024BC18
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C019A490 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0257C60 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0257CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
