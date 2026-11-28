/*
 * XREFs of ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026E600
 * Callers:
 *     ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026E6D0 (--_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::~IStringInspector(
        Microsoft::Diagnostics::IStringInspector *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
