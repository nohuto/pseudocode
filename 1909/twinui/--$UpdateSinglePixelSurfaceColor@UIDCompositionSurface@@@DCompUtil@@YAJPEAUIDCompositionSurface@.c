/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x18009C730
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180098E20 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18009C928 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18044187C (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(__int64 a1, int a2)
{
  int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+48h] [rbp-9h] BYREF
  __int64 v8; // [rsp+50h] [rbp-1h] BYREF
  __int64 v9; // [rsp+58h] [rbp+7h] BYREF
  int v10; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v12; // [rsp+78h] [rbp+27h] BYREF
  int v13; // [rsp+80h] [rbp+2Fh]
  int v14; // [rsp+84h] [rbp+33h]
  int v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+8Ch] [rbp+3Bh]

  v11[1] = -2LL;
  v10 = a2;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v7,
         v11);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v4 = v7;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v9);
    v8 = 0LL;
    v5 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 320LL))(v5, &v8);
    v12 = v11[0];
    v13 = 0;
    v14 = LODWORD(v11[0]) + 1;
    v15 = HIDWORD(v11[0]) + 1;
    v16 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v8 + 384LL))(
      v8,
      v7,
      0LL,
      &v12,
      &v10,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v3;
}
