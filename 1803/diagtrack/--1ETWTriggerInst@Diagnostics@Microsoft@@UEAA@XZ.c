/*
 * XREFs of ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B7228
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl_::_1_::dtor$1 @ 0x1800BE7A5 (_Microsoft--Diagnostics--UtcApiManager--IsSampledInImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$5 @ 0x18019A96E (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x1801BBFE7 (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 648);
  *((_QWORD *)this + 71) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 576);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
}
