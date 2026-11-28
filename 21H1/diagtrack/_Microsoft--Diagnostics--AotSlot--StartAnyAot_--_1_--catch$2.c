/*
 * XREFs of _Microsoft::Diagnostics::AotSlot::StartAnyAot_::_1_::catch$2 @ 0x1802AE6A8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801753AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x402,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  return 0LL;
}
