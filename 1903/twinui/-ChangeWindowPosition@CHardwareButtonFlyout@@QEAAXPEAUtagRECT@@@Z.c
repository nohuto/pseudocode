/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180402988
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180405AB4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, tagRECT *prcDisplay)
{
  DirectUI::Element *pDuiHost; // rcx
  const struct tagSIZE *Extent; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int FlyoutX; // ecx
  int v9; // r8d
  HWND__ *hFlyoutWindow; // rcx
  int v11; // r9d
  CValuePtr spExtentValue; // [rsp+50h] [rbp+8h] BYREF

  this->_rcDisplay = *prcDisplay;
  pDuiHost = (DirectUI::Element *)this->_pDuiHost;
  if ( pDuiHost )
  {
    spExtentValue._pv = 0LL;
    Extent = DirectUI::Element::GetExtent(pDuiHost, &spExtentValue._pv);
    ScaleRelativePixelsForDevice(0LL);
    this->_FlyoutX = v5;
    ScaleRelativePixelsForDevice(0LL);
    v7 = this->_fBidi == 0;
    FlyoutX = this->_FlyoutX;
    this->_FlyoutY = v6;
    if ( v7 )
      v9 = FlyoutX + this->_rcDisplay.left;
    else
      v9 = this->_rcDisplay.right - Extent->cx - FlyoutX;
    hFlyoutWindow = this->_hFlyoutWindow;
    v11 = v6 + this->_rcDisplay.top;
    this->_FlyoutY = v11;
    this->_FlyoutX = v9;
    SetWindowPos(hFlyoutWindow, 0LL, v9, v11, 0, 0, 0x15u);
    CValuePtr::Release(&spExtentValue);
  }
}
