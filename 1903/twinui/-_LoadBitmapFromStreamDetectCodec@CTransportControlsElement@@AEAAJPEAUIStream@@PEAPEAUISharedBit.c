/*
 * XREFs of ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x180408BD4
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x180407AD4 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 */

__int64 __fastcall CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(
        CTransportControlsElement *this,
        IStream *pImageStreamValidated,
        ISharedBitmap **ppBitmap)
{
  int Instance; // ebx
  IWICImagingFactory *ptr; // rbx
  IWICBitmapDecoder *v7; // rbx
  IWICImagingFactory *v8; // rbx
  ISharedBitmap *v9; // rax
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spFrame; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapDecoder> spDecoder; // [rsp+38h] [rbp-18h] BYREF
  HBITMAP__ *hbmResource; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spLocalBitmap; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spImagingFactory; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spBitmap; // [rsp+88h] [rbp+38h] BYREF

  spLocalBitmap.ptr_ = (ISharedBitmap *)this;
  *ppBitmap = 0LL;
  spImagingFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spImagingFactory.ptr_);
  if ( Instance >= 0 )
  {
    spDecoder.ptr_ = 0LL;
    ptr = spImagingFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
    Instance = ptr->CreateDecoderFromStream(
                 ptr,
                 pImageStreamValidated,
                 0LL,
                 WICDecodeMetadataCacheOnLoad,
                 &spDecoder.ptr_);
    if ( Instance >= 0 )
    {
      spFrame.ptr_ = 0LL;
      v7 = spDecoder.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrame);
      Instance = v7->GetFrame(v7, 0, &spFrame.ptr_);
      if ( Instance >= 0 )
      {
        spBitmap.ptr_ = 0LL;
        v8 = spImagingFactory.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
        Instance = v8->CreateBitmapFromSource(v8, spFrame.ptr_, WICBitmapCacheOnLoad, &spBitmap.ptr_);
        if ( Instance >= 0 )
        {
          Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(
                       (IWICFormatConverter *)spBitmap.ptr_,
                       spImagingFactory.ptr_,
                       &hbmResource);
          if ( Instance >= 0 )
          {
            spLocalBitmap.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLocalBitmap);
            Instance = CoCreateInstance(
                         &CLSID_SharedBitmap,
                         0LL,
                         1u,
                         &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                         (LPVOID *)&spLocalBitmap.ptr_);
            if ( Instance < 0
              || (Instance = spLocalBitmap.ptr_->InitializeBitmap(spLocalBitmap.ptr_, hbmResource, WTSAT_ARGB),
                  Instance < 0) )
            {
              DeleteObject(hbmResource);
            }
            else
            {
              v9 = spLocalBitmap.ptr_;
              spLocalBitmap.ptr_ = 0LL;
              *ppBitmap = v9;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLocalBitmap);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrame);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDecoder);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImagingFactory);
  return (unsigned int)Instance;
}
