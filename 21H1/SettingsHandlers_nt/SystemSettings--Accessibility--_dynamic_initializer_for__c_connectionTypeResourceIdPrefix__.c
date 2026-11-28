/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_connectionTypeResourceIdPrefix__ @ 0x180003AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_connectionTypeResourceIdPrefix__()
{
  std::wstring::assign(&qword_180397298, L"SystemSettings_Accessibility_Braille_ConnectionType_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_connectionTypeResourceIdPrefix__);
}
