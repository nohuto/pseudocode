/*
 * XREFs of ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D3590
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl_::_1_::dtor$1 @ 0x1800DEF10 (_Microsoft--Diagnostics--UtcApiManager--IsSampledInImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$5 @ 0x180204B50 (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x18022E8DB (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 936);
  *((_QWORD *)this + 105) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 856);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
}
