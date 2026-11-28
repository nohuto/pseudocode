/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010AFE0
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010AFA0 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x18010B01C (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(Microsoft::Diagnostics::ETWForwarder *this)
{
  std::vector<std::pair<std::string,unsigned __int64>>::_Tidy((char *)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
