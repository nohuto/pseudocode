/*
 * XREFs of sub_1800030B0 @ 0x1800030B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003158 @ 0x180003158 (sub_180003158.c)
 *     sub_180003570 @ 0x180003570 (sub_180003570.c)
 */

__int64 __fastcall sub_1800030B0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // edx

  if ( (*(_DWORD *)(a1 + 80) & 0x202) == 0x200 )
  {
    v7 = *(_DWORD *)(a1 + 84);
  }
  else
  {
    v6 = 3;
    if ( *(_DWORD *)(a2 + 16) != 3 )
    {
      if ( *(_DWORD *)(a2 + 16) == 4 || *(char *)(a1 + 80) < 0 )
      {
        v6 = 4;
        v7 = 4;
      }
      else
      {
        v7 = 1;
      }
      goto LABEL_6;
    }
    v7 = 1;
  }
  v6 = v7;
LABEL_6:
  v8 = a4 & v6;
  v9 = 0;
  if ( a6 )
  {
    v9 = sub_180003570(a1, a3, v8, a4, v7);
    *a6 = v9;
  }
  sub_180003158(a5, v8, v9, 7, 8, 11);
  return 0LL;
}
