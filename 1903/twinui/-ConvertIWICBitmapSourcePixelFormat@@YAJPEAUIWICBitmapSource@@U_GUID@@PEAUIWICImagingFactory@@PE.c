/*
 * XREFs of ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x1804079D0
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x180407AD4 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertIWICBitmapSourcePixelFormat(
        IWICFormatConverter *pBitmapSource,
        _GUID *guidPixelFormatDestination,
        IWICImagingFactory *pImagingFactory,
        IWICFormatConverter **ppBitmapSourceConverted)
{
  int v8; // ebx
  __int64 v9; // rcx
  IWICFormatConverter *ptr; // rax
  Microsoft::WRL::ComPtr<IWICFormatConverter> spFormatConverter; // [rsp+40h] [rbp-48h] BYREF
  _GUID guidPixelFormatSource; // [rsp+48h] [rbp-40h] BYREF

  *ppBitmapSourceConverted = 0LL;
  v8 = pBitmapSource->GetPixelFormat(pBitmapSource, &guidPixelFormatSource);
  v9 = *(_QWORD *)&guidPixelFormatSource.Data1 - *(_QWORD *)&guidPixelFormatDestination->Data1;
  if ( *(_QWORD *)&guidPixelFormatSource.Data1 == *(_QWORD *)&guidPixelFormatDestination->Data1 )
    v9 = *(_QWORD *)guidPixelFormatSource.Data4 - *(_QWORD *)guidPixelFormatDestination->Data4;
  if ( v9 )
  {
    spFormatConverter.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
    v8 = pImagingFactory->CreateFormatConverter(pImagingFactory, (IWICFormatConverter **)&spFormatConverter);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICFormatConverter *, _GUID *, _QWORD, _QWORD, _QWORD, _DWORD))spFormatConverter.ptr_->Initialize)(
             spFormatConverter.ptr_,
             pBitmapSource,
             guidPixelFormatDestination,
             0LL,
             0LL,
             0LL,
             0);
      if ( v8 >= 0 )
      {
        ptr = spFormatConverter.ptr_;
        spFormatConverter.ptr_ = 0LL;
        *ppBitmapSourceConverted = ptr;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFormatConverter);
  }
  else
  {
    *ppBitmapSourceConverted = pBitmapSource;
    pBitmapSource->AddRef(pBitmapSource);
  }
  return (unsigned int)v8;
}
