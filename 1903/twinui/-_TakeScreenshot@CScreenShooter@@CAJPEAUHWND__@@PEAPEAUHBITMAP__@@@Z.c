/*
 * XREFs of ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044FB18
 * Callers:
 *     ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044EBC8 (-TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x18044EB08 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x18044F014 (-_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::_TakeScreenshot(HWND hwnd, HBITMAP__ **phbm)
{
  int Error; // edi
  HBITMAP__ *obj; // rbx
  CAutoHandle<HBITMAP__ *> shbm; // [rsp+20h] [rbp-20h] BYREF
  Geometry::CRect rect; // [rsp+28h] [rbp-18h] BYREF

  *phbm = 0LL;
  rect = 0LL;
  if ( hwnd == GetDesktopWindow() )
  {
    rect.left = GetSystemMetrics(76);
    rect.top = GetSystemMetrics(77);
    rect.right = rect.left + GetSystemMetrics(78);
    rect.bottom = rect.top + GetSystemMetrics(79);
  }
  else if ( !GetWindowRect(hwnd, &rect) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  Microsoft::WRL::WeakRef::WeakRef(&shbm);
  Error = CScreenShooter::_Grab(&rect, &shbm._obj);
  if ( Error < 0 )
  {
    obj = shbm._obj;
  }
  else
  {
    obj = 0LL;
    *phbm = shbm._obj;
  }
  CScreenshotVisualization::Show(&rect);
  if ( obj )
    DeleteObject(obj);
  return (unsigned int)Error;
}
