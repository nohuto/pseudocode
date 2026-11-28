/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218464
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::SentinelMonitor_::_Ref_count_obj_Microsoft::Diagnostics::SentinelMonitor__enum_Microsoft::Diagnostics::SentinelType::_enumerated_unsigned_long__::_1_::dtor$1 @ 0x1802112D8 (_std--_Ref_count_obj_Microsoft--Diagnostics--SentinelMonitor_--_Ref_count_obj_Micro_ea_1802112D8.c)
 *     ?_Destroy@?$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180212940 (-_Destroy@-$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180212950 (-_Destroy@-$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180218AC0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(Microsoft::Diagnostics::EventMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save(this);
  std::vector<unsigned int>::_Tidy((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
