/*
 * XREFs of gen_bitlen @ 0x18018AD70
 * Callers:
 *     build_tree @ 0x18018A648 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(int *a1, __int64 *a2)
{
  __int64 v3; // rsi
  __int64 *v4; // rax
  _WORD *v5; // rdi
  int v6; // r11d
  __int64 v7; // r12
  int v8; // r13d
  __int64 v9; // r9
  __int64 i; // rcx
  int v11; // ebx
  __int64 result; // rax
  __int64 v13; // rdi
  int *v14; // r14
  __int64 v15; // r10
  int v16; // r15d
  __int16 v17; // dx
  int v18; // ecx
  int v19; // edx
  int j; // ecx
  __int64 v21; // r10
  int v22; // edx
  int *v23; // rdi
  __int64 v24; // r11
  int v25; // ecx
  int v26; // [rsp+40h] [rbp+8h]
  __int64 v27; // [rsp+50h] [rbp+18h]

  v3 = *a2;
  v26 = *((_DWORD *)a2 + 2);
  v4 = (__int64 *)a2[2];
  v5 = a1 + 736;
  v6 = 0;
  v7 = *v4;
  v8 = *((_DWORD *)v4 + 4);
  v9 = *((int *)v4 + 6);
  v27 = v4[1];
  for ( i = 16LL; i; --i )
    *v5++ = 0;
  *(_WORD *)(v3 + 4LL * a1[a1[1318] + 744] + 2) = 0;
  v11 = a1[1318] + 1;
  result = v11;
  if ( v11 < 573LL )
  {
    v13 = 573LL - v11;
    v14 = &a1[v11 + 744];
    do
    {
      v15 = *v14;
      v16 = v9;
      result = (unsigned int)(v6 + 1);
      v17 = *(_WORD *)(v3 + 4LL * *(unsigned __int16 *)(v3 + 4 * v15 + 2) + 2) + 1;
      if ( *(unsigned __int16 *)(v3 + 4LL * *(unsigned __int16 *)(v3 + 4 * v15 + 2) + 2) + 1 <= (int)v9 )
      {
        result = (unsigned int)v6;
        v16 = *(unsigned __int16 *)(v3 + 4LL * *(unsigned __int16 *)(v3 + 4 * v15 + 2) + 2) + 1;
      }
      else
      {
        v17 = v9;
      }
      *(_WORD *)(v3 + 4 * v15 + 2) = v17;
      v6 = result;
      if ( (int)v15 <= v26 )
      {
        ++*((_WORD *)a1 + v16 + 1472);
        v18 = 0;
        if ( (int)v15 >= v8 )
          v18 = *(_DWORD *)(v27 + 4LL * ((int)v15 - v8));
        v19 = *(unsigned __int16 *)(v3 + 4 * v15);
        result = (unsigned int)(v19 * (v16 + v18));
        a1[1470] += result;
        if ( v7 )
        {
          result = v19 * (v18 + (unsigned int)*(unsigned __int16 *)(v7 + 4 * v15 + 2));
          a1[1471] += result;
        }
      }
      ++v14;
      --v13;
    }
    while ( v13 );
    if ( v6 )
    {
      do
      {
        for ( j = v9 - 1; !*((_WORD *)a1 + j + 1472); --j )
          ;
        v6 -= 2;
        --*((_WORD *)a1 + j + 1472);
        result = (unsigned int)(j + 1);
        *((_WORD *)a1 + (int)result + 1472) += 2;
        --*((_WORD *)a1 + v9 + 1472);
      }
      while ( v6 > 0 );
      if ( (_DWORD)v9 )
      {
        v21 = 573LL;
        do
        {
          result = (int)v9;
          v22 = *((unsigned __int16 *)a1 + (int)v9 + 1472);
          if ( *((_WORD *)a1 + (int)v9 + 1472) )
          {
            v23 = &a1[v21 + 744];
            do
            {
              --v23;
              --v21;
              result = *v23;
              if ( (int)result <= v26 )
              {
                v24 = *v23;
                result = *(unsigned __int16 *)(v3 + 4 * result + 2);
                if ( (_DWORD)result != (_DWORD)v9 )
                {
                  v25 = v9 - result;
                  result = *(unsigned __int16 *)(v3 + 4 * v24);
                  a1[1470] += result * v25;
                  *(_WORD *)(v3 + 4 * v24 + 2) = v9;
                }
                --v22;
              }
            }
            while ( v22 );
          }
          LODWORD(v9) = v9 - 1;
        }
        while ( (_DWORD)v9 );
      }
    }
  }
  return result;
}
