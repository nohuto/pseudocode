/*
 * XREFs of DragAcceptFiles @ 0x1800513B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DragAcceptFiles(HWND hWnd, BOOL fAccept)
{
  LONG WindowLongW; // r8d
  unsigned int v5; // eax
  LONG v6; // r8d

  WindowLongW = GetWindowLongW(hWnd, -20);
  v5 = WindowLongW & 0xFFFFFFEF;
  v6 = WindowLongW | 0x10;
  if ( !fAccept )
    v6 = v5;
  SetWindowLongW(hWnd, -20, v6);
}
