/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x1804A3FA0
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x1804A3F70 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___ @ 0x1804A210C (Windows--Internal--ComTaskPool--QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804A4438 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x1804A465C (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1804A4944 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804A4C54 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(
        HWND__ *hwnd,
        IUnknown *punkSite,
        const wchar_t *pszScreenshotPath)
{
  int v5; // edi
  int v7; // eax
  HBITMAP__ *obj; // rbx
  Windows::Internal::TaskApartment v9; // ecx
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszScreenshotPath; // [rsp+20h] [rbp-50h] BYREF
  CScreenShooter::TakeWindowScreenshot::__l14::<lambda_932f6fb41533cfbfd3953658b14d3406> apartment; // [rsp+40h] [rbp-30h] BYREF
  CAutoHandle<HBITMAP__ *> shbmScreen; // [rsp+A8h] [rbp+38h] BYREF

  v5 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hwnd, punkSite) )
    {
      shbmScreen._obj = 0LL;
      v7 = CScreenShooter::_TakeScreenshot(hwnd, &shbmScreen._obj);
      obj = shbmScreen._obj;
      v5 = v7;
      if ( v7 >= 0 )
      {
        CScreenShooter::_PutOnClipboard(shbmScreen._obj);
        memset(&spszScreenshotPath, 0, 25);
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszScreenshotPath,
               pszScreenshotPath,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v5 >= 0 )
        {
          apartment.spszScreenshotPath._cchStringData = spszScreenshotPath._cchStringData;
          apartment.spszScreenshotPath._cchStringDataCapacity = spszScreenshotPath._cchStringDataCapacity;
          apartment.spszScreenshotPath._pszStringData = spszScreenshotPath._pszStringData;
          apartment.hbmScreen = obj;
          memset(&spszScreenshotPath, 0, 24);
          apartment.spszScreenshotPath._fCopied = 0;
          spszScreenshotPath._fCopied = 1;
          v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___(v9, &apartment);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&apartment.spszScreenshotPath);
          if ( v5 >= 0 )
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
  return (unsigned int)v5;
}
