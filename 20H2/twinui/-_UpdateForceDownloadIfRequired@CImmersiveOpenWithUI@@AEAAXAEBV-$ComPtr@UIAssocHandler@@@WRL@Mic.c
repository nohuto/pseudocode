/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18024A348
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180246904 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180249F70 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180245DA0 (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180246BC0 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180247FFC (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(__int64 a1, _QWORD *a2)
{
  struct IShellItem *v4; // rcx
  __int64 v5; // rcx
  bool IsAssocHandlerAppXPackaged; // al
  bool v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct IShellItem **)(a1 + 328);
  if ( v4 )
  {
    if ( (int)GetForceDownload(v4, &v7) >= 0 )
    {
      IsAssocHandlerAppXPackaged = CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(v5, a2);
      SetForceDownloadIfNeeded(*(struct IShellItem **)(a1 + 328), !IsAssocHandlerAppXPackaged);
    }
  }
}
