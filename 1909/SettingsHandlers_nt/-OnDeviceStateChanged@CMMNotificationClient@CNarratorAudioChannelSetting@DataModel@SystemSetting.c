/*
 * XREFs of ?OnDeviceStateChanged@CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEBGK@Z @ 0x180042C80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::OnDeviceStateChanged(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  v2 = (SystemSettings::DataModel::CSettingBase *)*((_QWORD *)this + 2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  return 0LL;
}
