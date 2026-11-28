/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch$177 @ 0x18015CE3C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch_177(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1160),
                           (void *)0x2BD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
                           a4);
  return &loc_18015CDE4;
}
