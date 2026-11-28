/*
 * XREFs of TileIconLoader::SerializeBitmap @ 0x1803B6CA4
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1803B4A34 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803B4BE8 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802179D0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall TileIconLoader::SerializeBitmap(__int64 a1, struct IWICBitmapSource *a2, IStream **a3)
{
  int v4; // ebx
  GUID *v7; // r8
  int StreamOfWICBitmapSourceWithOptions; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  IStream *v12; // rdi
  int v13; // eax
  int v14; // eax
  IStream *v15; // rbx
  IStream *v17[2]; // [rsp+30h] [rbp-49h] BYREF
  GUID v18; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+64h] [rbp-15h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v4 = *(_DWORD *)(a1 + 20);
  v17[0] = 0LL;
  v18 = GUID_WICPixelFormat32bppBGRA;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  v7 = &GUID_ContainerFormatPng;
  if ( (v4 & 0x10) == 0 )
    v7 = &GUID_ContainerFormatBmp;
  StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                         *(void **)a1,
                                         a2,
                                         (__int64)v7,
                                         &v18,
                                         1,
                                         v17);
  v9 = StreamOfWICBitmapSourceWithOptions;
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 20) & 8) != 0 )
    {
      memset_0(v19, 0, 0x50uLL);
      v12 = v17[0];
      v13 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))v17[0]->Stat)(v17[0], v19, 1LL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v10 = (unsigned int)v13;
        v11 = 128LL;
        goto LABEL_10;
      }
      if ( v21 )
      {
        v9 = -2147418113;
        v11 = 131LL;
        v10 = 2147549183LL;
        goto LABEL_10;
      }
      *(_QWORD *)&v18.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v14 = SHCreateReadOnlySharedMemoryStream(v12, v20, &GUID_0000000c_0000_0000_c000_000000000046, &v18);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          134LL,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        goto LABEL_16;
      }
      v15 = *(IStream **)&v18.Data1;
      v17[0] = *(IStream **)&v18.Data1;
      *(_QWORD *)&v18.Data1 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      v15 = v17[0];
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v17);
    *a3 = v15;
    v9 = 0;
    goto LABEL_16;
  }
  v10 = (unsigned int)StreamOfWICBitmapSourceWithOptions;
  v11 = 123LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v10);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return v9;
}
