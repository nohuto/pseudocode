/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1802802F8
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18027EDFC (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180092838 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1801E69B4 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180277904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18027981C (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18027ADF0 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     s_GetDesktopFriendlySizeForLogo @ 0x1802B7254 (s_GetDesktopFriendlySizeForLogo.c)
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        IAssocHandler *pAssocHandler,
        ISharedBitmap **ppSharedBitmap)
{
  int ScaleFactorForMonitorOrDevice; // eax
  DEVICE_SCALE_FACTOR v5; // edx
  TILE_DUI_TEMPLATE v6; // ecx
  int v7; // r8d
  UINT v8; // r8d
  int CachedImageIndexW; // eax
  WTS_ALPHATYPE v10; // edx
  ISharedBitmap *v11; // r8
  const _GUID *v12; // rcx
  unsigned int cy; // edi
  IThumbnailCache *ptr; // rbx
  ISharedBitmap *v15; // rcx
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  int iIndex; // [rsp+44h] [rbp-BCh] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+48h] [rbp-B8h] BYREF
  tagSIZE sizeIcon; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIcon; // [rsp+68h] [rbp-98h] BYREF
  tagSIZE size; // [rsp+80h] [rbp-80h] BYREF
  IAssocHandler *v25; // [rsp+88h] [rbp-78h] BYREF
  ISharedBitmap **v26; // [rsp+90h] [rbp-70h] BYREF
  Geometry::CSize result; // [rsp+98h] [rbp-68h] BYREF
  tagSIZE tileType; // [rsp+A0h] [rbp-60h] BYREF
  HBITMAP__ *hbmp; // [rsp+A8h] [rbp-58h] BYREF
  wil::details::IFunctor functor; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v31; // [rsp+B8h] [rbp-48h]
  wil::DiagnosticsInfo diagnostics; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v33[5]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::FeatureFunctorHost v34; // [rsp+108h] [rbp+8h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v25 = pAssocHandler;
  v26 = ppSharedBitmap;
  *ppSharedBitmap = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  size.cx = 32;
  size.cy = 32;
  Geometry::CSize::MulDiv(&result, &size, ScaleFactorForMonitorOrDevice, 100);
  tileType = result.tagSIZE;
  s_GetDesktopFriendlySizeForLogo(v6, v5, &tileType, &sizeIcon);
  hr = 0;
  iIndex = -1;
  memset(&spszIcon, 0, sizeof(spszIcon));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIcon);
  spszIcon._cchStringData = -1LL;
  spszIcon._cchStringDataCapacity = -1LL;
  if ( v25->GetIconLocation(v25, &spszIcon._pszStringData, &iIndex) < 0 )
  {
    CachedImageIndexW = iIndex;
  }
  else
  {
    if ( !spszIcon._pszStringData || !*spszIcon._pszStringData || (v8 = 40, *spszIcon._pszStringData != 64) )
      v8 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(spszIcon._pszStringData, iIndex, v8);
    iIndex = CachedImageIndexW;
  }
  if ( CachedImageIndexW == -1 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    iIndex = CachedImageIndexW;
  }
  spSharedBitmap.ptr_ = 0LL;
  if ( CachedImageIndexW == -1 )
  {
    if ( spszIcon._pszStringData )
    {
      spShellItem.ptr_ = 0LL;
      hr = SHCreateItemFromParsingName(
             spszIcon._pszStringData,
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)&spShellItem.ptr_);
      if ( hr >= 0 )
      {
        spThumbnailCache.ptr_ = 0LL;
        hr = GetThreadThumbnailCache(v12, (void **)&spThumbnailCache.ptr_);
        if ( hr >= 0 )
        {
          cy = sizeIcon.cy;
          ptr = spThumbnailCache.ptr_;
          if ( sizeIcon.cx > sizeIcon.cy )
            cy = sizeIcon.cx;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
          hr = ptr->GetThumbnail(
                 ptr,
                 spShellItem.ptr_,
                 cy,
                 WTS_REQUIRESURROGATE|WTS_INSTANCESURROGATE|WTS_SCALETOREQUESTEDSIZE|WTS_EXTRACTDONOTCACHE|WTS_FORCEEXTRACTION,
                 &spSharedBitmap.ptr_,
                 0LL,
                 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
    }
    else
    {
      v33[0] = this;
      v33[1] = &v25;
      v33[2] = &hr;
      v33[3] = &sizeIcon;
      v33[4] = &v26;
      diagnostics.returnAddress = retaddr;
      diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
      diagnostics.line = 2191;
      functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_c24e8678ed692a8d947b10b8ab4dfac7______ptr64_::_vftable_;
      v31 = v33;
      diagnostics.name = 0LL;
      wil::details::FeatureFunctorHost::FeatureFunctorHost(&v34, 0x8C7A52u, &diagnostics);
      wil::details::RunFunctor(&functor, &v34);
      if ( v34.m_context.m_data )
        v34.m_context.m_data->latestSubscribedFailureSequenceId = v34.m_context.m_sequenceIdLast;
    }
  }
  else
  {
    hr = CreateBitmapFromIcon(0LL, CachedImageIndexW, v7, &sizeIcon, &hbmp);
    if ( hr < 0 )
      goto LABEL_25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    hr = CSharedBitmap_CreateInstance(hbmp, v10, v11, (void **)&spSharedBitmap.ptr_);
  }
  if ( hr >= 0 )
  {
    v15 = spSharedBitmap.ptr_;
    spSharedBitmap.ptr_ = 0LL;
    *v26 = v15;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIcon);
  return (unsigned int)hr;
}
