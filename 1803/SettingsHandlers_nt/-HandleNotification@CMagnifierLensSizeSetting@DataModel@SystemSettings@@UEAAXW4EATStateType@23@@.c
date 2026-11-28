/*
 * XREFs of ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800BD8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDDA8 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::HandleNotification(__int64 a1)
{
  int v1; // ebx
  RTL_SRWLOCK *v2; // rsi
  int v3; // r14d
  char v5; // bp

  v1 = *(_DWORD *)(a1 + 32);
  v2 = (RTL_SRWLOCK *)(a1 - 160);
  v3 = *(_DWORD *)(a1 + 36);
  v5 = *(_BYTE *)(a1 + 40);
  SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues((SystemSettings::DataModel::CMagnifierLensSizeSetting *)(a1 - 160));
  if ( v1 != *(_DWORD *)(a1 + 32) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803ABCD8);
  if ( v3 != *(_DWORD *)(a1 + 36) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803ABCF0);
  if ( v5 != *(_BYTE *)(a1 + 40) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
}
