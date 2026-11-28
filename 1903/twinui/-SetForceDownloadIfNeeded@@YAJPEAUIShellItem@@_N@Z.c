/*
 * XREFs of ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180160324
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275288 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18015B4E4 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x180160280 (-SetForceDownload@@YAJPEAUIShellItem@@_N@Z.c)
 */

__int64 __fastcall SetForceDownloadIfNeeded(IShellItem *pShellItem, bool fForceDownload)
{
  unsigned int v4; // ebx
  _ITEMIDLIST_ABSOLUTE *v5; // r9
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  pShellItem->GetAttributes(pShellItem, 0x40000u, (unsigned int *)&v7);
  if ( (v7 & 0x40000) == 0 && (int)GetUpdateInformation(pShellItem, 0LL, 0LL, v5) >= 0 )
    return (unsigned int)SetForceDownload(pShellItem, fForceDownload);
  return v4;
}
