/*
 * XREFs of ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::Run @ 0x18044E970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___--Run.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180310928 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18038B8D4 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18044E35C (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 */

__int64 __fastcall CScreenShooter::_SaveToFile(HBITMAP__ *hbmToSave, const wchar_t *pszScreenshotPath)
{
  int UniqueScreenshotName; // ebx
  unsigned int v5; // edx
  IStream *v6; // r8
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScreenshotPath; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szScreenshotName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szGeneric[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(szScreenshotName, 0, 0x208uLL);
  if ( pszScreenshotPath )
  {
    UniqueScreenshotName = StringCchCopyW(szScreenshotName, 0x104uLL, pszScreenshotPath);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1BD2u, szGeneric, 260) - 1) > 0x103 )
      return (unsigned int)-2147024774;
    UniqueScreenshotName = PathCchAddExtension(szGeneric, 0x104uLL, L".png");
    if ( UniqueScreenshotName < 0 )
      return (unsigned int)UniqueScreenshotName;
    memset(&spszScreenshotPath, 0, sizeof(spszScreenshotPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
    spszScreenshotPath._cchStringData = -1LL;
    spszScreenshotPath._cchStringDataCapacity = -1LL;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0LL, &spszScreenshotPath._pszStringData);
    if ( UniqueScreenshotName >= 0 )
      UniqueScreenshotName = MakeUniqueScreenshotName(
                               szScreenshotName,
                               v5,
                               szGeneric,
                               spszScreenshotPath._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    spWICImagingFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0LL,
                             1u,
                             &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&spWICImagingFactory.ptr_);
    if ( UniqueScreenshotName >= 0 )
    {
      spWICBitmapSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap(spWICImagingFactory.ptr_, hbmToSave, 2u, &spWICBitmapSource.ptr_);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC(
                                 spWICImagingFactory.ptr_,
                                 spWICBitmapSource.ptr_,
                                 v6,
                                 szScreenshotName,
                                 0LL);
        if ( UniqueScreenshotName >= 0 )
          SHAddToRecentDocsEx(3LL, szScreenshotName);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapSource);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
  }
  return (unsigned int)UniqueScreenshotName;
}
