/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180277EB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_::Run @ 0x180277B00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     PremultiplyAlphaChannel @ 0x180163830 (PremultiplyAlphaChannel.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180277904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180277DBC (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180277E48 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND hwndTarget, unsigned int width)
{
  int ShellItemFromAppId; // ebx
  const _GUID *v5; // rcx
  IThumbnailCache *ptr; // rbx
  int v7; // edx
  HBITMAP__ *v8; // rax
  HBITMAP__ *v9; // rdi
  Microsoft::WRL::ComPtr<ISharedBitmap> spBitmap; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+48h] [rbp-18h] BYREF
  HBITMAP__ *hbmpKeyStone; // [rsp+50h] [rbp-10h] BYREF
  unsigned int clrTile; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+98h] [rbp+38h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(hwndTarget, &spItem.ptr_);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(spItem.ptr_, &clrTile);
    if ( ShellItemFromAppId >= 0 )
    {
      spThumbnailCache.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, (void **)&spThumbnailCache.ptr_);
      if ( ShellItemFromAppId >= 0 )
      {
        spBitmap.ptr_ = 0LL;
        ptr = spThumbnailCache.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
        ShellItemFromAppId = ptr->GetThumbnail(
                               ptr,
                               spItem.ptr_,
                               width,
                               WTS_SCALETOREQUESTEDSIZE,
                               &spBitmap.ptr_,
                               0LL,
                               0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = spBitmap.ptr_->GetSharedBitmap(spBitmap.ptr_, &hbmpKeyStone);
          if ( ShellItemFromAppId >= 0 )
          {
            v8 = PremultiplyAlphaChannel(hbmpKeyStone, v7);
            v9 = v8;
            if ( v8 )
            {
              DwmpSetImmersiveIconic(hwndTarget, v8, clrTile, width);
              DeleteObject(v9);
            }
            DeleteObject(hbmpKeyStone);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  return (unsigned int)ShellItemFromAppId;
}
