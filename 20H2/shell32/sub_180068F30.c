/*
 * XREFs of sub_180068F30 @ 0x180068F30
 * Callers:
 *     sub_180068E04 @ 0x180068E04 (sub_180068E04.c)
 *     sub_18006ACB8 @ 0x18006ACB8 (sub_18006ACB8.c)
 * Callees:
 *     <none>
 */

int *__fastcall sub_180068F30(__int64 a1, int *a2, int a3)
{
  int v3; // r9d
  int v4; // ecx

  v3 = *(_DWORD *)(a1 + 196);
  v4 = a3 * *(_DWORD *)(a1 + 176);
  a2[1] = 0;
  *a2 = (v4 / 96 - a3 * v3 / 96) / 2;
  return a2;
}
