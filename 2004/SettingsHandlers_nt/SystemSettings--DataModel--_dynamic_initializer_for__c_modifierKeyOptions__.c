/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x180005220
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::assign(&unk_180398AB0, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_180398AD0 = 1;
  byte_180398AD4 = 0;
  qword_180398AF0 = 7LL;
  qword_180398AE8 = 0LL;
  word_180398AD8 = 0;
  std::wstring::assign(&word_180398AD8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_180398AF8 = 2;
  byte_180398AFC = 0;
  qword_180398B18 = 7LL;
  qword_180398B10 = 0LL;
  word_180398B00 = 0;
  std::wstring::assign(&word_180398B00, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180398B20 = 3;
  byte_180398B24 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
