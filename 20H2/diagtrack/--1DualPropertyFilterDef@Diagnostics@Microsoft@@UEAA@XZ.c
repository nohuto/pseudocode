/*
 * XREFs of ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180122F00
 * Callers:
 *     ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180122EC0 (--_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007BA80 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(char **this)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)(this + 39));
  std::wstring::_Tidy_deallocate(this + 35);
  std::wstring::_Tidy_deallocate(this + 31);
  std::wstring::_Tidy_deallocate(this + 27);
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)(this + 21));
  std::wstring::_Tidy_deallocate(this + 17);
  std::wstring::_Tidy_deallocate(this + 13);
  std::wstring::_Tidy_deallocate(this + 9);
  *this = (char *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 3);
}
