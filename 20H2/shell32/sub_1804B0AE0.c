/*
 * XREFs of sub_1804B0AE0 @ 0x1804B0AE0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_206_0 @ 0x1800964B0 (SHELL32_206_0.c)
 *     sub_1804B0584 @ 0x1804B0584 (sub_1804B0584.c)
 */

LRESULT __fastcall sub_1804B0AE0(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  volatile signed __int32 *WindowLongPtrW; // rdi
  LRESULT v8; // rbx

  WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement(WindowLongPtrW + 33);
  v8 = sub_1804B0584((__int64)WindowLongPtrW, a2, a3, a4);
  SHELL32_206_0(WindowLongPtrW);
  return v8;
}
