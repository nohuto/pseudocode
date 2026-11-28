/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180004B20
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::assign(&unk_1803986B0, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_1803986D0 = 1;
  byte_1803986D4 = 1;
  qword_1803986F0 = 7LL;
  qword_1803986E8 = 0LL;
  word_1803986D8 = 0;
  std::wstring::assign(&word_1803986D8, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_1803986F8 = 2;
  byte_1803986FC = 0;
  qword_180398718 = 7LL;
  qword_180398710 = 0LL;
  word_180398700 = 0;
  std::wstring::assign(&word_180398700, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180398720 = 4;
  byte_180398724 = 0;
  qword_180398740 = 7LL;
  qword_180398738 = 0LL;
  word_180398728 = 0;
  std::wstring::assign(&word_180398728, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_180398748 = 6;
  byte_18039874C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
