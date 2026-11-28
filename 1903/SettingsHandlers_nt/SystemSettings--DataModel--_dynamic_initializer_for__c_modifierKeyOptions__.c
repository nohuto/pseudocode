/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x1800020A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::wstring(&unk_1803666D0, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_1803666F0 = 1;
  byte_1803666F4 = 0;
  std::wstring::wstring(&unk_1803666F8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_180366718 = 2;
  byte_18036671C = 0;
  std::wstring::wstring(&unk_180366720, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180366740 = 3;
  byte_180366744 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
