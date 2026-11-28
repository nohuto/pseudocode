/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C001B034
 * Callers:
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1976), 1, 0) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 600),
        4,
        9,
        63,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 624));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  return result;
}
