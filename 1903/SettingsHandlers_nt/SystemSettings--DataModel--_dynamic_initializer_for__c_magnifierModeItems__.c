/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x1800018E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring(&unk_180366350, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_180366370 = 1;
  byte_180366374 = 0;
  std::wstring::wstring(&unk_180366378, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_180366398 = 2;
  byte_18036639C = 1;
  std::wstring::wstring(&unk_1803663A0, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_1803663C0 = 3;
  byte_1803663C4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
