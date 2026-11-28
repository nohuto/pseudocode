/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180195250
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 4 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 208),
      (const WCHAR *)&stru_1802FA560,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FA5D8, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FA520, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FA598, v6);
  }
}
