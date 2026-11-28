/*
 * XREFs of _Microsoft::Diagnostics::StateDef::ParseFromXml_::_1_::catch$3 @ 0x1802ABAA3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016653C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ParseFromXml_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x2C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           a4);
  return 0LL;
}
