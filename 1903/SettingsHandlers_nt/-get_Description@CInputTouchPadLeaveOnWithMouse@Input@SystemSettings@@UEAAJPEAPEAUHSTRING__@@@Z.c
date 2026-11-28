/*
 * XREFs of ?get_Description@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801925D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_Description(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v4; // r8d

  *a2 = 0LL;
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_LeaveOnWithMouseDescription",
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18028B298, v4);
  return 0LL;
}
