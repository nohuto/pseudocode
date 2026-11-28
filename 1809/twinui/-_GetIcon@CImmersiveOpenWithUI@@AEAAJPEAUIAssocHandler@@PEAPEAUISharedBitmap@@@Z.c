/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180256820
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180255200 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180069274 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800692FC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x1800F0B98 (--0IFunctor@details@wil@@QEAA@XZ.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017CF5C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18024DA30 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18024F674 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180250DE8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     s_GetDesktopFriendlySizeForLogo @ 0x18028A940 (s_GetDesktopFriendlySizeForLogo.c)
 *     CreateBitmapFromIcon @ 0x1803F08FC (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  int ScaleFactorForMonitorOrDevice; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  UINT v7; // r8d
  int CachedImageIndexW; // eax
  enum WTS_ALPHATYPE v9; // edx
  const struct _GUID *v10; // r8
  const struct _GUID *v11; // rcx
  unsigned int v12; // edi
  void *v13; // rbx
  struct wil::details::IFunctorHost *v14; // r8
  struct ISharedBitmap *v15; // rcx
  int ThreadThumbnailCache; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+44h] [rbp-BCh] BYREF
  void *v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh]
  void *v22; // [rsp+58h] [rbp-A8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pszIconPath; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int v27[2]; // [rsp+80h] [rbp-80h] BYREF
  struct IAssocHandler *v28; // [rsp+88h] [rbp-78h] BYREF
  struct ISharedBitmap **v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  HBITMAP ho; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct DiagnosticsInfo v34; // [rsp+C0h] [rbp-40h] BYREF
  const char *v35; // [rsp+C8h] [rbp-38h]
  __int64 v36; // [rsp+D0h] [rbp-30h]
  __int16 v37; // [rsp+D8h] [rbp-28h]
  _QWORD v38[5]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v39[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v40; // [rsp+110h] [rbp+10h]
  int v41; // [rsp+11Ch] [rbp+1Ch]
  struct DiagnosticsInfo retaddr; // [rsp+148h] [rbp+48h]

  v28 = a2;
  v29 = a3;
  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  v27[0] = 32;
  v27[1] = 32;
  Geometry::CSize::MulDiv((int *)&v30, v27, ScaleFactorForMonitorOrDevice, 100);
  v31 = v30;
  s_GetDesktopFriendlySizeForLogo(v6, v5, &v31, &v20);
  ThreadThumbnailCache = 0;
  iIconIndex = -1;
  pszIconPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  v25 = -1LL;
  v26 = -1LL;
  if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))v28->lpVtbl->GetIconLocation)(
         v28,
         &pszIconPath,
         &iIconIndex) < 0 )
  {
    CachedImageIndexW = iIconIndex;
  }
  else
  {
    if ( !pszIconPath || (v7 = 40, *pszIconPath != 64) )
      v7 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v7);
    iIconIndex = CachedImageIndexW;
  }
  if ( CachedImageIndexW == -1 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    iIconIndex = CachedImageIndexW;
  }
  v19 = 0LL;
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
        v22 = 0LL;
        ThreadThumbnailCache = GetThreadThumbnailCache(v11, &v22);
        if ( ThreadThumbnailCache >= 0 )
        {
          v12 = v21;
          v13 = v22;
          if ( v20 > v21 )
            v12 = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          ThreadThumbnailCache = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                   v13,
                                   ppv,
                                   v12,
                                   3172LL,
                                   &v19,
                                   0LL,
                                   0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      v38[0] = this;
      v38[1] = &v28;
      v38[2] = &ThreadThumbnailCache;
      v38[3] = &v20;
      v38[4] = &v29;
      v34 = retaddr;
      v35 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
      v37 = 2191;
      v36 = 0LL;
      wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v33);
      v33[0] = &off_18045E560;
      v33[1] = v38;
      wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v39, 9206354, &v34);
      wil::details::RunFunctor((wil::details *)v33, (struct wil::details::IFunctor *)v39, v14);
      if ( v40 )
        *(_DWORD *)(v40 + 16) = v41;
    }
  }
  else
  {
    ThreadThumbnailCache = CreateBitmapFromIcon(0LL, (__int64)&ho);
    if ( ThreadThumbnailCache < 0 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    ThreadThumbnailCache = CSharedBitmap_CreateInstance(ho, v9, v10, &v19);
  }
  if ( ThreadThumbnailCache >= 0 )
  {
    v15 = (struct ISharedBitmap *)v19;
    v19 = 0LL;
    *v29 = v15;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  return (unsigned int)ThreadThumbnailCache;
}
