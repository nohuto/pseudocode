/*
 * XREFs of ?HandleNotification@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x18006A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx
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
    v3 = L"IsApplicable";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
