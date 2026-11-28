/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000FFE0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      4,
      9,
      45,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)a1);
  HIDSM_AddEvent((char *)(a1 + 704), 2023);
}
