/*
 * XREFs of TileIconLoader::SerializeBitmap @ 0x1803FC4C4
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x1803F7F34 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803F80FC (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180286F88 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall TileIconLoader::SerializeBitmap(__int64 a1, struct IWICBitmapSource *a2, IStream **a3)
{
  int v6; // ebx
  GUID *v7; // r8
  int StreamOfWICBitmapSourceWithOptions; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  IStream *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  IStream *v16; // rdi
  IStream *v18[2]; // [rsp+30h] [rbp-59h] BYREF
  GUID v19; // [rsp+40h] [rbp-49h] BYREF
  __int64 v20; // [rsp+50h] [rbp-39h]
  _BYTE v21[16]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-19h]
  int v23; // [rsp+74h] [rbp-15h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v20 = -2LL;
  *a3 = 0LL;
  v18[0] = 0LL;
  v6 = *(_DWORD *)(a1 + 20);
  v19 = GUID_WICPixelFormat32bppBGRA;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v7 = &GUID_ContainerFormatPng;
  if ( (v6 & 0x10) == 0 )
    v7 = &GUID_ContainerFormatBmp;
  StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                         *(void **)a1,
                                         a2,
                                         (__int64)v7,
                                         &v19,
                                         1,
                                         v18);
  v9 = StreamOfWICBitmapSourceWithOptions;
  if ( StreamOfWICBitmapSourceWithOptions < 0 )
  {
    v10 = (unsigned int)StreamOfWICBitmapSourceWithOptions;
    v11 = 132LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)v10);
    goto LABEL_17;
  }
  if ( (*(_BYTE *)(a1 + 20) & 8) == 0 )
  {
    v16 = v18[0];
    goto LABEL_16;
  }
  memset_0(v21, 0, 0x50uLL);
  v12 = v18[0];
  v13 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))v18[0]->Stat)(v18[0], v21, 1LL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( v23 )
    {
      v9 = -2147418113;
      v10 = 2147549183LL;
      v11 = 140LL;
      goto LABEL_11;
    }
    *(_QWORD *)&v19.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v15 = SHCreateReadOnlySharedMemoryStream(v12, v22, &GUID_0000000c_0000_0000_c000_000000000046, &v19);
    v14 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      goto LABEL_8;
    }
    v16 = *(IStream **)&v19.Data1;
    *(_QWORD *)&v19.Data1 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
LABEL_16:
    v18[0] = 0LL;
    *a3 = v16;
    v9 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)v13);
LABEL_8:
  v9 = v14;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  return v9;
}
