/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::catch$139 @ 0x18005EDB7
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::catch_139(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1080),
    (void *)0x97,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
    a4);
  return &loc_18005EB12;
}
