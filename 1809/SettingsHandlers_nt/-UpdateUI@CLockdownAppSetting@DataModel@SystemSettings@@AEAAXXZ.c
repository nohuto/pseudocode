/*
 * XREFs of ?UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CCDFC
 * Callers:
 *     ?HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x1801CC690 (-HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z.c)
 *     ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CC800 (-Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockdownAppSetting::UpdateUI(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  *((_BYTE *)this + 336) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18036D530);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18036D548);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18036D5D8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5BA8);
}
