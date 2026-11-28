/*
 * XREFs of ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180130B3C
 * Callers:
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180130AB0 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180130AF0 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(char **this)
{
  std::wstring::_Tidy_deallocate(this + 13);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
