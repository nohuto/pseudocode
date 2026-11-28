/*
 * XREFs of _Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromXml_::_1_::catch$259 @ 0x1801649E9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromXml_::_1_::catch_259(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x349,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           a4);
  return &loc_180164957;
}
