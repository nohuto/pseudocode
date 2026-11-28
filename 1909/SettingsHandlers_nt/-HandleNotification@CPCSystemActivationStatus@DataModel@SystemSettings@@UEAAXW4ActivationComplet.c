/*
 * XREFs of ?HandleNotification@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x1800F2FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  if ( !a2 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 208),
      (const WCHAR *)&stru_18028C4F8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802EC128, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v5);
  }
}
