/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x180005210
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::assign(&unk_18039DBF0, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_18039DC10 = 1;
  byte_18039DC14 = 0;
  qword_18039DC30 = 7LL;
  qword_18039DC28 = 0LL;
  word_18039DC18 = 0;
  std::wstring::assign(&word_18039DC18, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_18039DC38 = 2;
  byte_18039DC3C = 0;
  qword_18039DC58 = 7LL;
  qword_18039DC50 = 0LL;
  word_18039DC40 = 0;
  std::wstring::assign(&word_18039DC40, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_18039DC60 = 3;
  byte_18039DC64 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
