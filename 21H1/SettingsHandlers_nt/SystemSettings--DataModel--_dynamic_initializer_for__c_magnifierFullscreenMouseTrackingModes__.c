/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__ @ 0x180004A00
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__()
{
  std::wstring::assign(&unk_180397550, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_180397570 = 0;
  byte_180397574 = 1;
  qword_180397590 = 7LL;
  qword_180397588 = 0LL;
  word_180397578 = 0;
  std::wstring::assign(&word_180397578, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_180397598 = 1;
  byte_18039759C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenMouseTrackingModes__);
}
