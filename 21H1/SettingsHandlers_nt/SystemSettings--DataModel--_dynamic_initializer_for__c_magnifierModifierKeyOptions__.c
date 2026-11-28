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
  std::wstring::assign(&unk_1803975F0, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_180397610 = 1;
  byte_180397614 = 1;
  qword_180397630 = 7LL;
  qword_180397628 = 0LL;
  word_180397618 = 0;
  std::wstring::assign(&word_180397618, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_180397638 = 2;
  byte_18039763C = 0;
  qword_180397658 = 7LL;
  qword_180397650 = 0LL;
  word_180397640 = 0;
  std::wstring::assign(&word_180397640, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180397660 = 4;
  byte_180397664 = 0;
  qword_180397680 = 7LL;
  qword_180397678 = 0LL;
  word_180397668 = 0;
  std::wstring::assign(&word_180397668, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_180397688 = 6;
  byte_18039768C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
