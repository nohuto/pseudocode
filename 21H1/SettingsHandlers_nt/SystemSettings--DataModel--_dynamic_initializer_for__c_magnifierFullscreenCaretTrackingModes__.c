/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__ @ 0x180004A90
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__()
{
  std::wstring::assign(&unk_1803975A0, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_1803975C0 = 0;
  byte_1803975C4 = 0;
  qword_1803975E0 = 7LL;
  qword_1803975D8 = 0LL;
  word_1803975C8 = 0;
  std::wstring::assign(&word_1803975C8, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_1803975E8 = 1;
  byte_1803975EC = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenCaretTrackingModes__);
}
