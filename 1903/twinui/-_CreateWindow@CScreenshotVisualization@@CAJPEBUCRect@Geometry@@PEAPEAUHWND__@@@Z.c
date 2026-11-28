/*
 * XREFs of ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x18044EEC4
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x18044EB08 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CScreenshotVisualization::_CreateWindow(const Geometry::CRect *pRect, HWND__ **phwnd)
{
  HWND WindowInBand; // rdi
  int Error; // ebx
  tagWNDCLASSW wc; // [rsp+70h] [rbp-58h] BYREF

  *phwnd = 0LL;
  memset_0(&wc, 0, sizeof(wc));
  wc.style = 512;
  wc.lpfnWndProc = CScreenshotVisualization::s_OverlayProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&wc);
  WindowInBand = (HWND)CreateWindowInBand(134742016LL, L"Shell_ScreenshotOverlay", 0LL, 0x80000000LL);
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !SetLayeredWindowAttributes(WindowInBand, 0, 0xB2u, 2u) )
    ResultFromKnownLastError();
  *phwnd = WindowInBand;
  return (unsigned int)Error;
}
