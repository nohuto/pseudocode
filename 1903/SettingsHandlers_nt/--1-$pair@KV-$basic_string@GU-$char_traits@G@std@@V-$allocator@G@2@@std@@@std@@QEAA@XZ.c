/*
 * XREFs of ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x180025210
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$1 @ 0x18001686F (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$1.c)
 *     _std::map_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation__std::allocator_std::pair_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x180025745 (_std--map_enum_SystemSettings--Accessibility--CursorRepresentationSettings--Braille_ea_180025745.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x180055EBE (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x180057044 (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged_::_1_::dtor$1 @ 0x180059BDD (_SystemSettings--Speech--AddVoicesSingleton--NotifyInstalledVoicesListChanged_--_1_--dtor$1.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallComplete_::_1_::dtor$1 @ 0x180059C85 (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceInstallComplete_--_1_--dtor$1.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged_::_1_::dtor$1 @ 0x180059D3A (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceInstallStatusChanged_--_1_--dtor$1.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1 @ 0x180059DE1 (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceSelectionChanged_--_1_--dtor$1.c)
 *     _WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue_::_1_::dtor$0 @ 0x180098F91 (_WindowsInternal--TextInputSettings--SettingsManager--GetBoolValue_--_1_--dtor$0.c)
 *     _WindowsInternal::TextInputSettings::SettingsManager::SetINTValue_::_1_::dtor$0 @ 0x180099036 (_WindowsInternal--TextInputSettings--SettingsManager--SetINTValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>(void **a1)
{
  std::wstring::~wstring(a1 + 1);
}
