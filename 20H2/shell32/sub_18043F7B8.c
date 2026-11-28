/*
 * XREFs of sub_18043F7B8 @ 0x18043F7B8
 * Callers:
 *     sub_180353224 @ 0x180353224 (sub_180353224.c)
 *     sub_180354334 @ 0x180354334 (sub_180354334.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_1804A68E0 @ 0x1804A68E0 (sub_1804A68E0.c)
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18043F7B8(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rax

  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *((_DWORD *)a1 + 10) = a5;
  v5 = *a1;
  a1[4] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v5 + 96))(a1, a3, a4);
}
