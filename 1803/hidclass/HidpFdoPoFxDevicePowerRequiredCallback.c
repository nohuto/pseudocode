/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00158B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoPoFxDevicePowerRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[75], 4, 9, 42, (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids, *a1);
  return HIDSM_AddEvent(a1 + 79);
}
