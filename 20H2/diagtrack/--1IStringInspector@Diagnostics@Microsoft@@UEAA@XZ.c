/*
 * XREFs of ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802715E0
 * Callers:
 *     ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802716B0 (--_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::~IStringInspector(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IStringInspector::`vftable';
  std::wstring::_Tidy_deallocate(this + 1);
  *this = (char *)&Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
