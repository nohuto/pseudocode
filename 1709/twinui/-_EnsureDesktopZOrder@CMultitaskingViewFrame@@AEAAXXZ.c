/*
 * XREFs of ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ @ 0x1800D48FC
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180236510 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 */

void __fastcall CMultitaskingViewFrame::_EnsureDesktopZOrder(CMultitaskingViewFrame *this)
{
  HMONITOR v2; // rax
  HWND TrayWindowForMonitor; // rax
  ZBID zbid; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)GetWindowBand(this->_hwnd, &zbid)
    && zbid == ZBID_DESKTOP
    && (GetWindowLongW(this->_hwnd, -20) & 8) != 0 )
  {
    v2 = MonitorFromWindow(this->_hwnd, 2u);
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v2);
    SetWindowPos(this->_hwnd, TrayWindowForMonitor, 0, 0, 0, 0, 0x13u);
  }
}
