/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD7C4
 * Callers:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1801BAA70 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801BB8CC (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801BCD0C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801BD168 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 */

void __fastcall CAutoPlayHandlerChooser::_ShowFlyout(CAutoPlayHandlerChooser *this)
{
  AutoPlayTile *SelectedTile; // rdi
  HWND__ *hwndHasForeground; // rcx

  if ( (int)CAutoPlayHandlerChooser::_CreateFlyout(this) >= 0 )
  {
    SelectedTile = CAutoPlayHandlerChooser::_GetSelectedTile(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xDu, WPP_32bad7c44d503eb596e8ad0bc49833c1_Traceguids);
    }
    this->_spPopupWindow.ptr_->Show(this->_spPopupWindow.ptr_);
    if ( SelectedTile )
      SelectedTile->SetKeyFocus(SelectedTile);
    hwndHasForeground = this->_hwndHasForeground;
    if ( hwndHasForeground )
    {
      DestroyWindow(hwndHasForeground);
      this->_hwndHasForeground = 0LL;
    }
    this->_fFlyoutShown = 1;
  }
}
