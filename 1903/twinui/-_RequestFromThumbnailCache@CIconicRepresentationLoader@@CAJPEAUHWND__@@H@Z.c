/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026A12C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x180269D80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     PremultiplyAlphaChannel @ 0x180111E60 (PremultiplyAlphaChannel.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180269AAC (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18026A014 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18026A0A8 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(hwndTarget, &spItem.ptr_);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(spItem.ptr_, &clrTile);
    if ( ShellItemFromAppId >= 0 )
    {
      spThumbnailCache.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailCache);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, (void **)&spThumbnailCache.ptr_);
      if ( ShellItemFromAppId >= 0 )
      {
        spBitmap.ptr_ = 0LL;
        ptr = spThumbnailCache.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailCache);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  return (unsigned int)ShellItemFromAppId;
}
