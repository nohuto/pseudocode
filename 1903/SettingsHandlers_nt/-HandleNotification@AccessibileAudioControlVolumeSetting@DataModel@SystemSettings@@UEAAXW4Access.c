/*
 * XREFs of ?HandleNotification@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAXW4AccessibleAudioControlNotifyType@23@@Z @ 0x18001FB40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    v3 = v2;
    goto LABEL_9;
  }
  if ( a2 <= 0 )
    return;
  if ( a2 > 2 )
  {
    if ( a2 != 3 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180283F88);
    goto LABEL_8;
  }
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_9:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_180283F70);
}
