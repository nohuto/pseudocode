/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x180402A98
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180405A24 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  DirectUI::Element *pDuiHost; // rcx
  tagRECT *p_rcDisplay; // rdi
  const struct tagSIZE *Extent; // rsi
  HMONITOR v5; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int FlyoutX; // ecx
  int v10; // r8d
  HWND__ *hFlyoutWindow; // rcx
  int v12; // r9d
  CValuePtr spExtentValue; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO MonitorInfo; // [rsp+48h] [rbp-40h] BYREF

  pDuiHost = (DirectUI::Element *)this->_pDuiHost;
  if ( pDuiHost )
  {
    spExtentValue._pv = 0LL;
    p_rcDisplay = &this->_rcDisplay;
    Extent = DirectUI::Element::GetExtent(pDuiHost, &spExtentValue._pv);
    if ( !this->_rcDisplay.left && !this->_rcDisplay.right && !this->_rcDisplay.top && !this->_rcDisplay.bottom )
    {
      v5 = MonitorFromRect(p_rcDisplay, 1u);
      MonitorInfo.cbSize = 40;
      GetMonitorInfoW(v5, &MonitorInfo);
      *p_rcDisplay = MonitorInfo.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    this->_FlyoutX = v6;
    ScaleRelativePixelsForDevice(0LL);
    v8 = this->_fBidi == 0;
    FlyoutX = this->_FlyoutX;
    this->_FlyoutY = v7;
    if ( v8 )
      v10 = FlyoutX + p_rcDisplay->left;
    else
      v10 = this->_rcDisplay.right - Extent->cx - FlyoutX;
    hFlyoutWindow = this->_hFlyoutWindow;
    v12 = v7 + this->_rcDisplay.top;
    this->_FlyoutY = v12;
    this->_FlyoutX = v10;
    SetWindowPos(hFlyoutWindow, 0LL, v10, v12, 0, 0, 0x15u);
    CValuePtr::Release(&spExtentValue);
  }
}
