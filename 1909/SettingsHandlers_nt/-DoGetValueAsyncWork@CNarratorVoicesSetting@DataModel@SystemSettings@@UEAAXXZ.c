/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E62B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x18003F3D0 (--1-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ$00@wil@@QEAA@XZ.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x1800410D8 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z @ 0x1800431A8 (-RoInitialize@wil@@YA-AV-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E6F34 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E7CF4 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  __int64 v5; // rdx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    *((char **)this[11].Ptr + 3),
    (__int64)&this[27]);
  wil::RoInitialize(&v6);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices((SystemSettings::DataModel::OnecoreVoiceInformation *)&this[38]);
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList((SystemSettings::DataModel::CNarratorVoicesSetting *)this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
    (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
    0LL);
  LODWORD(this[31].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180285128, v4);
  wil::unique_call<void (*)(void),&void RoUninitialize(void),1>::~unique_call<void (*)(void),&void RoUninitialize(void),1>(
    &v6,
    v5);
}
