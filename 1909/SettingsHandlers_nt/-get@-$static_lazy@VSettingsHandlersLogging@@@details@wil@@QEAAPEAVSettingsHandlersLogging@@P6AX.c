/*
 * XREFs of ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163E54
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18016171C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801625BC (-Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018DD90 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801923C0 (-SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192500 (-SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801925E0 (-SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801926C0 (-SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801927D0 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x1801929A0 (-SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180192AD0 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 *     ?SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192C40 (-SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192D20 (-SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192E00 (-SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192EE0 (-SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x18019F5F8 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC3D0 (-SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC5D0 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 *     ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801BC8D0 (-SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180019B38 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800DB8DC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    v6 = qword_18036FD58;
    qword_18036FD58[0] = &VoiceDownloadTraceLogging::`vftable';
    qword_18036FD70 = (struct _TlgProvider_t *)&`SettingsHandlersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18036FD58, qword_18036FD70, v3);
    InitOnceComplete(&`SettingsHandlersLogging::Instance'::`2'::wrapper, 0, qword_18036FD58);
  }
  return v6;
}
