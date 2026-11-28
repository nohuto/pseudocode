/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0015510
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C0017940 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[75], 4, 9, 61, (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[78]);
}
