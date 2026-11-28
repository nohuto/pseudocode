/*
 * XREFs of ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E6FB0
 * Callers:
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef_::_1_::dtor$1 @ 0x1801E6DC9 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--RunExeWithArgsActionDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef_::_1_::dtor$1_0 @ 0x1801E6E5A (_Microsoft--Diagnostics--RunExeWithArgsActionDef--RunExeWithArgsActionDef_--_1_--dtor$1_0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(
        Microsoft::Diagnostics::RunExeHelperDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
