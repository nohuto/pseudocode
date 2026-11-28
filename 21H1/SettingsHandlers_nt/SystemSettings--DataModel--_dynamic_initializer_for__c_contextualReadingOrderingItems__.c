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
  std::wstring::assign(&unk_180397900, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180397920 = 0;
  byte_180397924 = 0;
  qword_180397940 = 7LL;
  qword_180397938 = 0LL;
  word_180397928 = 0;
  std::wstring::assign(&word_180397928, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180397948 = 1;
  byte_18039794C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
