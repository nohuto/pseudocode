/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x1800050E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::assign(&unk_18039DB50, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_18039DB70 = 2;
  byte_18039DB74 = 1;
  qword_18039DB90 = 7LL;
  qword_18039DB88 = 0LL;
  word_18039DB78 = 0;
  std::wstring::assign(&word_18039DB78, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_18039DB98 = 1;
  byte_18039DB9C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
