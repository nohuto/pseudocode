/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString_::_1_::catch$2 @ 0x1800B1BAA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0xA5F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           a4);
  return &loc_1800B1B78;
}
