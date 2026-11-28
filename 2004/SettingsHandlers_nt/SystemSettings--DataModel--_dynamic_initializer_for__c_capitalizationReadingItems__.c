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
  std::wstring::assign(&unk_180398BD0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_180398BF0 = 0;
  byte_180398BF4 = 1;
  qword_180398C10 = 7LL;
  qword_180398C08 = 0LL;
  word_180398BF8 = 0;
  std::wstring::assign(&word_180398BF8, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_180398C18 = 1;
  byte_180398C1C = 0;
  qword_180398C38 = 7LL;
  qword_180398C30 = 0LL;
  word_180398C20 = 0;
  std::wstring::assign(&word_180398C20, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_180398C40 = 2;
  byte_180398C44 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
