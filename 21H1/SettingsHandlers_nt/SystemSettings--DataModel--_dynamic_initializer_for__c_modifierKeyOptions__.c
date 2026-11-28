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
  std::wstring::assign(&unk_1803979F0, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_180397A10 = 1;
  byte_180397A14 = 0;
  qword_180397A30 = 7LL;
  qword_180397A28 = 0LL;
  word_180397A18 = 0;
  std::wstring::assign(&word_180397A18, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_180397A38 = 2;
  byte_180397A3C = 0;
  qword_180397A58 = 7LL;
  qword_180397A50 = 0LL;
  word_180397A40 = 0;
  std::wstring::assign(&word_180397A40, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180397A60 = 3;
  byte_180397A64 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
