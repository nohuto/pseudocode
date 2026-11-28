/*
 * XREFs of ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180194FD4
 * Callers:
 *     ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z @ 0x180191860 (-SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191C70 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x180191E40 (-SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180194F58 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?SetTouchPadAllowTapAndDrag@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801952AC (-SetTouchPadAllowTapAndDrag@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadDirection@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180195334 (-SetTouchPadDirection@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadPanEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801953B8 (-SetTouchPadPanEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadRightClickZoneEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180195440 (-SetTouchPadRightClickZoneEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801954C4 (-SetTouchPadTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadTwoFingerTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x18019554C (-SetTouchPadTwoFingerTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetTouchPadZoomEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801955D4 (-SetTouchPadZoomEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_a97384ffc3849f7ccc0cd16600dd2656___ @ 0x180194800 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_180194800.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18019503C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int refreshed; // eax
  RTL_SRWLOCK *v2; // rcx
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Input::CInputTouchPadSingleton *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  refreshed = SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  v3 = refreshed;
  if ( refreshed >= 0 )
  {
    LODWORD(v7) = 2;
    v5[0] = L"PTPResetActionHandler";
    v5[1] = &v7;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_a97384ffc3849f7ccc0cd16600dd2656___(
      v2,
      (__int64)v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      491LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)refreshed);
    return v3;
  }
}
