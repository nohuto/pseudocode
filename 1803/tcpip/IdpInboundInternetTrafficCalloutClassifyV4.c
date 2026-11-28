/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02320E4
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0231640 (IdpCalloutClassifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C02304E0 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0230528 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C0231524 (IdpApplyQosOnPktList.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV4(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 72LL) + 60LL) & 8) == 0 )
  {
    v2 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
    goto LABEL_5;
  }
  v2 = IdpApplyQosOnPktList(a1, a2, a2, 0LL, 4u);
  if ( !v2 )
  {
    IdpStatsUpdateTotalInboundAllowedPkts(4);
LABEL_5:
    if ( !v2 )
      return v2;
  }
  IdpStatsUpdateTotalInboundDiscardedPkts(4);
  if ( v2 )
    WfpReportError(v2, (int)"IdpInboundInternetTrafficCalloutClassifyV4");
  return v2;
}
