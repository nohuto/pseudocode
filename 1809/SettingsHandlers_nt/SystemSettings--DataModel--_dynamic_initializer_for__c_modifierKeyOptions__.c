/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x180001EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::wstring(&unk_1803E1850, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_1803E1870 = 1;
  byte_1803E1874 = 0;
  std::wstring::wstring(&unk_1803E1878, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_1803E1898 = 2;
  byte_1803E189C = 0;
  std::wstring::wstring(&unk_1803E18A0, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_1803E18C0 = 3;
  byte_1803E18C4 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
