/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x180001840
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring(&unk_1804643A0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1804643C0 = 1;
  byte_1804643C4 = 0;
  std::wstring::wstring(&unk_1804643C8, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_1804643E8 = 2;
  byte_1804643EC = 1;
  std::wstring::wstring(&unk_1804643F0, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180464410 = 3;
  byte_180464414 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
