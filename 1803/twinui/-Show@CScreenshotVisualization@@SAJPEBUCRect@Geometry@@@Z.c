/*
 * XREFs of ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1803E97C4
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1803EA5FC (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1803E9B18 (-_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x1803EA558 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CScreenshotVisualization::Show(const struct Geometry::CRect *a1)
{
  signed int Error; // ebx
  MSG Msg; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+10h] BYREF

  hWnd = 0LL;
  Error = CScreenshotVisualization::_CreateWindow(a1, &hWnd);
  if ( Error >= 0 )
  {
    Error = CScreenshotVisualization::_ShowWindow(hWnd, 1);
    if ( Error >= 0 )
    {
      if ( SetTimer(hWnd, 0x64uLL, 0x11Bu, 0LL) )
      {
        Error = 0;
        goto LABEL_9;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_9:
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        return (unsigned int)Error;
      }
    }
    DestroyWindow(hWnd);
  }
  return (unsigned int)Error;
}
