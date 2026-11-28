/*
 * XREFs of ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180017B34
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__ @ 0x1800A7E60 (SystemSettings--ContinuumSetting--_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1801BCCD8 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::~CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((char *)this + 176);
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
