/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x1800018D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring(&unk_1803E1500, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1803E1520 = 1;
  byte_1803E1524 = 0;
  std::wstring::wstring(&unk_1803E1528, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_1803E1548 = 2;
  byte_1803E154C = 1;
  std::wstring::wstring(&unk_1803E1550, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_1803E1570 = 3;
  byte_1803E1574 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
