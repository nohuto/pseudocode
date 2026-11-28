/*
 * XREFs of TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1803F7F34
 * Callers:
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1803FABC4 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconOutOfProcess @ 0x1803FB8A0 (TileIconLoader--GetIconOutOfProcess.c)
 *     TileIconLoader::SerializeBitmap @ 0x1803FC4C4 (TileIconLoader--SerializeBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStreamImpl_IShellItem_(IUnknown *a1, void *a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v7; // ebx
  HRESULT Instance; // eax
  int IconAsWicBitmap; // eax
  int IconOutOfProcess; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  _QWORD *v13; // rax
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
        (void *)0x39D,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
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
        (void *)0x3A0,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsWicBitmap);
LABEL_7:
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
        v11 = 934LL;
LABEL_11:
        v12 = (unsigned int)IconOutOfProcess;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
          (const char *)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        goto LABEL_7;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      IconOutOfProcess = TileIconLoader::SerializeBitmap(ppv, v20.lpVtbl, &a5);
      v7 = IconOutOfProcess;
      if ( IconOutOfProcess < 0 )
      {
        v11 = 938LL;
        goto LABEL_11;
      }
    }
    v13 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      *v5 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v7 = 0;
      goto LABEL_18;
    }
    v7 = -2147418113;
    v11 = 941LL;
    v12 = 2147549183LL;
    goto LABEL_12;
  }
  v7 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x395,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)0x80004003LL);
  return v7;
}
