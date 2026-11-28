/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x18001C0D8
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18001BF7C (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x18001C024 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18001E964 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x18001EA0C (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C0A38 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int IconFromBitmap; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-39h]
  __int64 v19; // [rsp+30h] [rbp-29h]
  void *v20; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+58h] [rbp-1h]
  unsigned __int16 v25[20]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a1 )
    goto LABEL_7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  v22 = 0LL;
  v23 = -1LL;
  v24 = -1LL;
  v7 = StringCchPrintfW(v25, 0x14uLL, L"%d", a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v14 = 1504LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)v7,
      v18);
    goto LABEL_5;
  }
  v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v8, v25, &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    v14 = 1505LL;
    goto LABEL_18;
  }
  v9 = 0;
LABEL_5:
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v16 = 1516LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)v15,
      v18);
    goto LABEL_15;
  }
  a2 = v22;
LABEL_7:
  v10 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 1520LL;
    goto LABEL_21;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  v11 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v20);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ho = 0LL;
    LODWORD(v19) = a3;
    HIDWORD(v19) = a3;
    IconFromBitmap = (*(__int64 (__fastcall **)(void *, __int64, __int64, HGDIOBJ *))(*(_QWORD *)v20 + 24LL))(
                       v20,
                       v19,
                       8LL,
                       &ho);
    v9 = IconFromBitmap;
    if ( IconFromBitmap < 0 )
    {
      v17 = 1530LL;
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
      v17 = 1531LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap,
      v18);
LABEL_12:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F3,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
    (const char *)(unsigned int)v11,
    v18);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  return (unsigned int)v9;
}
