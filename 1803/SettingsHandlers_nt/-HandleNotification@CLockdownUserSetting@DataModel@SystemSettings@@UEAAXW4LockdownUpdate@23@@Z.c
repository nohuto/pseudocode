/*
 * XREFs of ?HandleNotification@CLockdownUserSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x1801CDBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockdownUserSetting::HandleNotification(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = (RTL_SRWLOCK *)(a1 - 216);
  *(_BYTE *)(a1 - 216 + 304) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1803D21A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1803B4EA8);
}
