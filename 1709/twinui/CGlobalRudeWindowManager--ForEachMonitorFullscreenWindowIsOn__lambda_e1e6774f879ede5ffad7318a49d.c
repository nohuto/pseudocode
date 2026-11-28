/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68
 * Callers:
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800529C0 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800DEB60 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     ?MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z @ 0x1800DEFA0 (-MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180395E60 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___(
        RudeWindowTraceLogging::CalculateRudeWindows *activity,
        RudeWindowTraceLogging::CalculateRudeWindows *window,
        HWND__ *immersiveMonitors,
        IObjectArray *callback,
        __int64 a5)
{
  RudeWindowWin32Functions *v8; // rcx
  HMONITOR__ *(__fastcall *MonitorFromWindow)(IRudeWindowWin32Functions *, HWND__ *, unsigned int); // rax
  HMONITOR__ *v11; // rax
  RudeWindowWin32Functions *v12; // rcx
  bool (__fastcall *GetWindowRectForFullscreenCheck)(IRudeWindowWin32Functions *, HWND__ *, tagRECT *); // rax
  char v14; // al
  IObjectArray *v15; // rcx
  HMONITOR__ *windowMonitor; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect windowRect; // [rsp+40h] [rbp-20h] BYREF

  v8 = *(RudeWindowWin32Functions **)&activity[2].m_activityData.m_failure.m_failureInfo.failureId;
  MonitorFromWindow = v8->MonitorFromWindow;
  if ( (char *)MonitorFromWindow == (char *)RudeWindowWin32Functions::MonitorFromWindow )
    v11 = RudeWindowWin32Functions::MonitorFromWindow(v8, immersiveMonitors, 0);
  else
    v11 = MonitorFromWindow(v8, immersiveMonitors, 0);
  *(_QWORD *)&windowRect.left = 0LL;
  *(_QWORD *)&windowRect.right = 0LL;
  v12 = *(RudeWindowWin32Functions **)&activity[2].m_activityData.m_failure.m_failureInfo.failureId;
  windowMonitor = v11;
  GetWindowRectForFullscreenCheck = v12->GetWindowRectForFullscreenCheck;
  if ( (char *)GetWindowRectForFullscreenCheck == (char *)RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    v14 = RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v12, immersiveMonitors, &windowRect);
  else
    v14 = GetWindowRectForFullscreenCheck(v12, immersiveMonitors, &windowRect);
  if ( v14 )
  {
    v17[0] = &windowMonitor;
    v17[1] = a5;
    v17[2] = &windowRect;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___(
      v15,
      callback,
      (__int64)v17);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(window, immersiveMonitors);
  }
}
