/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044EC60 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044CBB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044F1F4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18044F460 (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044F7A8 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044FB18 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(
        HWND__ *hwnd,
        IUnknown *punkSite,
        const wchar_t *pszScreenshotPath,
        bool copyToClipboard)
{
  int v6; // edi
  int v9; // eax
  HBITMAP__ *obj; // rbx
  Windows::Internal::TaskApartment v11; // ecx
  CAutoHandle<HBITMAP__ *> shbmScreen; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszScreenshotPath; // [rsp+28h] [rbp-48h] BYREF
  CScreenShooter::TakeWindowScreenshot::__l17::<lambda_cfdd24263990619db9ab02beb6994d49> apartment; // [rsp+48h] [rbp-28h] BYREF

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hwnd, punkSite) )
    {
      Microsoft::WRL::WeakRef::WeakRef(&shbmScreen);
      v9 = CScreenShooter::_TakeScreenshot(hwnd, &shbmScreen._obj);
      obj = shbmScreen._obj;
      v6 = v9;
      if ( v9 >= 0 )
      {
        if ( copyToClipboard )
          CScreenShooter::_PutOnClipboard(shbmScreen._obj);
        memset(&spszScreenshotPath, 0, 25);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszScreenshotPath,
               pszScreenshotPath,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v6 >= 0 )
        {
          apartment.spszScreenshotPath._cchStringData = spszScreenshotPath._cchStringData;
          apartment.spszScreenshotPath._cchStringDataCapacity = spszScreenshotPath._cchStringDataCapacity;
          apartment.spszScreenshotPath._pszStringData = spszScreenshotPath._pszStringData;
          apartment.hbmScreen = obj;
          memset(&spszScreenshotPath, 0, 24);
          apartment.spszScreenshotPath._fCopied = 0;
          spszScreenshotPath._fCopied = 1;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___(v11, &apartment);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&apartment.spszScreenshotPath);
          if ( v6 >= 0 )
            obj = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
      }
      if ( obj )
        DeleteObject(obj);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return (unsigned int)v6;
}
