/*
 * XREFs of ?UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A050C
 * Callers:
 *     ?HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x18019FDA0 (-HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z.c)
 *     ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019FF10 (-Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockdownAppSetting::UpdateUI(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  *((_BYTE *)this + 336) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FAE68, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FAE48, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FAE80, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180283F88, v6);
}
