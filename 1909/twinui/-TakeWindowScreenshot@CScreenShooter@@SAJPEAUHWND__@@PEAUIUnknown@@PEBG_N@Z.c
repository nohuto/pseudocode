/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044E36C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036DEC4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044E320 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044C254 (Windows--Internal--ComTaskPool--QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044E8B4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18044EB20 (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044EE68 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044F1D8 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(
        HWND hWnd,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        char a4)
{
  int v6; // edi
  int v9; // eax
  HGDIOBJ v10; // rbx
  __int64 v11; // rcx
  HGDIOBJ ho; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  char v17; // [rsp+40h] [rbp-30h]
  HGDIOBJ v18; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-20h] BYREF
  char v20; // [rsp+68h] [rbp-8h]

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hWnd, a2) )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
      v9 = CScreenShooter::_TakeScreenshot(hWnd, (HBITMAP *)&ho);
      v10 = ho;
      v6 = v9;
      if ( v9 >= 0 )
      {
        if ( a4 )
          CScreenShooter::_PutOnClipboard((HBITMAP)ho);
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v14,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v6 >= 0 )
        {
          v19[1] = v15;
          v19[2] = v16;
          v19[0] = v14;
          v18 = v10;
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          v20 = 0;
          v17 = 1;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___(v11, (__int64)&v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          if ( v6 >= 0 )
            v10 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      if ( v10 )
        DeleteObject(v10);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return (unsigned int)v6;
}
