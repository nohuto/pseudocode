/*
 * XREFs of ?HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104D60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108A2C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAccessPointListSetting::HandleNotification(RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // r8d

  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties((SystemSettings::DataModel::CAccessPointListSetting *)a1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)&stru_18028C4F8, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)&stru_180285128, v4);
  }
}
