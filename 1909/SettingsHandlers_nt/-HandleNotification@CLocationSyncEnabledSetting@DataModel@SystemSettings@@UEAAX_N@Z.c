/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801BE9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  v3 = this - 27;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_180285128, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"ActionDescription", v4);
}
