/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180004B10
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::assign(&unk_18039D7F0, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_18039D810 = 1;
  byte_18039D814 = 1;
  qword_18039D830 = 7LL;
  qword_18039D828 = 0LL;
  word_18039D818 = 0;
  std::wstring::assign(&word_18039D818, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_18039D838 = 2;
  byte_18039D83C = 0;
  qword_18039D858 = 7LL;
  qword_18039D850 = 0LL;
  word_18039D840 = 0;
  std::wstring::assign(&word_18039D840, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_18039D860 = 4;
  byte_18039D864 = 0;
  qword_18039D880 = 7LL;
  qword_18039D878 = 0LL;
  word_18039D868 = 0;
  std::wstring::assign(&word_18039D868, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_18039D888 = 6;
  byte_18039D88C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
