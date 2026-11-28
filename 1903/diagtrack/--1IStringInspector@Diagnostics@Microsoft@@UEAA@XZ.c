/*
 * XREFs of ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180248778
 * Callers:
 *     ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180248850 (--_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::~IStringInspector(
        Microsoft::Diagnostics::IStringInspector *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
