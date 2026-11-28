/*
 * XREFs of ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18015A0F8
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180152180 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801523E0 (-HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4Touch.c)
 *     ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180152650 (-SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@.c)
 *     ?SetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180153C30 (-SetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801589B0 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180159E98 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18015A178 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A1E8 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        unsigned int a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  if ( v3 < 0 )
  {
    v4 = 487LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18039B008 + 24LL))(qword_18039B008, a2);
  if ( v3 < 0 )
  {
    v4 = 488LL;
    goto LABEL_3;
  }
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v6);
  if ( v3 < 0 )
  {
    v4 = 489LL;
    goto LABEL_3;
  }
  return 0LL;
}
