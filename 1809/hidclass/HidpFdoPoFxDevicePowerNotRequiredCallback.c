/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0009610
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1)
{
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 600),
    4,
    9,
    45,
    (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
    *(_QWORD *)a1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1976), 1, 0) )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      4,
      9,
      46,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
      *(_QWORD *)a1);
    PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
  }
  else
  {
    HIDSM_AddEvent((char *)(a1 + 632), 2019);
  }
}
