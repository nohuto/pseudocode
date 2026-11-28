/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AF7C4
 * Callers:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D3590 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800DEA3C (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x1801AD68A (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x1801AD8B1 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AE130 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$0 @ 0x1801B3CF8 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$0.c)
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B4910 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$0_0 @ 0x1801CBBF8 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$0_1 @ 0x1801CBC64 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$0_1.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x1801CD44D (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801CD4B0 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802048EC (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x18022E738 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ADFC0 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180211344 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(Microsoft::Diagnostics::ITriggerInst *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(*(&xmmword_1803863F0 + 1), this);
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::ITriggerInst *)((char *)this + 728));
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 704);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 680);
  std::wstring::_Tidy_deallocate((__int64)this + 624);
  std::wstring::_Tidy_deallocate((__int64)this + 592);
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
