/*
 * XREFs of ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18043F504
 * Callers:
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18043F430 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(
        ImageLoaders::CDCompVisualImageLoader *this,
        IWICBitmapDecoder *pBitmapDecoder,
        tagSIZE *pBitmapSize,
        ID2D1Bitmap1 **ppBitmap)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IWICImagingFactory *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  ID2D1Bitmap1 *v15; // rax
  Microsoft::WRL::ComPtr<ID2D1Bitmap1> bitmap; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> decodedFrame; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int width; // [rsp+98h] [rbp+38h] BYREF
  unsigned int height; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IWICFormatConverter> formatConverter; // [rsp+A8h] [rbp+48h] BYREF

  *pBitmapSize = 0LL;
  *ppBitmap = 0LL;
  decodedFrame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&decodedFrame);
  v8 = pBitmapDecoder->GetFrame(pBitmapDecoder, 0, (IWICBitmapFrameDecode **)&decodedFrame);
  v9 = v8;
  if ( v8 >= 0 )
  {
    formatConverter.ptr_ = 0LL;
    ptr = this->_wicImagingFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&formatConverter);
    v11 = ptr->CreateFormatConverter(ptr, &formatConverter.ptr_);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 100;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v11);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&formatConverter);
      goto LABEL_16;
    }
    v11 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapFrameDecode *, GUID *, _QWORD, _QWORD, _QWORD, int))formatConverter.ptr_->Initialize)(
            formatConverter.ptr_,
            decodedFrame.ptr_,
            &GUID_WICPixelFormat32bppPBGRA,
            0LL,
            0LL,
            0LL,
            1);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 101;
      goto LABEL_7;
    }
    bitmap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bitmap);
    v13 = this->_d2d1DeviceContext.ptr_->CreateBitmapFromWicBitmap(
            this->_d2d1DeviceContext.ptr_,
            formatConverter.ptr_,
            0LL,
            (ID2D1Bitmap1 **)&bitmap);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v13 = formatConverter.ptr_->GetSize(formatConverter.ptr_, &width, &height);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v19 = __PAIR64__(height, width);
        *pBitmapSize = (tagSIZE)__PAIR64__(height, width);
        v15 = bitmap.ptr_;
        bitmap.ptr_ = 0LL;
        v9 = 0;
        *ppBitmap = v15;
        goto LABEL_14;
      }
      v14 = 110;
    }
    else
    {
      v14 = 105;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v13);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bitmap);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x60u,
    "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    v8);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&decodedFrame);
  return v9;
}
