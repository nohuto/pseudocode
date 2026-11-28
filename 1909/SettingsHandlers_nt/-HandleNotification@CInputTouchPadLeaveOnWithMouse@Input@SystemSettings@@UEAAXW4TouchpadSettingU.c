/*
 * XREFs of ?HandleNotification@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180192230
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = (RTL_SRWLOCK *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18028C4F8, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180285128, v5);
}
