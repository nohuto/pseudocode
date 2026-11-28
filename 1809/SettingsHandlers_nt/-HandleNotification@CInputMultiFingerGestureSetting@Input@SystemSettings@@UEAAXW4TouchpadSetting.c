/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BF720
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rcx
  const WCHAR *v3; // rdx
  RTL_SRWLOCK *v4; // rbx

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    v3 = (const WCHAR *)&stru_1802D5BA8;
  }
  else
  {
    if ( a2 != 4 )
      return;
    v4 = (RTL_SRWLOCK *)(a1 - 208);
    *(_BYTE *)(a1 + 88) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"PossibleValues");
    v3 = L"Value";
    v2 = v4;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
