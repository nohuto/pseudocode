/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C0009590
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v1 + 600),
    4,
    9,
    65,
    (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
    *(_QWORD *)v1);
  _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1976), 0, 1);
  *(_DWORD *)(v1 + 1680) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 624));
  return 2013LL;
}
