/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180193180
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v4; // rcx
  unsigned int v5; // r8d

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  if ( (qword_18036B684 & 0x1000000000LL) != 0 )
    v4 = L"SystemSettings_Input_Touch_MouseConnected";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v4,
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028C4F8, v5);
  return 0LL;
}
