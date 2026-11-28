/*
 * XREFs of ?HandleNotification@CActivationBuyKey@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x1800F2F00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationBuyKey::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  if ( !a2 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), L"ActionDescription", a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18028C4F8, v4);
  }
}
