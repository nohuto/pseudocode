/*
 * XREFs of _Microsoft::Diagnostics::ETWTriggerDef::ParseFromXml_::_1_::catch$178 @ 0x1801CB65A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromXml_::_1_::catch_178(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x18B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           a4);
  return &loc_1801CB5EA;
}
