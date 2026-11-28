/*
 * XREFs of sub_1804EB980 @ 0x1804EB980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804EB8E8 @ 0x1804EB8E8 (sub_1804EB8E8.c)
 */

__int64 __fastcall sub_1804EB980(HWND hWnd, int a2, int a3, __int64 a4)
{
  int v8; // edi
  HWND *WindowLongPtrW; // rbx

  v8 = 0;
  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (HWND *)sub_180040F50(0x20uLL);
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    v8 = sub_1804EB8E8(WindowLongPtrW, hWnd, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongPtrW(hWnd, 16, 0LL);
      sub_180111ECC(WindowLongPtrW);
    }
  }
  return v8;
}
