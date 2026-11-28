/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::catch$135 @ 0x180059D9E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::catch_135(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1112),
    (void *)0x98,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
    a4);
  return &loc_180059AF1;
}
