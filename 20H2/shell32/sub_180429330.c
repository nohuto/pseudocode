/*
 * XREFs of sub_180429330 @ 0x180429330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 */

LRESULT __fastcall sub_180429330(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax

  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, a4);
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  return (unsigned int)sub_180428C4C(WindowLongPtrW);
}
