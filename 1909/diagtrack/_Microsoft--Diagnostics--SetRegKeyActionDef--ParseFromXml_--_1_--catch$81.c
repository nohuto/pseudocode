/*
 * XREFs of _Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml_::_1_::catch$81 @ 0x180269C4D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml_::_1_::catch_81(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x108,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
                           a4);
  return &loc_180269C0D;
}
