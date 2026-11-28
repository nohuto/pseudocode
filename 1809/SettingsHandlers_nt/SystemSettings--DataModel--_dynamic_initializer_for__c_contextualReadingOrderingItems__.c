/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180001BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::wstring(&unk_1803E17B0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_1803E17D0 = 0;
  byte_1803E17D4 = 0;
  std::wstring::wstring(&unk_1803E17D8, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_1803E17F8 = 1;
  byte_1803E17FC = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
