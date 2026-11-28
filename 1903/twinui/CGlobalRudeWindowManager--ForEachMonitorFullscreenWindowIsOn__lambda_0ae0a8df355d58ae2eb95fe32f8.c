/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___ @ 0x18009A330
 * Callers:
 *     _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009A0B0 (_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_--operator().c)
 * Callees:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x18009A3F0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180364844 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___(
        RudeWindowTraceLogging::CalculateRudeWindows *activity,
        RudeWindowTraceLogging::CalculateRudeWindows *window,
        HWND__ *immersiveMonitors,
        const CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn::__l2::<lambda_ec9e5c3622ce616cba2f09f680028545> *callback,
        HMONITOR__ *a5)
{
  HMONITOR__ *v9; // rax
  const char *pszFunction; // rcx
  IObjectArray *v11; // rcx
  HMONITOR__ *windowMonitor[4]; // [rsp+20h] [rbp-68h] BYREF
  Geometry::CRect windowRect; // [rsp+40h] [rbp-48h] BYREF

  v9 = (HMONITOR__ *)(*(__int64 (__fastcall **)(const char *, HWND__ *, _QWORD))(*(_QWORD *)activity[2].m_activityData.m_failure.m_failureInfo.pszFunction
                                                                               + 112LL))(
                       activity[2].m_activityData.m_failure.m_failureInfo.pszFunction,
                       immersiveMonitors,
                       0LL);
  pszFunction = activity[2].m_activityData.m_failure.m_failureInfo.pszFunction;
  *(_QWORD *)&windowRect.left = 0LL;
  *(_QWORD *)&windowRect.right = 0LL;
  windowMonitor[0] = v9;
  if ( (*(unsigned __int8 (__fastcall **)(const char *, HWND__ *, Geometry::CRect *))(*(_QWORD *)pszFunction + 96LL))(
         pszFunction,
         immersiveMonitors,
         &windowRect) )
  {
    windowMonitor[1] = (HMONITOR__ *)windowMonitor;
    windowMonitor[2] = a5;
    windowMonitor[3] = (HMONITOR__ *)&windowRect;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___(v11, callback);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(window, immersiveMonitors);
  }
}
