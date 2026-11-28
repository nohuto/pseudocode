/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0015810
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1)
{
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 600),
    4,
    9,
    43,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)a1);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1928), 1, 0) )
    return HIDSM_AddEvent((PVOID)(a1 + 632));
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 600),
    4,
    9,
    44,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)a1);
  return PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
}
