/*
 * XREFs of sub_180094838 @ 0x180094838
 * Callers:
 *     sub_1800946F8 @ 0x1800946F8 (sub_1800946F8.c)
 * Callees:
 *     <none>
 */

HCURSOR __fastcall sub_180094838(__int64 a1)
{
  HCURSOR ClassLongPtrW; // rax

  ShowWindow(*(HWND *)(a1 + 136), 5);
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(*(HWND *)(a1 + 136), -12);
  return SetCursor(ClassLongPtrW);
}
