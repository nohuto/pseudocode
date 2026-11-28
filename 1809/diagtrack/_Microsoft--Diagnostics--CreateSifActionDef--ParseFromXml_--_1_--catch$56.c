/*
 * XREFs of _Microsoft::Diagnostics::CreateSifActionDef::ParseFromXml_::_1_::catch$56 @ 0x18024FD56
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromXml_::_1_::catch_56(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_Win32(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           138LL,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           (const char *)0x64A);
  return &loc_18024FD22;
}
