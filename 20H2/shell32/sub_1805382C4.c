/*
 * XREFs of sub_1805382C4 @ 0x1805382C4
 * Callers:
 *     sub_180537A50 @ 0x180537A50 (sub_180537A50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1805382C4(HWND hWnd)
{
  LONG_PTR *PropW; // rax
  LONG_PTR *v3; // rdi

  PropW = (LONG_PTR *)GetPropW(hWnd, L"MenuHookProp");
  v3 = PropW;
  if ( PropW )
  {
    SetWindowLongPtrW(hWnd, -4, *PropW);
    SetPropW(hWnd, L"MenuHookProp", 0LL);
    sub_180111ECC(v3);
  }
}
