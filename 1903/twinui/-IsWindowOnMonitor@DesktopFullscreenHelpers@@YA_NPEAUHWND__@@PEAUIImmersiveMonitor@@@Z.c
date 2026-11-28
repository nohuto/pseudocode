/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180452B98
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180365160 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hwnd, IImmersiveMonitor *pMonitor)
{
  char v4; // bl
  HMONITOR v5; // rax
  IImmersiveMonitor_vtbl *v6; // rax
  HMONITOR__ *hmon; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcWindow; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect rcMonitor; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( pMonitor->GetHandle(pMonitor, &hmon) >= 0 )
  {
    v5 = MonitorFromWindow(hwnd, 2u);
    if ( hmon == v5 )
    {
      return 1;
    }
    else
    {
      v6 = pMonitor->__vftable;
      rcMonitor = 0LL;
      if ( v6->GetDisplayRect(pMonitor, &rcMonitor) >= 0 )
      {
        rcWindow = 0LL;
        GetWindowRect(hwnd, &rcWindow);
        IntersectRect(&rcWindow, &rcWindow, &rcMonitor);
        if ( rcWindow.left == rcMonitor.left && rcWindow.top == rcMonitor.top && rcWindow.right == rcMonitor.right )
          return rcWindow.bottom == rcMonitor.bottom;
      }
    }
  }
  return v4;
}
