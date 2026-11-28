/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BEC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ@wil@@QEAA@XZ @ 0x18002CC58 (--1-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ@wil@@QEAA@XZ.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x18002D9C0 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ@1@W4RO_INIT_TYPE@@@Z @ 0x18002F134 (-RoInitialize@wil@@YA-AV-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ@1@W4RO_INIT_TYPE@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800BFA50 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C06DC (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  __int64 v2; // rdx
  char v3; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 24LL));
  wil::RoInitialize(&v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices((__int64 **)this + 38);
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  *((_DWORD *)this + 62) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E2108);
  wil::unique_call<void (*)(void),&void RoUninitialize(void)>::~unique_call<void (*)(void),&void RoUninitialize(void)>(
    &v3,
    v2);
}
