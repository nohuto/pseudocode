/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C0015C84
 * Callers:
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1928), 1, 0) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 600),
        4,
        9,
        60,
        (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
        *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  return result;
}
