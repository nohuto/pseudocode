/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18024808C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180247568 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180011CB8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18001DD30 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18001DDC4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180241DA4 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::details::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24__&_::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24__&_ @ 0x180243214 (wil--details--functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24__-_--functor_wrapper.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802437D8 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetScaledSizeForLogo @ 0x180277F08 (GetScaledSizeForLogo.c)
 *     CreateBitmapFromIcon @ 0x1803E04C4 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  unsigned int ScaleFactorForMonitorOrDevice; // eax
  __int64 v5; // rcx
  __int64 result; // rax
  UINT v7; // r8d
  int CachedImageIndexW; // eax
  enum WTS_ALPHATYPE v9; // edx
  const struct _GUID *v10; // r8
  const struct _GUID *v11; // rcx
  unsigned int v12; // edi
  void *v13; // rbx
  struct wil::details::IFunctorHost *v14; // r8
  struct ISharedBitmap *v15; // rcx
  int iIconIndex[2]; // [rsp+48h] [rbp-C0h] BYREF
  void *v17; // [rsp+50h] [rbp-B8h] BYREF
  int v18; // [rsp+58h] [rbp-B0h] BYREF
  int v19; // [rsp+5Ch] [rbp-ACh]
  void *v20; // [rsp+60h] [rbp-A8h] BYREF
  void *ppv; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR pszIconPath; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  HBITMAP ho; // [rsp+88h] [rbp-80h] BYREF
  struct DiagnosticsInfo v26; // [rsp+90h] [rbp-78h] BYREF
  const char *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int16 v29; // [rsp+A8h] [rbp-60h]
  _QWORD v30[5]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v31[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v32[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-18h]
  int v34; // [rsp+FCh] [rbp-Ch]
  struct DiagnosticsInfo retaddr; // [rsp+130h] [rbp+28h]
  struct IAssocHandler *v36; // [rsp+140h] [rbp+38h] BYREF
  struct ISharedBitmap **v37; // [rsp+148h] [rbp+40h] BYREF
  int ThreadThumbnailCache; // [rsp+150h] [rbp+48h] BYREF

  v37 = a3;
  v36 = a2;
  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  result = GetScaledSizeForLogo(v5, ScaleFactorForMonitorOrDevice, &v18);
  ThreadThumbnailCache = result;
  if ( (int)result >= 0 )
  {
    pszIconPath = 0LL;
    iIconIndex[0] = -1;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
    v23 = -1LL;
    v24 = -1LL;
    if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))v36->lpVtbl->GetIconLocation)(
           v36,
           &pszIconPath,
           iIconIndex) < 0 )
    {
      CachedImageIndexW = iIconIndex[0];
    }
    else
    {
      if ( !pszIconPath || (v7 = 40, *pszIconPath != 64) )
        v7 = 0;
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex[0], v7);
      iIconIndex[0] = CachedImageIndexW;
    }
    if ( CachedImageIndexW == -1 )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
      iIconIndex[0] = CachedImageIndexW;
    }
    v17 = 0LL;
    if ( CachedImageIndexW == -1 )
    {
      if ( pszIconPath )
      {
        ppv = 0LL;
        ThreadThumbnailCache = SHCreateItemFromParsingName(
                                 pszIconPath,
                                 0LL,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &ppv);
        if ( ThreadThumbnailCache >= 0 )
        {
          v20 = 0LL;
          ThreadThumbnailCache = GetThreadThumbnailCache(v11, &v20);
          if ( ThreadThumbnailCache >= 0 )
          {
            v12 = v19;
            v13 = v20;
            if ( v18 > v19 )
              v12 = v18;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
            ThreadThumbnailCache = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                     v13,
                                     ppv,
                                     v12,
                                     3172LL,
                                     &v17,
                                     0LL,
                                     0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        v30[0] = this;
        v30[1] = &v36;
        v30[2] = &ThreadThumbnailCache;
        v30[3] = &v18;
        v30[4] = &v37;
        v26 = retaddr;
        v27 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        v29 = 2246;
        v28 = 0LL;
        wil::details::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24____::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24____(
          (wil::details::IFunctor *)v31,
          (__int64)v30);
        wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v32, 9206354, &v26);
        wil::details::RunFunctor((wil::details *)v31, (struct wil::details::IFunctor *)v32, v14);
        if ( v33 )
          *(_DWORD *)(v33 + 16) = v34;
      }
    }
    else
    {
      ThreadThumbnailCache = CreateBitmapFromIcon(0LL, (__int64)&ho);
      if ( ThreadThumbnailCache < 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
        return (unsigned int)ThreadThumbnailCache;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      ThreadThumbnailCache = CSharedBitmap_CreateInstance(ho, v9, v10, &v17);
    }
    if ( ThreadThumbnailCache >= 0 )
    {
      v15 = (struct ISharedBitmap *)v17;
      v17 = 0LL;
      *v37 = v15;
    }
    goto LABEL_25;
  }
  return result;
}
