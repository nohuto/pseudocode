/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18045306C
 * Callers:
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180386608 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x18045336C (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     s_SetResourceContext @ 0x18045355C (s_SetResourceContext.c)
 */

__int64 __fastcall MRTUtils::AlignDefaultContextWithTileAttributes(
        IMrtResourceManager *pResourceManager,
        const _GUID *pszLang,
        const DEVICE_SCALE_FACTOR *pscaleFactor,
        const TILE_DUI_TEMPLATE *ptileType,
        TILE_THEME_SELECTOR *peTileTheme)
{
  wchar_t *pszStringData; // rsi
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  int v11; // ebx
  IResourceContext *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDefaultContextLanguages; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDefaultLanguages; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IResourceContext> spDefaultContext; // [rsp+90h] [rbp+30h] BYREF

  spDefaultContext.ptr_ = 0LL;
  memset(&spszNewDefaultLanguages, 0, sizeof(spszNewDefaultLanguages));
  pszStringData = (wchar_t *)pszLang;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &CreateMRTResourceContext_Start, pszLang);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDefaultContext);
  v11 = pResourceManager->GetDefaultContext(
          pResourceManager,
          &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          (void **)&spDefaultContext);
  if ( v11 >= 0 )
  {
    if ( pszLang )
    {
      ptr = spDefaultContext.ptr_;
      memset(&spszDefaultContextLanguages, 0, sizeof(spszDefaultContextLanguages));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDefaultContextLanguages);
      spszDefaultContextLanguages._cchStringData = -1LL;
      spszDefaultContextLanguages._cchStringDataCapacity = -1LL;
      if ( ptr->GetLanguage(ptr, &spszDefaultContextLanguages._pszStringData) >= 0
        && spszDefaultContextLanguages._pszStringData
        && *spszDefaultContextLanguages._pszStringData
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &spszNewDefaultLanguages,
             (wchar_t *)L"%s;%s",
             pszLang) >= 0 )
      {
        pszStringData = spszNewDefaultLanguages._pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDefaultContextLanguages);
    }
    v11 = s_SetResourceContext(spDefaultContext.ptr_, pszStringData, pscaleFactor, ptileType, peTileTheme);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0zq(v10, &CreateMRTResourceContext_Stop, pszLang, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDefaultLanguages);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDefaultContext);
  return (unsigned int)v11;
}
