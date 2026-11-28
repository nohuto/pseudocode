/*
 * XREFs of ?HandleNotification@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x1801A0B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  *((_BYTE *)v3 + 272) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18029C060, a3);
}
