/*
 * XREFs of ?RefreshDialog@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800451C0
 * Callers:
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RefreshDialog(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this + 96);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this + 96),
    (const unsigned __int16 *)&stru_1802EAB28);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAB40);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802E8110);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAC28);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802EAB68);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802DB2A0);
}
