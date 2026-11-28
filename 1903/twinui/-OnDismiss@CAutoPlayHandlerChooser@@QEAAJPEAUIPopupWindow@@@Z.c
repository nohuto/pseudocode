/*
 * XREFs of ?OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z @ 0x18016F410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnDismiss(CAutoPlayHandlerChooser *this, IPopupWindow *pPopup)
{
  AutoPlayTile *pDownloadingTile; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      0xFu,
      WPP_d0edd54277663364e6cb8ecacdf5b807_Traceguids,
      this->_fCleanedUp);
  }
  if ( !this->_fCleanedUp )
  {
    pDownloadingTile = this->_pDownloadingTile;
    if ( pDownloadingTile && pDownloadingTile->_fDownloading && pDownloadingTile->_fSelected )
      pPopup->Hide(pPopup);
    else
      this->OnCancel(this, 0);
  }
  return 0LL;
}
