/*
 * XREFs of sub_180121A70 @ 0x180121A70
 * Callers:
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     sub_1801218D8 @ 0x1801218D8 (sub_1801218D8.c)
 *     sub_1801239DC @ 0x1801239DC (sub_1801239DC.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall sub_180121A70(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  int v5[4]; // [rsp+20h] [rbp-38h] BYREF
  int *v6; // [rsp+30h] [rbp-28h]
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = &dword_1806D8B50;
  v5[0] = 0;
  sub_1801218D8(a1, v5);
  v7 = *a2;
  sub_1801239DC(v3, &v7);
  return &dword_1806D8B50;
}
