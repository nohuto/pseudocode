/*
 * XREFs of ?HandleNotification@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x18006CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208),
    (const unsigned __int16 *)&stru_18028C4F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
