/*
 * XREFs of _Microsoft::Diagnostics::StateDef::Parse_::_1_::catch$76 @ 0x18011DD5A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StateDef::Parse_::_1_::catch_76(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0x4F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           a4);
  return &loc_18011DD1A;
}
