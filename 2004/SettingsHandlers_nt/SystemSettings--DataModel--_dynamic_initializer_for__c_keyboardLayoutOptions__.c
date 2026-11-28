/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x180005190
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::assign(&unk_180398A60, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_180398A80 = 1;
  byte_180398A84 = 1;
  qword_180398AA0 = 7LL;
  qword_180398A98 = 0LL;
  word_180398A88 = 0;
  std::wstring::assign(&word_180398A88, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_180398AA8 = 0;
  byte_180398AAC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
