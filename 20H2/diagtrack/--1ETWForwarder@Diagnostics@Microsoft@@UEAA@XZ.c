/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EF200
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EF1C0 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x1800EF23C (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(char **this)
{
  std::vector<std::pair<std::string,unsigned __int64>>::_Tidy(this + 15);
  std::wstring::_Tidy_deallocate(this + 11);
  *this = (char *)&Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate(this + 2);
}
