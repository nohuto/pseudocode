/*
 * XREFs of ??1?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18024871C
 * Callers:
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::dtor$12 @ 0x18024A6DB (_Microsoft--Diagnostics--RunExeWithArgsActionDef--PopulatePermissions_--_1_--dtor$12.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18024AE00 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 */

__int64 __fastcall std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>::~pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
        __int64 a1)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy(a1 + 32);
  return std::wstring::_Tidy_deallocate(a1);
}
