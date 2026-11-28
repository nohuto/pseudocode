/*
 * XREFs of ?HandleNotification@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x18003AE70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues");
    v3 = L"Value";
    v2 = v4;
  }
  else
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = (const unsigned __int16 *)&stru_18028B298;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
