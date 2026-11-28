/*
 * XREFs of ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18043F430
 * Callers:
 *     _lambda_0af790e3192094fdef1181c773b89a69_::operator() @ 0x18043CC34 (_lambda_0af790e3192094fdef1181c773b89a69_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18043F504 (-LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
        ImageLoaders::CDCompVisualImageLoader *this,
        const unsigned __int16 *imagePath,
        tagSIZE *pVisualSize,
        ID2D1Bitmap1 **ppBitmap)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT BitmapHelper; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWICBitmapDecoder> bitmapDecoder; // [rsp+60h] [rbp+8h] BYREF

  *ppBitmap = 0LL;
  *pVisualSize = 0LL;
  ptr = this->_wicImagingFactory.ptr_;
  bitmapDecoder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bitmapDecoder);
  BitmapHelper = ptr->CreateDecoderFromFilename(
                   ptr,
                   imagePath,
                   &GUID_VendorMicrosoftBuiltIn,
                   0x80000000,
                   WICDecodeMetadataCacheOnDemand,
                   &bitmapDecoder.ptr_);
  v10 = BitmapHelper;
  if ( BitmapHelper >= 0 )
  {
    BitmapHelper = ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(
                     this,
                     bitmapDecoder.ptr_,
                     pVisualSize,
                     ppBitmap);
    v10 = BitmapHelper;
    if ( BitmapHelper >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 54;
  }
  else
  {
    v11 = 52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    BitmapHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bitmapDecoder);
  return v10;
}
