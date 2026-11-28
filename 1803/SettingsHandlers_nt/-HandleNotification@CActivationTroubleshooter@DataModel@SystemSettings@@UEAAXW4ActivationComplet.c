/*
 * XREFs of ?HandleNotification@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x1800CAB40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationTroubleshooter::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), L"ActionDescription");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E5090);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"Action");
  }
}
