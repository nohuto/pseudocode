/*
 * XREFs of sub_180577780 @ 0x180577780
 * Callers:
 *     sub_180577650 @ 0x180577650 (sub_180577650.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180577780(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 16), *(HDC *)(a1 + 8)) != 0;
}
