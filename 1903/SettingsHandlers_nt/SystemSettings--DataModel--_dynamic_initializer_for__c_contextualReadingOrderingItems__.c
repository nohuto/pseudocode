/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180001D10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::wstring(&unk_1803665E0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180366600 = 0;
  byte_180366604 = 0;
  std::wstring::wstring(&unk_180366608, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180366628 = 1;
  byte_18036662C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
