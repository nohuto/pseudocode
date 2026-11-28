/*
 * XREFs of sub_1804B7D00 @ 0x1804B7D00
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804B7D00(HWND a1)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 16) + 36LL) = 0;
  return ReadCabinetState((CABINETSTATE *)WindowLongPtrW, 12);
}
