/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capsLockWarningItems__ @ 0x180001C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capsLockWarningItems__()
{
  std::wstring::wstring(&unk_1803667F0, L"SystemSettings_Accessibility_Narrator_CustomizeCapsLockAlert_Always");
  dword_180366810 = 0;
  byte_180366814 = 1;
  std::wstring::wstring(&unk_180366818, L"SystemSettings_Accessibility_Narrator_CustomizeCapsLockAlert_ShiftedOnly");
  dword_180366838 = 1;
  byte_18036683C = 0;
  std::wstring::wstring(&unk_180366840, L"SystemSettings_Accessibility_Narrator_CustomizeCapsLockAlert_Off");
  dword_180366860 = 2;
  byte_180366864 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capsLockWarningItems__);
}
