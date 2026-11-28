/*
 * XREFs of ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x18041C950
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x18041B9B8 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x18041C0FC (-_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScreenshotVisualization::_ShowWindow(HWND hWnd, unsigned __int8 a2)
{
  int v2; // ebp
  unsigned int v4; // ebx
  int v5; // edi

  v2 = a2;
  v4 = a2 != 0 ? 0xFFFFFFF1 : 0;
  v5 = DwmpBeginTransitionRequest(v4 + 81);
  if ( v5 >= 0 )
  {
    v5 = DwmpTransitionWindow(hWnd, ((_BYTE)v2 != 0 ? 27 : 67) | ((v2 ^ 1) << 29) | 0x10100000u);
    if ( v5 >= 0 )
    {
      ShowWindow(hWnd, 8 * v2);
      UpdateWindow(hWnd);
    }
    DwmpEndTransitionRequest(v4 + 81);
  }
  return (unsigned int)v5;
}
