/*
 * XREFs of sub_180535F6C @ 0x180535F6C
 * Callers:
 *     sub_180535800 @ 0x180535800 (sub_180535800.c)
 *     sub_180536AA0 @ 0x180536AA0 (sub_180536AA0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180535F6C(HWND hWnd, int a2)
{
  LONG WindowLongW; // edi
  LONG v5; // ebp
  LONG v6; // edi

  WindowLongW = GetWindowLongW(hWnd, -16);
  v5 = GetWindowLongW(hWnd, -20);
  if ( a2 )
    v6 = WindowLongW & 0xFF3FFFFF | 0x800000;
  else
    v6 = WindowLongW & 0xFF3FFFFF | 0x400000;
  SetWindowLongW(hWnd, -16, v6);
  SetWindowLongW(hWnd, -20, v5);
  SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
  return UpdateWindow(hWnd);
}
