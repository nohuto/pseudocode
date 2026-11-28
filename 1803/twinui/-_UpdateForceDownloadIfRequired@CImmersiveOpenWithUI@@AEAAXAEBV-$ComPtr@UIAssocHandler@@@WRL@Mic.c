/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1801E3404
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1801DC584 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1801E2AD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1800E99DC (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1801DBDD8 (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1801DC838 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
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
