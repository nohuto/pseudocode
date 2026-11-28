/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180005060
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::assign(&unk_1803989C0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_1803989E0 = 0;
  byte_1803989E4 = 0;
  qword_180398A00 = 7LL;
  qword_1803989F8 = 0LL;
  word_1803989E8 = 0;
  std::wstring::assign(&word_1803989E8, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180398A08 = 1;
  byte_180398A0C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
