/*
 * XREFs of ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180166C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

char **__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::`scalar deleting destructor'(char **this, char a2)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(this + 39);
  std::wstring::_Tidy_deallocate((__int64)(this + 35));
  std::wstring::_Tidy_deallocate((__int64)(this + 31));
  std::wstring::_Tidy_deallocate((__int64)(this + 27));
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(this + 21);
  std::wstring::_Tidy_deallocate((__int64)(this + 17));
  std::wstring::_Tidy_deallocate((__int64)(this + 13));
  std::wstring::_Tidy_deallocate((__int64)(this + 9));
  *this = (char *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
