/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C00200A4
 * Callers:
 *     HidpRemoveDevice @ 0x1C003A648 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 696) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2088), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 672),
          4,
          9,
          66,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 696));
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  return result;
}
