/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180194340
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rcx
  const WCHAR *v4; // rdx
  RTL_SRWLOCK *v5; // rbx

  if ( a2 == 1 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    v4 = (const WCHAR *)&stru_180285128;
  }
  else
  {
    if ( a2 != 4 )
      return;
    v5 = (RTL_SRWLOCK *)(a1 - 208);
    *(_BYTE *)(a1 + 88) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"PossibleValues", a3);
    v4 = L"Value";
    v3 = v5;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
