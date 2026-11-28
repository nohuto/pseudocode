/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C000F920
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v1 + 672),
      4,
      9,
      68,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)v1);
  _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 2088), 0, 1);
  *(_DWORD *)(v1 + 1752) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 696));
  return 2013LL;
}
