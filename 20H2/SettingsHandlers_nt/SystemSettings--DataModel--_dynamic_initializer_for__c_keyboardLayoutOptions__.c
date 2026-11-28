/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x180005180
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::assign(&unk_18039DBA0, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_18039DBC0 = 1;
  byte_18039DBC4 = 1;
  qword_18039DBE0 = 7LL;
  qword_18039DBD8 = 0LL;
  word_18039DBC8 = 0;
  std::wstring::assign(&word_18039DBC8, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_18039DBE8 = 0;
  byte_18039DBEC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
