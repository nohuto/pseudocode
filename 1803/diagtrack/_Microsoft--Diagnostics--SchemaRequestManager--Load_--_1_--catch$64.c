/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::Load_::_1_::catch$64 @ 0x18006E167
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SchemaRequestManager::Load_::_1_::catch_64(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x75,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           a4);
  return &loc_18006E109;
}
