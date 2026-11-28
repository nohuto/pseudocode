/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801937E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rbx

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v4 = (const WCHAR *)&stru_180283F88;
  }
  else
  {
    if ( a2 != 3 )
      return;
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(a1 + 88) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues",
      a3);
    v4 = L"Value";
    v3 = v5;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
