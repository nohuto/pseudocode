/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::ParseFromXml_::_1_::catch$20 @ 0x180282415
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::ParseFromXml_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0xD5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getappxpackageaction.cpp",
                           a4);
  return &loc_1802823EB;
}
