/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180282098
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027B2C4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180281770 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801AB900 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18027AB60 (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18027B578 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
 */

void __fastcall CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(
        CImmersiveOpenWithUI *this,
        Microsoft::WRL::ComPtr<IAssocHandler> *spAssocHandler)
{
  IShellItem2 *ptr; // rcx
  CImmersiveOpenWithUI *v5; // rcx
  bool IsAssocHandlerAppXPackaged; // al
  bool valueIgnored; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_item.ptr_;
  if ( ptr )
  {
    if ( (int)GetForceDownload(ptr, &valueIgnored) >= 0 )
    {
      IsAssocHandlerAppXPackaged = CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(v5, spAssocHandler);
      SetForceDownloadIfNeeded(this->_item.ptr_, !IsAssocHandlerAppXPackaged);
    }
  }
}
