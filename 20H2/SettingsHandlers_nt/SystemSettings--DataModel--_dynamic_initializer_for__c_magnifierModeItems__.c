/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x180004910
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::assign(&unk_18039D6D0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_18039D6F0 = 1;
  byte_18039D6F4 = 0;
  qword_18039D710 = 7LL;
  qword_18039D708 = 0LL;
  word_18039D6F8 = 0;
  std::wstring::assign(&word_18039D6F8, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_18039D718 = 2;
  byte_18039D71C = 1;
  qword_18039D738 = 7LL;
  qword_18039D730 = 0LL;
  word_18039D720 = 0;
  std::wstring::assign(&word_18039D720, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_18039D740 = 3;
  byte_18039D744 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
