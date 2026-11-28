/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801EC010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801EB070 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EB254 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801EC750 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *pfn)(HDC__ *, const tagSIZE *, __int64),
        __int64 lParam)
{
  long double v6; // rbx
  int Error; // esi
  int v8; // edi
  int opacity_low; // ebx
  Microsoft::WRL::Wrappers::CompatibleDC_vtbl *v10; // rax
  Microsoft::WRL::Wrappers::CompatibleDC_vtbl *v11; // rdx
  HDC v12; // rdi
  IUnknown *v13; // rbx
  int LastError; // eax
  unsigned int v15; // edx
  tagPOINT pointOffset; // [rsp+58h] [rbp-79h] BYREF
  HDC__ *hdc; // [rsp+60h] [rbp-71h] BYREF
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> bmp; // [rsp+68h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::CompatibleDC hdcSrc; // [rsp+78h] [rbp-59h] BYREF
  HDC v21; // [rsp+88h] [rbp-49h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *> autoBitmapSelection; // [rsp+90h] [rbp-41h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+A0h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-11h] BYREF

  autoBitmapSelection.hdc_ = (HDC__ *)-2LL;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&batch.batcher,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  hdc = 0LL;
  pointOffset = 0LL;
  v6 = this->_scale[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pointOffset);
  Error = (*(__int64 (__fastcall **)(long double, _QWORD, GUID *, tagPOINT *, HDC__ **))(**(_QWORD **)&v6 + 24LL))(
            COERCE_LONG_DOUBLE(*(_QWORD *)&v6),
            0LL,
            &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
            &pointOffset,
            &hdc);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(tagPOINT, _QWORD, Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> *))(**(_QWORD **)&pointOffset + 88LL))(
              pointOffset,
              0LL,
              &bmp);
    if ( Error < 0 )
    {
LABEL_17:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_scale[1] + 32LL))(*(_QWORD *)&this->_scale[1]);
      goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
      (Microsoft::WRL::Wrappers::CompatibleDC *)&hdcSrc.handle_,
      (HDC)bmp.__vftable);
    if ( !v21 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_16:
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&pointOffset + 96LL))(pointOffset, 0LL);
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&hdcSrc.handle_);
        goto LABEL_17;
      }
    }
    v8 = -HIDWORD(this->_opacity);
    opacity_low = LODWORD(this->_opacity);
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = opacity_low;
    pbmi.bmiHeader.biHeight = v8;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v10 = (Microsoft::WRL::Wrappers::CompatibleDC_vtbl *)CreateDIBSection((HDC)bmp.__vftable, &pbmi, 0, 0LL, 0LL, 0);
    bmp.handle_ = (HBITMAP__ *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    hdcSrc.__vftable = v10;
    v11 = v10;
    if ( v10 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_10;
      v11 = hdcSrc.__vftable;
    }
    v12 = v21;
    autoBitmapSelection.hGDIObjPrev_ = (HBITMAP__ *)v21;
    v13 = (IUnknown *)SelectObject(v21, v11);
    batch.spThis.ptr_ = v13;
    pfn(v21, (const tagSIZE *)&this->_opacity, lParam);
    BitBlt(
      (HDC)bmp.__vftable,
      (int)hdc,
      SHIDWORD(hdc),
      LODWORD(this->_opacity),
      HIDWORD(this->_opacity),
      v21,
      0,
      0,
      0xCC0020u);
    SelectObject(v12, v13);
LABEL_10:
    bmp.handle_ = (HBITMAP__ *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( hdcSrc.__vftable )
    {
      if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> *)&bmp.handle_) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException(LastError, v15);
        __debugbreak();
      }
      hdcSrc.__vftable = 0LL;
    }
    goto LABEL_16;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pointOffset);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch.batcher._spAnimationCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch.batcher);
  return (unsigned int)Error;
}
