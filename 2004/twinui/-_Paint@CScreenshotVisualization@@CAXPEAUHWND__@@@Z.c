/*
 * XREFs of ?_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x18041C2D8
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18041CC40 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

void __fastcall CScreenshotVisualization::_Paint(HWND hWnd)
{
  HDC v2; // rsi
  HBRUSH SolidBrush; // rax
  HBRUSH v4; // rbx
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-68h] BYREF

  v2 = BeginPaint(hWnd, &Paint);
  SolidBrush = CreateSolidBrush(0);
  v4 = SolidBrush;
  if ( SolidBrush )
    FillRect(v2, &Paint.rcPaint, SolidBrush);
  EndPaint(hWnd, &Paint);
  if ( v4 )
    DeleteObject(v4);
}
