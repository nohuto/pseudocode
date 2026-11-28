/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C00178D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v1 + 600),
    4,
    9,
    62,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)v1);
  _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1928), 0, 1);
  *(_DWORD *)(v1 + 1680) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 624));
  return 2013LL;
}
