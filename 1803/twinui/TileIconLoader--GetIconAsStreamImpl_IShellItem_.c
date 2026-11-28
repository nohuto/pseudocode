/*
 * XREFs of TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1803B4A34
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802164E8 (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconOutOfProcess @ 0x1803B6130 (TileIconLoader--GetIconOutOfProcess.c)
 *     TileIconLoader::SerializeBitmap @ 0x1803B6CA4 (TileIconLoader--SerializeBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStreamImpl_IShellItem_(IUnknown *a1, void *a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v7; // ebx
  HRESULT Instance; // eax
  int IconAsWicBitmap; // eax
  int IconOutOfProcess; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  char v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  struct IWICBitmapSource v20; // [rsp+60h] [rbp+10h] BYREF

  v5 = a5;
  *a5 = 0LL;
  if ( a1 )
  {
    ppv[0] = 0LL;
    ppv[1] = a2;
    v16 = a3;
    v17 = a4;
    v18 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        781LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      return v7;
    }
    v20.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap((TileIconLoader *)ppv, a1, &v20);
    v7 = IconAsWicBitmap;
    if ( IconAsWicBitmap < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        784LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsWicBitmap);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_18;
    }
    a5 = 0LL;
    if ( v18 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      IconOutOfProcess = TileIconLoader::GetIconOutOfProcess(ppv, a1, &a5);
      v7 = IconOutOfProcess;
      if ( IconOutOfProcess < 0 )
      {
        v11 = (unsigned int)IconOutOfProcess;
        v12 = 790LL;
        goto LABEL_14;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v13 = TileIconLoader::SerializeBitmap(ppv, v20.lpVtbl, &a5);
      v7 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 794LL;
        goto LABEL_14;
      }
    }
    if ( a5 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&a5);
      v7 = 0;
      *v5 = a5;
      goto LABEL_16;
    }
    v7 = -2147418113;
    v12 = 797LL;
    v11 = 2147549183LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)v11);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    goto LABEL_17;
  }
  v7 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    773LL,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)0x80004003LL);
  return v7;
}
