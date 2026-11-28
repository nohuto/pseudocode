/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilterParser::ParseXML_::_1_::catch$227 @ 0x18012CAB3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseXML_::_1_::catch_227(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x119,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
                           a4);
  return &loc_18012CA40;
}
