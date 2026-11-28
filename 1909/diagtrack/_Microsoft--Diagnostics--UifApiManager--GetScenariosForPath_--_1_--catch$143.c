/*
 * XREFs of _Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch$143 @ 0x1800F0AA6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch_143(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 440),
                           (void *)0x17D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
                           a4);
  return &loc_1800F097C;
}
