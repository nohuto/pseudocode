/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180010908
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x180010860 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010AA4 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x180010B4C (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x180010C68 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18004D8BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int IconFromBitmap; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-39h]
  __int64 v20; // [rsp+30h] [rbp-29h]
  HGDIOBJ ho; // [rsp+38h] [rbp-21h] BYREF
  void *v22; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-11h] BYREF
  __int64 v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  unsigned __int16 v26[20]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( !a1 )
    goto LABEL_7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  v24 = -1LL;
  v25 = -1LL;
  v23 = 0LL;
  v7 = StringCchPrintfW(v26, 0x14uLL, L"%d", a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1504LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v7,
      v19);
    goto LABEL_5;
  }
  v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v8, v26, &v23);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1505LL;
    goto LABEL_18;
  }
  v9 = 0;
LABEL_5:
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 1516LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)v16,
      v19);
    goto LABEL_15;
  }
  a2 = v23;
LABEL_7:
  v10 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v16 = (unsigned int)v10;
    v17 = 1520LL;
    goto LABEL_21;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v11 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v22);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ho = 0LL;
    LODWORD(v20) = a3;
    HIDWORD(v20) = a3;
    v12 = *(_QWORD *)v22;
    ho = 0LL;
    IconFromBitmap = (*(__int64 (__fastcall **)(void *, __int64, __int64, HGDIOBJ *))(v12 + 24))(v22, v20, 8LL, &ho);
    v9 = IconFromBitmap;
    if ( IconFromBitmap < 0 )
    {
      v18 = 1530LL;
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(a3, (HBITMAP)ho, a4);
      v9 = IconFromBitmap;
      if ( IconFromBitmap >= 0 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      v18 = 1531LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap,
      v19);
LABEL_12:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F3,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
    (const char *)(unsigned int)v11,
    v19);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  return (unsigned int)v9;
}
