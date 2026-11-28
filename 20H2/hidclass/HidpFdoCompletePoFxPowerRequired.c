/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C000C704
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C000C6E0 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1[84], 4, 9, 67, (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[87]);
}
