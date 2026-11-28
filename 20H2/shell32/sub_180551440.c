/*
 * XREFs of sub_180551440 @ 0x180551440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8D10 @ 0x1800B8D10 (sub_1800B8D10.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

void __fastcall sub_180551440(HWND *a1)
{
  sub_1800B8D10(a1);
  sub_18053273C((void **)a1 - 12);
  *((_DWORD *)a1 - 2) |= 4u;
  *((_DWORD *)a1 - 10) = 0;
}
