/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18043F020
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18043D12C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        ID2D1Bitmap1 *pBitmap,
        const tagSIZE *size,
        IDCompositionVisual **ppVisual)
{
  IDCompositionDevice *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IDCompositionDevice *v11; // rbx
  char v12; // di
  HRESULT v13; // eax
  IDCompositionSurface *v14; // rbx
  HRESULT v15; // eax
  ID2D1DeviceContext *v16; // rbx
  HRESULT v17; // eax
  ID2D1DeviceContext *v18; // rcx
  ID2D1DeviceContext *v19; // rcx
  float cx; // xmm0_4
  __m128i v21; // xmm1
  HRESULT v22; // eax
  IDCompositionVisual *v23; // rax
  Microsoft::WRL::ComPtr<IDCompositionSurface> dCompSurface; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> visual; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Bitmap1> dxgiSurfaceBitmap; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IDXGISurface> dxgiSurface; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT offset; // [rsp+60h] [rbp-20h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  *ppVisual = 0LL;
  ptr = this->_dCompDevice.ptr_;
  visual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visual);
  v9 = ptr->CreateVisual(ptr, &visual.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    dCompSurface.ptr_ = 0LL;
    v11 = this->_dCompDevice.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dCompSurface);
    v12 = 1;
    v13 = v11->CreateSurface(
            v11,
            size->cx,
            size->cy,
            DXGI_FORMAT_B8G8R8A8_UNORM,
            DXGI_ALPHA_MODE_PREMULTIPLIED,
            &dCompSurface.ptr_);
    v10 = v13;
    if ( v13 >= 0 )
    {
      dxgiSurface.ptr_ = 0LL;
      v14 = dCompSurface.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiSurface);
      v15 = v14->BeginDraw(v14, 0LL, &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec, (void **)&dxgiSurface.ptr_, &offset);
      v10 = v15;
      if ( v15 >= 0 )
      {
        dxgiSurfaceBitmap.ptr_ = 0LL;
        v16 = this->_d2d1DeviceContext.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiSurfaceBitmap);
        v17 = v16->CreateBitmapFromDxgiSurface(v16, dxgiSurface.ptr_, 0LL, &dxgiSurfaceBitmap.ptr_);
        v10 = v17;
        if ( v17 >= 0 )
        {
          this->_d2d1DeviceContext.ptr_->SetTarget(this->_d2d1DeviceContext.ptr_, dxgiSurfaceBitmap.ptr_);
          this->_d2d1DeviceContext.ptr_->BeginDraw(this->_d2d1DeviceContext.ptr_);
          v18 = this->_d2d1DeviceContext.ptr_;
          v30 = 0uLL;
          v18->Clear(v18, (const _D3DCOLORVALUE *)&v30);
          v19 = this->_d2d1DeviceContext.ptr_;
          cx = (float)size->cx;
          *(float *)&v30 = (float)offset.x;
          v21 = _mm_cvtsi32_si128(size->cy);
          *((float *)&v30 + 2) = cx + (float)offset.x;
          *((float *)&v30 + 1) = (float)offset.y;
          *((float *)&v30 + 3) = _mm_cvtepi32_ps(v21).m128_f32[0] + (float)offset.y;
          ((void (__fastcall *)(ID2D1DeviceContext *, ID2D1Bitmap1 *, __int128 *))v19->DrawBitmap)(v19, pBitmap, &v30);
          this->_d2d1DeviceContext.ptr_->EndDraw(this->_d2d1DeviceContext.ptr_, 0LL, 0LL);
          dCompSurface.ptr_->EndDraw(dCompSurface.ptr_);
          v22 = visual.ptr_->SetContent(visual.ptr_, dCompSurface.ptr_);
          v10 = v22;
          if ( v22 >= 0 )
          {
            v23 = visual.ptr_;
            visual.ptr_ = 0LL;
            v10 = 0;
            *ppVisual = v23;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x99u,
              "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
              v22);
          }
          v12 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x8Bu,
            "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
            v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiSurfaceBitmap);
        if ( v12 )
          dCompSurface.ptr_->EndDraw(dCompSurface.ptr_);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x86u,
          "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
          v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dxgiSurface);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x81u,
        "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dCompSurface);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Cu,
      "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visual);
  return v10;
}
