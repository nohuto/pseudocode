/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch$184 @ 0x18015E3F7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch_184(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1144),
                           (void *)0x2C3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
                           a4);
  return &loc_18015E39F;
}
