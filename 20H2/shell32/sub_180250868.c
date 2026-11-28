/*
 * XREFs of sub_180250868 @ 0x180250868
 * Callers:
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180250868(LPARAM lParam, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND WindowW; // rax

  v2 = a2;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( WindowW )
    LODWORD(WindowW) = SendNotifyMessageW(WindowW, 0x57Au, v2, lParam);
  return (int)WindowW;
}
