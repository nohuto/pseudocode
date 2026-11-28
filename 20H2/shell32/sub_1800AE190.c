/*
 * XREFs of sub_1800AE190 @ 0x1800AE190
 * Callers:
 *     sub_1800AE0D8 @ 0x1800AE0D8 (sub_1800AE0D8.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800AE190(__int64 a1, unsigned int **a2)
{
  unsigned int *v3; // rcx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // edx
  __int16 v13; // cx

  v3 = *a2;
  v5 = 0;
  if ( *a2 )
    v6 = *v3;
  else
    v6 = 0LL;
  v7 = sub_1800A0920((__int64)v3, 0);
  if ( (int)v6 > 0 )
  {
    v8 = v7 + 6;
    do
    {
      v9 = *(unsigned int **)(a1 + 40);
      v10 = *(_DWORD *)(v8 + 2);
      if ( v9 )
        v11 = *v9;
      else
        v11 = 0;
      if ( v10 < v11 && (*(_BYTE *)sub_1800A0920((__int64)v9, v10) & 3) != 0 )
      {
        if ( *(__int16 *)v8 < 0 )
        {
          v13 = 0;
        }
        else
        {
          v12 = *(_WORD *)v8 & 0x7FFF;
          v13 = v12 + 1;
          if ( v12 >= 0x7FFF )
            v13 = *(_WORD *)v8 & 0x7FFF;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 2) = -1;
        v5 = 1;
        v13 = 0x8000;
      }
      *(_WORD *)v8 = v13;
      v8 += 24LL;
      --v6;
    }
    while ( v6 );
  }
  return sub_1800AE27C(a2, *(_QWORD *)(a1 + 56), v5);
}
