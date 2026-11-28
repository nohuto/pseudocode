/*
 * XREFs of _Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch$23 @ 0x1802BE621
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180175734 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch_23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x171,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    a4);
  return 0LL;
}
