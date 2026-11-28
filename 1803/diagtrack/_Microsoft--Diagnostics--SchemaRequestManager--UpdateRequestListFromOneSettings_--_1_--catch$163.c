/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::UpdateRequestListFromOneSettings_::_1_::catch$163 @ 0x18006F36B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SchemaRequestManager::UpdateRequestListFromOneSettings_::_1_::catch_163(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x1D5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
    a4);
  return &loc_18006F302;
}
