/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$0 @ 0x1802BAA0B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_Win32(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x28,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
                           (const char *)0x4C7);
  return 0LL;
}
