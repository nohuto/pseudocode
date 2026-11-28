/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix__ @ 0x180003B60
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix__()
{
  std::wstring::assign(&qword_18039D4F8, L"SystemSettings_Accessibility_Braille_Cursor_Representation_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__);
}
