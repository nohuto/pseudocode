/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180005410
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::assign(&unk_18039DD10, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_18039DD30 = 0;
  byte_18039DD34 = 1;
  qword_18039DD50 = 7LL;
  qword_18039DD48 = 0LL;
  word_18039DD38 = 0;
  std::wstring::assign(&word_18039DD38, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_18039DD58 = 1;
  byte_18039DD5C = 0;
  qword_18039DD78 = 7LL;
  qword_18039DD70 = 0LL;
  word_18039DD60 = 0;
  std::wstring::assign(&word_18039DD60, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_18039DD80 = 2;
  byte_18039DD84 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
