/*
 * XREFs of sub_1804DA390 @ 0x1804DA390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 *     sub_1804E00E4 @ 0x1804E00E4 (sub_1804E00E4.c)
 *     sub_1804E20D8 @ 0x1804E20D8 (sub_1804E20D8.c)
 */

__int64 __fastcall sub_1804DA390(__int64 a1, _DWORD *a2)
{
  int **v2; // rdi
  int v4; // ebx
  int *v5; // rdi
  int v6; // eax
  HLOCAL v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = (int **)(a1 + 16);
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = sub_1804E20D8(v2, &hMem, &v9);
    if ( v4 >= 0 )
    {
      v5 = *v2;
      if ( sub_18006B4C8() )
        sub_1804E00E4(v5, hMem, v9);
      v6 = *v5;
      v7 = hMem;
      *((_BYTE *)v5 + 17) = 0;
      *a2 = v6;
      LocalFree(v7);
    }
  }
  return (unsigned int)v4;
}
