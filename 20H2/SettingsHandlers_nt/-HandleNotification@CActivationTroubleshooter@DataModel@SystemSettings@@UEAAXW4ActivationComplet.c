/*
 * XREFs of ?HandleNotification@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x180084220
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationTroubleshooter::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"ActionDescription");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Description");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"Action");
  }
}
