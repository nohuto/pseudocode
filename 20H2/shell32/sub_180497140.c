/*
 * XREFs of sub_180497140 @ 0x180497140
 * Callers:
 *     sub_180496F50 @ 0x180496F50 (sub_180496F50.c)
 * Callees:
 *     sub_180497C54 @ 0x180497C54 (sub_180497C54.c)
 */

int __fastcall sub_180497140(__int64 a1, WCHAR *a2, int a3)
{
  int v5; // eax

  *a2 = 0;
  v5 = sub_180497C54();
  return LoadStringW(hInstance, v5 != 0 ? 9319 : 9308, a2, a3);
}
