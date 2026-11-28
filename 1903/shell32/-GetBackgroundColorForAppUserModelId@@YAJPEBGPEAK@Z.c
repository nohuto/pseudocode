/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804EF8CC
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18001A260 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1804EF980 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800558D0 (SHCreateItemInKnownFolder.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18043E614 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetBackgroundColorForAppUserModelId(LPCWCH lpString1, unsigned int *a2)
{
  HRESULT v4; // ebx
  struct IShellItem *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         lpString1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v4 >= 0 )
  {
    *a2 = GetTileBackgroundColorForItem(ppv[0]);
    if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
      v4 = -2147023728;
    else
      v4 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v4;
}
