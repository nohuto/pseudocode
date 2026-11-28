/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x180004920
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::assign(&unk_1803974D0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1803974F0 = 1;
  byte_1803974F4 = 0;
  qword_180397510 = 7LL;
  qword_180397508 = 0LL;
  word_1803974F8 = 0;
  std::wstring::assign(&word_1803974F8, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_180397518 = 2;
  byte_18039751C = 1;
  qword_180397538 = 7LL;
  qword_180397530 = 0LL;
  word_180397520 = 0;
  std::wstring::assign(&word_180397520, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180397540 = 3;
  byte_180397544 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
