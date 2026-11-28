/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x1803E992C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x1803E98EC (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x1803E7A64 (Windows--Internal--ComTaskPool--QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1803E9DE0 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x1803EA004 (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1803EA2EC (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1803EA5FC (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(
        HWND hWnd,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        char a4)
{
  int v6; // edi
  int v9; // eax
  __int64 v10; // r9
  HGDIOBJ v11; // rbx
  __int64 v12; // rcx
  HGDIOBJ ho; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  char v18; // [rsp+40h] [rbp-30h]
  HGDIOBJ v19; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+68h] [rbp-8h]

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hWnd, a2) )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
      v9 = CScreenShooter::_TakeScreenshot(hWnd, (HBITMAP *)&ho);
      v11 = ho;
      v6 = v9;
      if ( v9 >= 0 )
      {
        if ( a4 )
          CScreenShooter::_PutOnClipboard((HBITMAP)ho);
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v15,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v10);
        if ( v6 >= 0 )
        {
          v20[1] = v16;
          v20[2] = v17;
          v20[0] = v15;
          v19 = v11;
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          v21 = 0;
          v18 = 1;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___(v12, (__int64)&v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          if ( v6 >= 0 )
            v11 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      }
      if ( v11 )
        DeleteObject(v11);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return (unsigned int)v6;
}
