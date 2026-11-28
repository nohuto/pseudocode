/*
 * XREFs of sub_180292660 @ 0x180292660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180292660(__int64 a1, int a2, _DWORD *a3)
{
  int *v4; // rcx
  int v5; // eax

  v4 = *(int **)(sub_1800A7B40(*(int **)(a1 + 144), a2) + 16);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *a3 = v5;
  return 0LL;
}
