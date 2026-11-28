/*
 * XREFs of ?get_Description@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180193130
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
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
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028C4F8, v4);
  return 0LL;
}
