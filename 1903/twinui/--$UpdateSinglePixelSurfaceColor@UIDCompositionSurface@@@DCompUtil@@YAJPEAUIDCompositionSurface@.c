/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180098260
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180098458 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18043C56C (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(
        IDCompositionSurface *pSurface,
        tagRGBQUAD rgb)
{
  int v3; // edi
  ID3D11DeviceContext *ptr; // rbx
  ICallingProcessInfo *v5; // rbx
  Microsoft::WRL::ComPtr<ID3D11DeviceContext> spDXContext; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> spDXDevice; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+58h] [rbp+7h] BYREF
  tagPOINT ptOffset; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h] BYREF
  D3D11_BOX dstBox; // [rsp+70h] [rbp+1Fh] BYREF
  int v13; // [rsp+88h] [rbp+37h]
  int v14; // [rsp+8Ch] [rbp+3Bh]

  *(_QWORD *)&dstBox.left = -2LL;
  ptOffset.x = (int)rgb;
  spDXContext.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDXContext);
  v3 = pSurface->BeginDraw(
         pSurface,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         (void **)&spDXContext,
         (tagPOINT *)&v11);
  if ( v3 >= 0 )
  {
    v9.ptr_ = 0LL;
    ptr = spDXContext.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    ptr->GetDevice(ptr, (ID3D11Device **)&v9);
    spDXDevice.ptr_ = 0LL;
    v5 = v9.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDXDevice);
    ((void (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<ID3D11Device> *))v5->__vftable[10].QueryInterface)(
      v5,
      &spDXDevice);
    *(_QWORD *)&dstBox.front = v11;
    dstBox.bottom = 0;
    dstBox.back = v11 + 1;
    v13 = HIDWORD(v11) + 1;
    v14 = 1;
    ((void (__fastcall *)(ID3D11Device *, ID3D11DeviceContext *, _QWORD, unsigned int *, tagPOINT *, int, int))spDXDevice.ptr_->__vftable[1].CreateTexture2D)(
      spDXDevice.ptr_,
      spDXContext.ptr_,
      0LL,
      &dstBox.front,
      &ptOffset,
      4,
      4);
    pSurface->EndDraw(pSurface);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDXDevice);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDXContext);
  return (unsigned int)v3;
}
