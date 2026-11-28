/*
 * XREFs of _Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::catch$1 @ 0x1800BFFAE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0x109,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           a4);
  return &loc_1800BFF81;
}
