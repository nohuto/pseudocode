/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$0 @ 0x18008820B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_Win32(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           40LL,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
                           (const char *)0x4C7);
  return &loc_1800881F7;
}
