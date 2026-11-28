/*
 * XREFs of ?_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x1804A45C8
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A4E50 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CScreenshotVisualization::_Paint(HWND hwnd)
{
  HDC v2; // rsi
  HBRUSH SolidBrush; // rax
  HBRUSH v4; // rbx
  tagPAINTSTRUCT ps; // [rsp+20h] [rbp-68h] BYREF

  v2 = BeginPaint(hwnd, &ps);
  SolidBrush = CreateSolidBrush(0);
  v4 = SolidBrush;
  if ( SolidBrush )
    FillRect(v2, &ps.rcPaint, SolidBrush);
  EndPaint(hwnd, &ps);
  if ( v4 )
    DeleteObject(v4);
}
