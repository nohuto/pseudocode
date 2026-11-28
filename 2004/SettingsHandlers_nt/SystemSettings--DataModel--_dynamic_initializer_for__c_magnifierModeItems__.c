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
  std::wstring::assign(&unk_180398590, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1803985B0 = 1;
  byte_1803985B4 = 0;
  qword_1803985D0 = 7LL;
  qword_1803985C8 = 0LL;
  word_1803985B8 = 0;
  std::wstring::assign(&word_1803985B8, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_1803985D8 = 2;
  byte_1803985DC = 1;
  qword_1803985F8 = 7LL;
  qword_1803985F0 = 0LL;
  word_1803985E0 = 0;
  std::wstring::assign(&word_1803985E0, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180398600 = 3;
  byte_180398604 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
