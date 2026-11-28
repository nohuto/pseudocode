/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BC978
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801B7920 (-_Destroy@-$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801B7930 (-_Destroy@-$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor_::_1_::dtor$1 @ 0x1801BBDFC (_Microsoft--Diagnostics--SentinelMonitor--SentinelMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007B0C8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x1801BCE60 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(Microsoft::Diagnostics::EventMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save(this);
  std::vector<unsigned int>::_Tidy((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
