/*
 * XREFs of sub_1800FE5A0 @ 0x1800FE5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800FE67C @ 0x1800FE67C (sub_1800FE67C.c)
 */

__int64 __fastcall sub_1800FE5A0(int *a1, int *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  int v9; // eax

  v5 = 0;
  v6 = sub_1800A7B40(*(int **)(a3 + 16), *a1);
  if ( v6 )
  {
    v7 = sub_1800FE67C((LPCWSTR)(v6 + 520));
    if ( v7 < 0 )
    {
      return 1;
    }
    else
    {
      v8 = sub_1800A7B40(*(int **)(a3 + 16), *a2);
      if ( v8 )
      {
        v9 = sub_1800FE67C((LPCWSTR)(v8 + 520));
        v5 = -1;
        if ( v9 >= 0 && v7 > v9 )
          return 1;
      }
    }
  }
  return v5;
}
