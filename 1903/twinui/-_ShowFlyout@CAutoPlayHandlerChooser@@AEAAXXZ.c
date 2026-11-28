/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180172338
 * Callers:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x18016F070 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x180170118 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180171740 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180171BEC (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xDu, WPP_d0edd54277663364e6cb8ecacdf5b807_Traceguids);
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
