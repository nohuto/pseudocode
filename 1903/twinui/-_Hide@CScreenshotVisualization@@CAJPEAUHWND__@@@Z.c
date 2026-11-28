/*
 * XREFs of ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x18044F1A4
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FD40 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x18044FA50 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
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
