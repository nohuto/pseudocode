/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180005420
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::assign(&unk_180397B10, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_180397B30 = 0;
  byte_180397B34 = 1;
  qword_180397B50 = 7LL;
  qword_180397B48 = 0LL;
  word_180397B38 = 0;
  std::wstring::assign(&word_180397B38, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_180397B58 = 1;
  byte_180397B5C = 0;
  qword_180397B78 = 7LL;
  qword_180397B70 = 0LL;
  word_180397B60 = 0;
  std::wstring::assign(&word_180397B60, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_180397B80 = 2;
  byte_180397B84 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
