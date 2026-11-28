/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027304C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180271A00 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800129F0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180012A78 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x180112510 (--0IFunctor@details@wil@@QEAA@XZ.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180269AAC (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18026B9D4 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18026D2F8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     GetScaledSizeForLogo @ 0x1802A776C (GetScaledSizeForLogo.c)
 *     CreateBitmapFromIcon @ 0x180414DF4 (CreateBitmapFromIcon.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        IAssocHandler *pAssocHandler,
        ISharedBitmap **ppSharedBitmap)
{
  DEVICE_SCALE_FACTOR ScaleFactorForMonitorOrDevice; // eax
  TILE_DUI_TEMPLATE v5; // ecx
  HRESULT result; // eax
  int v7; // r8d
  UINT v8; // r8d
  int ptr; // eax
  WTS_ALPHATYPE v10; // edx
  ISharedBitmap *v11; // r8
  const _GUID *v12; // rcx
  unsigned int ptr_high; // edi
  IShellItem2 *v14; // rbx
  tagSIZE v15; // rcx
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+48h] [rbp-C0h] BYREF
  tagSIZE sizeIcon; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIcon; // [rsp+68h] [rbp-A0h] BYREF
  HBITMAP__ *hbmp; // [rsp+80h] [rbp-88h]
  HBITMAP__ *hicon; // [rsp+88h] [rbp-80h] BYREF
  wil::details::IFunctor functor; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp-70h]
  wil::DiagnosticsInfo diagnostics; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v26[5]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::FeatureFunctorHost v27; // [rsp+E8h] [rbp-20h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]
  IAssocHandler *v29; // [rsp+140h] [rbp+38h] BYREF
  ISharedBitmap **v30; // [rsp+148h] [rbp+40h] BYREF
  HRESULT hr; // [rsp+150h] [rbp+48h] BYREF

  v30 = ppSharedBitmap;
  v29 = pAssocHandler;
  *ppSharedBitmap = 0LL;
  ScaleFactorForMonitorOrDevice = (unsigned int)CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  result = GetScaledSizeForLogo(v5, ScaleFactorForMonitorOrDevice, (tagSIZE *)&spThumbnailCache);
  hr = result;
  if ( result >= 0 )
  {
    spszIcon._cchStringData = 0LL;
    LODWORD(spSharedBitmap.ptr_) = -1;
    spszIcon._cchStringDataCapacity = 0LL;
    hbmp = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszIcon._cchStringData);
    spszIcon._cchStringDataCapacity = -1LL;
    hbmp = (HBITMAP__ *)-1LL;
    if ( v29->GetIconLocation(v29, (wchar_t **)&spszIcon._cchStringData, (int *)&spSharedBitmap) < 0 )
    {
      ptr = (int)spSharedBitmap.ptr_;
    }
    else
    {
      if ( !spszIcon._cchStringData || (v8 = 40, *(_WORD *)spszIcon._cchStringData != 64) )
        v8 = 0;
      ptr = Shell_GetCachedImageIndexW((LPCWSTR)spszIcon._cchStringData, (int)spSharedBitmap.ptr_, v8);
      LODWORD(spSharedBitmap.ptr_) = ptr;
    }
    if ( ptr == -1 )
    {
      ptr = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
      LODWORD(spSharedBitmap.ptr_) = ptr;
    }
    sizeIcon = 0LL;
    if ( ptr == -1 )
    {
      if ( spszIcon._cchStringData )
      {
        spszIcon._pszStringData = 0LL;
        hr = SHCreateItemFromParsingName(
               (PCWSTR)spszIcon._cchStringData,
               0LL,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&spszIcon._pszStringData);
        if ( hr >= 0 )
        {
          spShellItem.ptr_ = 0LL;
          hr = GetThreadThumbnailCache(v12, (void **)&spShellItem.ptr_);
          if ( hr >= 0 )
          {
            ptr_high = HIDWORD(spThumbnailCache.ptr_);
            v14 = spShellItem.ptr_;
            if ( SLODWORD(spThumbnailCache.ptr_) > SHIDWORD(spThumbnailCache.ptr_) )
              ptr_high = (unsigned int)spThumbnailCache.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sizeIcon);
            hr = ((__int64 (__fastcall *)(IShellItem2 *, wchar_t *, _QWORD, __int64, tagSIZE *, _QWORD, _QWORD))v14->BindToHandler)(
                   v14,
                   spszIcon._pszStringData,
                   ptr_high,
                   3172LL,
                   &sizeIcon,
                   0LL,
                   0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszIcon);
      }
      else
      {
        v26[0] = this;
        v26[1] = &v29;
        v26[2] = &hr;
        v26[3] = &spThumbnailCache;
        v26[4] = &v30;
        diagnostics.returnAddress = retaddr;
        diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        diagnostics.line = 2242;
        diagnostics.name = 0LL;
        wil::details::IFunctor::IFunctor(&functor);
        functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_1e37ae86e555484c55926f333ba30cf5____::_vftable_;
        v24 = v26;
        wil::details::FeatureFunctorHost::FeatureFunctorHost(&v27, 0x8C7A52u, &diagnostics);
        wil::details::RunFunctor(&functor, &v27);
        if ( v27.m_context.m_data )
          v27.m_context.m_data->latestSubscribedFailureSequenceId = v27.m_context.m_sequenceIdLast;
      }
    }
    else
    {
      hr = CreateBitmapFromIcon(0LL, ptr, v7, (const tagSIZE *)&spThumbnailCache, &hicon);
      if ( hr < 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sizeIcon);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszIcon._cchStringData);
        return hr;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sizeIcon);
      hr = CSharedBitmap_CreateInstance(hicon, v10, v11, (void **)&sizeIcon);
    }
    if ( hr >= 0 )
    {
      v15 = sizeIcon;
      sizeIcon = 0LL;
      *v30 = (ISharedBitmap *)v15;
    }
    goto LABEL_25;
  }
  return result;
}
