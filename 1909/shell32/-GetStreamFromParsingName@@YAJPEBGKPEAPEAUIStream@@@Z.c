/*
 * XREFs of ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800C5494
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C5020 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C52B0 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804BC4E0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x18053C630 (-_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800C55A8 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStreamFromParsingName(const unsigned __int16 *a1, __int64 a2, struct IStream **a3)
{
  HRESULT Data; // ebx
  __int64 v6; // rdx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem2 *ppv; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Data = CreateItemFromPathFindData(a1, &ppv);
  if ( Data >= 0 )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppbc);
    ppbc = 0LL;
    Data = CreateBindCtx(0, &ppbc);
    if ( Data >= 0 )
    {
      v10[1] = 0;
      v10[2] = 0;
      v10[3] = 0;
      v10[0] = 16;
      Data = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v10);
      if ( Data < 0 )
        SafeRelease<IUpdatableItemSet>(&ppbc, v6);
    }
    if ( Data >= 0 )
      Data = ((__int64 (__fastcall *)(struct IShellItem2 *, LPBC, const GUID *, GUID *, struct IStream **))ppv->lpVtbl->BindToHandler)(
               ppv,
               ppbc,
               &BHID_Stream,
               &GUID_0000000c_0000_0000_c000_000000000046,
               a3);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppbc);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Data;
}
