/*
 * XREFs of ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXUNetworkStatusChangedItem@@@Z @ 0x180043BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const unsigned __int16 *)&stru_1802EB090);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAED8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAF08);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAF40);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAF78);
}
