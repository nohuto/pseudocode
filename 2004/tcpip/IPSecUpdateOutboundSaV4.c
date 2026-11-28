/*
 * XREFs of IPSecUpdateOutboundSaV4 @ 0x1C024C9DC
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C023DF40 (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02466BC (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0246F04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1016) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1032) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
    if ( !v4 )
      return v4;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 1016) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1032) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 40);
    v5 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1080) = 0;
    *(_OWORD *)(a1 + 1064) = v5;
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateOutboundSaV4");
  return v4;
}
