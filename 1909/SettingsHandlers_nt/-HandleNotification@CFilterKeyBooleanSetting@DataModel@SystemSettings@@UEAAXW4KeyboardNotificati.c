/*
 * XREFs of ?HandleNotification@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x1800E3440
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx

  if ( !a2 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 272);
    if ( *(_DWORD *)(*(_QWORD *)(a1 - 184) + 44LL) != 1 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 - 272),
        (const WCHAR *)&stru_18028C4F8,
        a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", a3);
  }
}
