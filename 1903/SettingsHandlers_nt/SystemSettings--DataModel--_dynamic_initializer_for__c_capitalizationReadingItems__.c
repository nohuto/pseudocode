/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180001BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::wstring(&unk_180366870, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_180366890 = 0;
  byte_180366894 = 1;
  std::wstring::wstring(&unk_180366898, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_1803668B8 = 1;
  byte_1803668BC = 0;
  std::wstring::wstring(&unk_1803668C0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_1803668E0 = 2;
  byte_1803668E4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
