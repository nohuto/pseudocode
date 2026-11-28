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
  std::wstring::assign(&unk_1803979A0, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_1803979C0 = 1;
  byte_1803979C4 = 1;
  qword_1803979E0 = 7LL;
  qword_1803979D8 = 0LL;
  word_1803979C8 = 0;
  std::wstring::assign(&word_1803979C8, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_1803979E8 = 0;
  byte_1803979EC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
