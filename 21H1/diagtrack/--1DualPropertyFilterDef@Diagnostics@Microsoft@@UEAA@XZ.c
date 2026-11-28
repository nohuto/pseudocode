/*
 * XREFs of ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012E040
 * Callers:
 *     ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012E000 (--_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007E0E0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)this + 39);
  std::wstring::_Tidy_deallocate((__int64)this + 280);
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  std::wstring::_Tidy_deallocate((__int64)this + 216);
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)this + 21);
  std::wstring::_Tidy_deallocate((__int64)this + 136);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
