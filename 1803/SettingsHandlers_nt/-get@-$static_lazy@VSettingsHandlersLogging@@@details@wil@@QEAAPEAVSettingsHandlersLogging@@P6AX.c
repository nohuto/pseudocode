/*
 * XREFs of ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018E958 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18018F9C8 (-Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B9CC0 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE0F0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE290 (-SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE3C0 (-SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE4F0 (-SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE620 (-SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BE720 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x1801BE8E0 (-SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BEA00 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 *     ?SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BEBD0 (-SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BED00 (-SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BEE30 (-SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BEF60 (-SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801CB2E8 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CB46C (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ @ 0x1801CB5E0 (-StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ.c)
 *     ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E75A0 (-SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E7780 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 *     ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801E7A60 (-SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801E7BE0 (-SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<SettingsHandlersLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`SettingsHandlersLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18046D398;
    qword_18046D398[0] = &PersonalizeSettingsLogging::`vftable';
    qword_18046D3B0 = (struct _TlgProvider_t *)&`SettingsHandlersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18046D398, qword_18046D3B0, v3);
    InitOnceComplete(&`SettingsHandlersLogging::Instance'::`2'::wrapper, 0, qword_18046D398);
  }
  return v6;
}
