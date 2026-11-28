/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__ @ 0x180001860
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__()
{
  std::wstring::wstring(&unk_1803E1580, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_1803E15A0 = 0;
  byte_1803E15A4 = 1;
  std::wstring::wstring(&unk_1803E15A8, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_1803E15C8 = 1;
  byte_1803E15CC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenMouseTrackingModes__);
}
