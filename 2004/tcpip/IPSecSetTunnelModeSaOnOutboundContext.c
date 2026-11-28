/*
 * XREFs of IPSecSetTunnelModeSaOnOutboundContext @ 0x1C024939C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C017F470 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTunnelModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 616) = a1;
}
