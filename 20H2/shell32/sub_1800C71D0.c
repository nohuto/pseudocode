/*
 * XREFs of sub_1800C71D0 @ 0x1800C71D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 */

__int64 __fastcall sub_1800C71D0(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  int *v5; // rax
  int v6; // ecx

  v2 = *(_DWORD *)(a1 + 80);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2 == 1;
  }
  else if ( *(_DWORD *)(a1 + 100) )
  {
    v5 = *(int **)(a1 + 88);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    *a2 = v6 > 0;
  }
  else
  {
    *a2 = 1;
    if ( !*(_DWORD *)(a1 + 96) )
      sub_1800D5DBC(a1 - 16, 1LL);
    return 1;
  }
  return v3;
}
