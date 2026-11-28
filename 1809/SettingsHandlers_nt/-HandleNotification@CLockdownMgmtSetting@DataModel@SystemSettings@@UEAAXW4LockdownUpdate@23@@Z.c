/*
 * XREFs of ?HandleNotification@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x1801CD400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::HandleNotification(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 - 216;
  *(_BYTE *)(v1 + 272) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802F7EC0);
}
