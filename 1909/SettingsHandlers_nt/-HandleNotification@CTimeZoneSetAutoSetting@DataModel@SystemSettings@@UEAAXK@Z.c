/*
 * XREFs of ?HandleNotification@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18013CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  v3 = this - 30;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 30, (const WCHAR *)&stru_180285128, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
