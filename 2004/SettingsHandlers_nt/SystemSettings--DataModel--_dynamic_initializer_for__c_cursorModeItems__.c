/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x1800050F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::assign(&unk_180398A10, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_180398A30 = 2;
  byte_180398A34 = 1;
  qword_180398A50 = 7LL;
  qword_180398A48 = 0LL;
  word_180398A38 = 0;
  std::wstring::assign(&word_180398A38, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_180398A58 = 1;
  byte_180398A5C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
