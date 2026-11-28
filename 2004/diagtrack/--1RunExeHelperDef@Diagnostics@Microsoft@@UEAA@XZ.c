/*
 * XREFs of ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180135CAC
 * Callers:
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180135C20 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180135C60 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(
        Microsoft::Diagnostics::RunExeHelperDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
