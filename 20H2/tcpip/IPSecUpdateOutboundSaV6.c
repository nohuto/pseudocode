/*
 * XREFs of IPSecUpdateOutboundSaV6 @ 0x1C024EC94
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C023FF40 (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02486BC (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0248F04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 6 )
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
    *(_DWORD *)(a1 + 120) = 4;
    *(_OWORD *)(a1 + 1016) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1032) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateOutboundSaV6");
  return v4;
}
