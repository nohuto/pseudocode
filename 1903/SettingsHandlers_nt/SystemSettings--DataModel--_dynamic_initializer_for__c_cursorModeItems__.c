/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x180001ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::wstring(&unk_180366630, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_180366650 = 2;
  byte_180366654 = 1;
  std::wstring::wstring(&unk_180366658, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_180366678 = 1;
  byte_18036667C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
