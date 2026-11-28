/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180005050
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::assign(&unk_18039DB00, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_18039DB20 = 0;
  byte_18039DB24 = 0;
  qword_18039DB40 = 7LL;
  qword_18039DB38 = 0LL;
  word_18039DB28 = 0;
  std::wstring::assign(&word_18039DB28, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_18039DB48 = 1;
  byte_18039DB4C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
