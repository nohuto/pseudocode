/*
 * XREFs of IdpQosGetPktDropsForPacerHandle @ 0x1C01A17B4
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01A18F0 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpQosGetPktDropsForPacerHandle(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int StatsForQoSFlow; // eax
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v7 = 0;
  StatsForQoSFlow = NetioGetStatsForQoSFlow(a1, &v7);
  if ( StatsForQoSFlow )
    v3 = WfpReportSysErrorAsNtStatus(v5, (int)"NetioGetStatsForQoSFlow", StatsForQoSFlow);
  else
    *a2 = v7;
  if ( v3 )
    WfpReportError(v3, (int)"IdpQosGetPktDropsForPacerHandle");
  return v3;
}
