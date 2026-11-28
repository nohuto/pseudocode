/*
 * XREFs of ?get_Description@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_Description(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_LeaveOnWithMouseDescription",
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
  return 0LL;
}
