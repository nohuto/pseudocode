/*
 * XREFs of TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803FAF48 (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1803FB200 (TileIconLoader--GetIconFromExtractIcon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F17D8 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1803FB200 (TileIconLoader--GetIconFromExtractIcon.c)
 *     TileIconLoader::TryExtractIconForPath @ 0x1803FC690 (TileIconLoader--TryExtractIconForPath.c)
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180400A60 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall TileIconLoader::GetBitmapFromExtractIcon(
        __int64 a1,
        struct IExtractIconW *a2,
        unsigned int a3,
        struct IWICBitmapSource **a4)
{
  struct IWICBitmapSource **v4; // rsi
  __int64 result; // rax
  UINT uFlags; // eax
  unsigned int IconResourceInfoGivenILIndex; // edi
  __int64 v11; // rsi
  WCHAR *v12; // r14
  HRESULT v13; // eax
  const WCHAR *p_p_pv; // rcx
  unsigned __int16 *v15; // r8
  HICON *IconForPath; // rdi
  const char *v17; // r9
  UINT v18; // [rsp+40h] [rbp-2A8h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-2A4h] BYREF
  void *ppv; // [rsp+48h] [rbp-2A0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-298h] BYREF
  HICON hIcon[2]; // [rsp+58h] [rbp-290h] BYREF
  LPCWSTR p_pv; // [rsp+68h] [rbp-280h] BYREF
  int v24[2]; // [rsp+70h] [rbp-278h] BYREF
  __int64 v25; // [rsp+78h] [rbp-270h]
  unsigned __int64 v26; // [rsp+80h] [rbp-268h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  hIcon[1] = (HICON)-2LL;
  v4 = a4;
  ppv = a4;
  *a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  memset_0(pszPath, 0, 0x208uLL);
  v19 = -1;
  v18 = 0;
  result = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, WCHAR *, __int64, unsigned int *, UINT *))a2->lpVtbl[1].Extract)(
             a2,
             a3,
             pszPath,
             260LL,
             &v19,
             &v18);
  if ( (int)result < 0 )
    return result;
  uFlags = a3 | v18;
  v18 |= a3;
  if ( pszPath[0] == 42 && !pszPath[1] )
  {
    pv = 0LL;
    p_pv = (LPCWSTR)&pv;
    *(_QWORD *)v24 = 0LL;
    LOBYTE(v25) = 1;
    IconResourceInfoGivenILIndex = GetIconResourceInfoGivenILIndex(v19, 260LL, pszPath, &v19, v24);
    if ( (_BYTE)v25 )
    {
      v11 = *(_QWORD *)v24;
      v12 = (WCHAR *)p_pv;
      if ( *(_QWORD *)v24 != *(_QWORD *)p_pv )
      {
        if ( *(_QWORD *)p_pv )
          CoTaskMemFree(*(LPVOID *)p_pv);
        *(_QWORD *)v12 = v11;
      }
      v4 = (struct IWICBitmapSource **)ppv;
    }
    if ( (IconResourceInfoGivenILIndex & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)IconResourceInfoGivenILIndex);
LABEL_12:
      if ( pv )
        CoTaskMemFree(pv);
      return IconResourceInfoGivenILIndex;
    }
    if ( pv && !pszPath[0] )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v13 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      IconResourceInfoGivenILIndex = v13;
      if ( v13 >= 0 )
        IconResourceInfoGivenILIndex = TileIconLoader::GetIconFromExtractIcon(a1, ppv, a3, v4);
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_12;
    }
    if ( pszPath[0] == 64 )
      uFlags = v18 | 0x20;
    else
      uFlags = v18 & 0xFFFFFFF7;
    v18 = uFlags;
    if ( pv )
    {
      CoTaskMemFree(pv);
      uFlags = v18;
    }
  }
  TileIconLoader::TryExtractIconForPath(hIcon, a2, (unsigned __int16 *)pszPath, v19, uFlags, a1 + 8);
  if ( !hIcon[0]
    && (*(_BYTE *)(a1 + 20) & 0x20) != 0
    && pszPath[0] != 64
    && !PathIsRelativeW(pszPath)
    && !PathFileExistsW(pszPath) )
  {
    try
    {
      TileIconLoader::TrySubstituteUpdatedPackageInstallPath(&p_pv, pszPath);
      if ( v25 )
      {
        p_p_pv = (const WCHAR *)&p_pv;
        if ( v26 >= 8 )
          p_p_pv = p_pv;
        if ( PathFileExistsW(p_p_pv) )
        {
          v15 = (unsigned __int16 *)&p_pv;
          if ( v26 >= 8 )
            v15 = (unsigned __int16 *)p_pv;
          IconForPath = (HICON *)TileIconLoader::TryExtractIconForPath((HICON *)&ppv, a2, v15, v19, v18, a1 + 8);
          if ( hIcon != IconForPath )
          {
            wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
              hIcon,
              *IconForPath);
            *IconForPath = 0LL;
          }
          if ( ppv )
            DestroyIcon((HICON)ppv);
        }
      }
      std::wstring::_Tidy((void **)&p_pv, 1, 0LL);
    }
    catch ( ... )
    {
      LODWORD(pv) = wil::details::in1diag3::Return_CaughtException(
                      retaddr,
                      (void *)0x19D,
                      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
                      v17);
      if ( hIcon[0] )
        DestroyIcon(hIcon[0]);
      return (unsigned int)pv;
    }
  }
  if ( !hIcon[0] )
    return 2147943568LL;
  IconResourceInfoGivenILIndex = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon[0], v4);
  if ( hIcon[0] )
    DestroyIcon(hIcon[0]);
  return IconResourceInfoGivenILIndex;
}
