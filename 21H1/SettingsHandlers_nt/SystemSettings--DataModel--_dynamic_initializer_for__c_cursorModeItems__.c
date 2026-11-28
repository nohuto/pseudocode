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
  std::wstring::assign(&unk_180397950, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_180397970 = 2;
  byte_180397974 = 1;
  qword_180397990 = 7LL;
  qword_180397988 = 0LL;
  word_180397978 = 0;
  std::wstring::assign(&word_180397978, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_180397998 = 1;
  byte_18039799C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
