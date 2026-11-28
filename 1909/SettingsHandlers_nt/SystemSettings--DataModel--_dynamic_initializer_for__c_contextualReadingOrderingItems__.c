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
  std::wstring::wstring(&unk_1803675E0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180367600 = 0;
  byte_180367604 = 0;
  std::wstring::wstring(&unk_180367608, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180367628 = 1;
  byte_18036762C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
