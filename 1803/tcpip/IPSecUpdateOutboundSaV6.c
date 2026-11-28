/*
 * XREFs of IPSecUpdateOutboundSaV6 @ 0x1C022A170
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C021BB6C (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02240A0 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0224878 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1040) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1056) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
    if ( !v4 )
      return v4;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 4;
    *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1040) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1056) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateOutboundSaV6");
  return v4;
}
