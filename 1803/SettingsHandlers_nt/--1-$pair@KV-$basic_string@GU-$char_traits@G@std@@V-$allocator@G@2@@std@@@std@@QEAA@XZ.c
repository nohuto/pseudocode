/*
 * XREFs of ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1800222C4
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$1 @ 0x180017BEB (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$1.c)
 *     _std::map_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation__std::allocator_std::pair_enum_SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x180022720 (_std--map_enum_SystemSettings--Accessibility--CursorRepresentationSettings--Braille_ea_180022720.c)
 *     _WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue_::_1_::dtor$0 @ 0x18007BF55 (_WindowsInternal--TextInputSettings--SettingsManager--GetBoolValue_--_1_--dtor$0.c)
 *     _WindowsInternal::TextInputSettings::SettingsManager::SetINTValue_::_1_::dtor$0 @ 0x18007BFF6 (_WindowsInternal--TextInputSettings--SettingsManager--SetINTValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>(__int64 a1)
{
  std::wstring::~wstring((void **)(a1 + 8));
}
