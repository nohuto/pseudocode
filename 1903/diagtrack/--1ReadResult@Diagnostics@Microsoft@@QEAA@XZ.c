/*
 * XREFs of ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EFB8
 * Callers:
 *     ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005EC98 (--1-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$6 @ 0x18006027A (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$6.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006068C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ??1?$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B48C (--1-$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Di.c)
 *     ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B528 (--1-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Microsoft@@@.c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18022C5C8 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x18022C6F0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18022DC38 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 *     ?_Destroy@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUReadResult@Diagnostics@Microsoft@@0@Z @ 0x18022DCF4 (-_Destroy@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Micro.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180233A70 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     _Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor$2 @ 0x180233D10 (_Microsoft--Diagnostics--SqliteTable--Read_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180054A08 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::ReadResult::~ReadResult(Microsoft::Diagnostics::ReadResult *this)
{
  std::vector<unsigned char>::_Tidy((__int64)this + 88);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((_QWORD *)this + 9);
  std::_Deallocate<16,0>(*((void **)this + 9), 0x48uLL);
  std::string::_Tidy_deallocate((__int64)this + 40);
  std::string::_Tidy_deallocate((__int64)this + 8);
}
