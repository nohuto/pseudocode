/*
 * XREFs of ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x1804A43F4
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A4E50 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x1804A4BB0 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
 */

HRESULT __fastcall CScreenshotVisualization::_Hide(HWND__ *hwnd)
{
  HRESULT result; // eax

  result = CScreenshotVisualization::_ShowWindow(hwnd, 0);
  if ( result >= 0 )
  {
    if ( SetTimer(hwnd, 0x65uLL, 0x3E8u, 0LL) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
