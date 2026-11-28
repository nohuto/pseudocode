/*
 * XREFs of sub_18057C0C4 @ 0x18057C0C4
 * Callers:
 *     sub_18057ABDC @ 0x18057ABDC (sub_18057ABDC.c)
 *     sub_18057B710 @ 0x18057B710 (sub_18057B710.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18057C0C4(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 8), *(HDC *)a1);
}
