/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange_::_1_::catch$1 @ 0x18005D280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xF6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           a4);
  return &loc_18005D26A;
}
