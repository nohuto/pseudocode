/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0006D08
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C0007350 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[75], 4, 9, 64, (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[78]);
}
