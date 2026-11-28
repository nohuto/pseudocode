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
  std::wstring::wstring(&unk_180367870, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_180367890 = 0;
  byte_180367894 = 1;
  std::wstring::wstring(&unk_180367898, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_1803678B8 = 1;
  byte_1803678BC = 0;
  std::wstring::wstring(&unk_1803678C0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_1803678E0 = 2;
  byte_1803678E4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
