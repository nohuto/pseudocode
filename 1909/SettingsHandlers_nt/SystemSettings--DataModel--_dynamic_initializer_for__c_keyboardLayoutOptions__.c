/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x180001F50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::wstring(&unk_180367680, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_1803676A0 = 1;
  byte_1803676A4 = 1;
  std::wstring::wstring(&unk_1803676A8, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_1803676C8 = 0;
  byte_1803676CC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
