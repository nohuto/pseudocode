/*
 * XREFs of ?HandleNotification@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAXW4AccessibleAudioControlNotifyType@23@@Z @ 0x18001DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) > 1 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
    v2 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802DB1F0);
}
