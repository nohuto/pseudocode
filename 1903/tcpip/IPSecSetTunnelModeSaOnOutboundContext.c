/*
 * XREFs of IPSecSetTunnelModeSaOnOutboundContext @ 0x1C024BC7C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C019A490 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTunnelModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 616) = a1;
}
