/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000DB4C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$13 @ 0x18004C435 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$13.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9A4 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$6 @ 0x180058860 (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$6.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800598FC (--1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A5FE0 (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(Microsoft::Diagnostics::EnterpriseData *this)
{
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 312));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(this);
}
