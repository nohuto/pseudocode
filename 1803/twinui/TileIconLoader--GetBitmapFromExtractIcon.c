/*
 * XREFs of TileIconLoader::GetBitmapFromExtractIcon @ 0x1803B4D9C
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803B5850 (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1803B5AD4 (TileIconLoader--GetIconFromExtractIcon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803AEB78 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     TileIconLoader::GetIconFromExtractIcon @ 0x1803B5AD4 (TileIconLoader--GetIconFromExtractIcon.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1803B62C8 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 */

__int64 __fastcall TileIconLoader::GetBitmapFromExtractIcon(
        __int64 a1,
        struct IExtractIconW *a2,
        UINT a3,
        struct IWICBitmapSource **a4)
{
  struct IExtractIconW *v5; // rdi
  struct IExtractIconW v8; // rax
  int v9; // eax
  unsigned int IconResourceInfoGivenILIndex; // ebx
  UINT v11; // r8d
  _QWORD *v12; // rsi
  HICON v13; // rdi
  HICON v14; // rcx
  HRESULT Icon; // eax
  __int64 v16; // rdx
  int v17; // esi
  HRESULT v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int *v21; // rdi
  unsigned int v22; // r12d
  HICON v23; // r14
  DWORD LastError; // ebx
  HRESULT v25; // eax
  DWORD v26; // ebx
  int v27; // eax
  HICON *phiconSmall; // [rsp+20h] [rbp-E0h]
  HICON *phiconSmalla; // [rsp+20h] [rbp-E0h]
  UINT uFlags; // [rsp+40h] [rbp-C0h]
  int iIndex; // [rsp+44h] [rbp-BCh] BYREF
  HICON phiconLarge; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST *p_pidl; // [rsp+60h] [rbp-A0h]
  HICON v37; // [rsp+68h] [rbp-98h] BYREF
  char v38; // [rsp+70h] [rbp-90h]
  WCHAR pszIconFile[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  ppv = a2;
  *a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v5 = a2;
  memset_0(pszIconFile, 0, 0x208uLL);
  v8.lpVtbl = v5->lpVtbl;
  iIndex = -1;
  phiconSmall = (HICON *)&iIndex;
  v9 = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, WCHAR *, __int64))v8.lpVtbl[1].Extract)(
         v5,
         a3,
         pszIconFile,
         260LL);
  IconResourceInfoGivenILIndex = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      222LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v9);
    return IconResourceInfoGivenILIndex;
  }
  v11 = a3;
  uFlags = a3;
  if ( pszIconFile[0] == 42 && !pszIconFile[1] )
  {
    p_pidl = &pidl;
    pidl = 0LL;
    phiconSmall = &v37;
    v37 = 0LL;
    v38 = 1;
    IconResourceInfoGivenILIndex = GetIconResourceInfoGivenILIndex((unsigned int)iIndex, 260LL, pszIconFile, &iIndex);
    if ( v38 )
    {
      v12 = p_pidl;
      v13 = v37;
      v14 = (HICON)*p_pidl;
      if ( v37 != (HICON)*p_pidl )
      {
        if ( v14 )
          CoTaskMemFree(v14);
        *v12 = v13;
      }
      v5 = (struct IExtractIconW *)ppv;
    }
    if ( (IconResourceInfoGivenILIndex & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        232LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)IconResourceInfoGivenILIndex);
      goto LABEL_21;
    }
    if ( pidl && !pszIconFile[0] )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Icon = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      IconResourceInfoGivenILIndex = Icon;
      if ( Icon >= 0 )
      {
        Icon = TileIconLoader::GetIconFromExtractIcon(a1, ppv, a3, a4);
        IconResourceInfoGivenILIndex = Icon;
        if ( Icon >= 0 )
        {
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_21:
          if ( pidl )
            CoTaskMemFree((LPVOID)pidl);
          return IconResourceInfoGivenILIndex;
        }
        v16 = 241LL;
      }
      else
      {
        v16 = 238LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)Icon);
      goto LABEL_20;
    }
    if ( pszIconFile[0] == 64 )
      v11 = a3 | 0x20;
    else
      v11 = a3 & 0xFFFFFFF7;
    uFlags = v11;
    if ( pidl )
    {
      CoTaskMemFree((LPVOID)pidl);
      v11 = uFlags;
    }
  }
  phiconLarge = 0LL;
  v17 = v11 & 0x28;
  if ( v17 == 8 )
    v18 = IExtractIcon_Extract(
            v5,
            (const unsigned __int16 *)pszIconFile,
            iIndex,
            &phiconLarge,
            phiconSmall,
            *(_DWORD *)(a1 + 8));
  else
    v18 = SHDefExtractIconW(pszIconFile, iIndex, v11, &phiconLarge, 0LL, *(unsigned __int16 *)(a1 + 8));
  IconResourceInfoGivenILIndex = v18;
  if ( v18 >= 0 )
  {
    v21 = (unsigned int *)&unk_1804CF138;
    while ( 1 )
    {
      v22 = *v21;
      if ( !IconResourceInfoGivenILIndex )
        break;
      v23 = phiconLarge;
      if ( v17 == 8 )
      {
        if ( phiconLarge )
        {
          LastError = GetLastError();
          DestroyIcon(v23);
          SetLastError(LastError);
        }
        phiconLarge = 0LL;
        v25 = IExtractIcon_Extract(
                (struct IExtractIconW *)ppv,
                (const unsigned __int16 *)pszIconFile,
                iIndex,
                &phiconLarge,
                phiconSmalla,
                v22);
      }
      else
      {
        if ( phiconLarge )
        {
          v26 = GetLastError();
          DestroyIcon(v23);
          SetLastError(v26);
        }
        phiconLarge = 0LL;
        v25 = SHDefExtractIconW(pszIconFile, iIndex, uFlags, &phiconLarge, 0LL, (unsigned __int16)v22);
      }
      IconResourceInfoGivenILIndex = v25;
      if ( v25 < 0 )
      {
        v19 = (unsigned int)v25;
        v20 = 272LL;
        goto LABEL_49;
      }
      if ( ++v21 == (unsigned int *)&unk_1804CF154 )
      {
        if ( v25 == 1 )
        {
          IconResourceInfoGivenILIndex = -2147467259;
          v20 = 275LL;
          v19 = 2147500037LL;
          goto LABEL_49;
        }
        break;
      }
    }
    v27 = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, phiconLarge, a4);
    IconResourceInfoGivenILIndex = v27;
    if ( v27 >= 0 )
      goto LABEL_50;
    v19 = (unsigned int)v27;
    v20 = 276LL;
  }
  else
  {
    v19 = (unsigned int)v18;
    v20 = 261LL;
  }
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v19);
LABEL_50:
  if ( phiconLarge )
    DestroyIcon(phiconLarge);
  return IconResourceInfoGivenILIndex;
}
