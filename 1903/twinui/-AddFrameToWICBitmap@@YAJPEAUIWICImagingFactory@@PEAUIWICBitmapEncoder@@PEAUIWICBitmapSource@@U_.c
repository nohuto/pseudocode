/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18030CB0C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18030EB00 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180280F98 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x18030F884 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AddFrameToWICBitmap(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapEncoder *pWICBitmapEncoder,
        IWICBitmapSource *pWICBitmapSource,
        _GUID *pixelFormat,
        EncodingOptions options)
{
  int v9; // ebx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  WICBitmapDitherType v14; // r9d
  Microsoft::WRL::ComPtr<IWICBitmapFrameEncode> spWICFrameEncoder; // [rsp+30h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IPropertyBag2> spWICEncoderOptions; // [rsp+38h] [rbp-69h] BYREF
  unsigned int uWidth; // [rsp+40h] [rbp-61h] BYREF
  unsigned int uHeight; // [rsp+44h] [rbp-5Dh] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSourceConverted; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h]
  tagPROPBAG2 v5HeaderOption; // [rsp+58h] [rbp-49h] BYREF
  WICRect rect; // [rsp+80h] [rbp-21h] BYREF
  _GUID pixelFormatEncoder; // [rsp+90h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-1h]
  _GUID containerGuid; // [rsp+A8h] [rbp+7h] BYREF

  v21 = -2LL;
  spWICFrameEncoder.ptr_ = 0LL;
  spWICEncoderOptions.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICEncoderOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICFrameEncoder);
  v9 = pWICBitmapEncoder->CreateNewFrame(
         pWICBitmapEncoder,
         (IWICBitmapFrameEncode **)&spWICFrameEncoder,
         (IPropertyBag2 **)&spWICEncoderOptions);
  if ( v9 < 0 )
    goto LABEL_28;
  v9 = pWICBitmapEncoder->GetContainerFormat(pWICBitmapEncoder, &containerGuid);
  if ( v9 < 0 )
    goto LABEL_28;
  v10 = *(_QWORD *)&containerGuid.Data1 - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
  if ( *(_QWORD *)&containerGuid.Data1 == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
    v10 = *(_QWORD *)containerGuid.Data4 - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
  if ( v10 || (options & 1) == 0 )
  {
    v12 = *(_QWORD *)&containerGuid.Data1 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( *(_QWORD *)&containerGuid.Data1 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v12 = *(_QWORD *)containerGuid.Data4 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( v12 || (options & 2) == 0 )
      goto LABEL_14;
    v11 = SetJpegQuantizationTableOptions((JpegQuantizationTableTypes)v10, spWICEncoderOptions.ptr_);
  }
  else
  {
    *(_QWORD *)pixelFormatEncoder.Data4 = 0xFFFFLL;
    v25 = 0LL;
    *(_QWORD *)&v5HeaderOption.dwType = 0LL;
    *(_QWORD *)&v5HeaderOption.dwHint = 0LL;
    v5HeaderOption.clsid = 0LL;
    *(_QWORD *)&pixelFormatEncoder.Data1 = 11LL;
    v5HeaderOption.pstrName = L"EnableV5Header32bppBGRA";
    v11 = spWICEncoderOptions.ptr_->Write(
            spWICEncoderOptions.ptr_,
            1u,
            &v5HeaderOption,
            (tagVARIANT *)&pixelFormatEncoder);
  }
  v9 = v11;
LABEL_14:
  if ( v9 >= 0 )
  {
    v9 = spWICFrameEncoder.ptr_->Initialize(spWICFrameEncoder.ptr_, spWICEncoderOptions.ptr_);
    if ( v9 >= 0 )
    {
      v9 = pWICBitmapSource->GetSize(pWICBitmapSource, &uWidth, &uHeight);
      if ( v9 >= 0 )
      {
        v9 = spWICFrameEncoder.ptr_->SetSize(spWICFrameEncoder.ptr_, uWidth, uHeight);
        if ( v9 >= 0 )
        {
          pixelFormatEncoder = *pixelFormat;
          v9 = spWICFrameEncoder.ptr_->SetPixelFormat(spWICFrameEncoder.ptr_, &pixelFormatEncoder);
          if ( v9 >= 0 )
          {
            spBitmapSourceConverted.ptr_ = 0LL;
            v13 = *(_QWORD *)&pixelFormatEncoder.Data1 - *(_QWORD *)&pixelFormat->Data1;
            if ( *(_QWORD *)&pixelFormatEncoder.Data1 == *(_QWORD *)&pixelFormat->Data1 )
              v13 = *(_QWORD *)pixelFormatEncoder.Data4 - *(_QWORD *)pixelFormat->Data4;
            if ( v13 )
            {
              rect = (WICRect)*pixelFormat;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSourceConverted);
              v9 = ConvertWICBitmapPixelFormat(
                     pWICImagingFactory,
                     pWICBitmapSource,
                     (_GUID *)&rect,
                     v14,
                     &spBitmapSourceConverted.ptr_);
            }
            else
            {
              Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
                (Microsoft::WRL::ComPtr<ISplashScreen> *)&spBitmapSourceConverted,
                (ISplashScreen *)pWICBitmapSource);
            }
            if ( v9 >= 0 )
            {
              rect.X = 0;
              rect.Y = 0;
              rect.Width = uWidth;
              rect.Height = uHeight;
              v9 = spWICFrameEncoder.ptr_->WriteSource(spWICFrameEncoder.ptr_, spBitmapSourceConverted.ptr_, &rect);
              if ( v9 >= 0 )
                v9 = spWICFrameEncoder.ptr_->Commit(spWICFrameEncoder.ptr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSourceConverted);
          }
        }
      }
    }
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICEncoderOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICFrameEncoder);
  return (unsigned int)v9;
}
