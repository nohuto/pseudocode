/*
 * XREFs of IdpProcessQueryStatsIoctl @ 0x1C02303FC
 * Callers:
 *     IdpDispatchIoctl @ 0x1C0230010 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IdpQosUpdateStatistics @ 0x1C017A6D0 (IdpQosUpdateStatistics.c)
 */

__int64 __fastcall IdpProcessQueryStatsIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3)
{
  __int64 updated; // rbx

  if ( a2 >= 0x90 )
  {
    updated = IdpQosUpdateStatistics();
    if ( updated )
    {
LABEL_6:
      WfpReportError(updated, (int)"IdpProcessQueryStatsIoctl");
      return updated;
    }
    *a3 = 144;
    *a1 = *(_OWORD *)&gIdpStats;
    a1[1] = *((_OWORD *)&gIdpStats + 1);
    a1[2] = *((_OWORD *)&gIdpStats + 2);
    a1[3] = *((_OWORD *)&gIdpStats + 3);
    a1[4] = *((_OWORD *)&gIdpStats + 4);
    a1[5] = *((_OWORD *)&gIdpStats + 5);
    a1[6] = *((_OWORD *)&gIdpStats + 6);
    a1[7] = *((_OWORD *)&gIdpStats + 7);
    a1[8] = *((_OWORD *)&gIdpStats + 8);
  }
  else
  {
    updated = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IdpProcessQueryStatsIoctl", -1073741811);
  }
  if ( updated )
    goto LABEL_6;
  return updated;
}
