/*
 * XREFs of ?HandleNotification@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18013C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 208),
    (const WCHAR *)&stru_180283F88,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
