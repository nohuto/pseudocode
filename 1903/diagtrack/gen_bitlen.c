/*
 * XREFs of gen_bitlen @ 0x1801ED510
 * Callers:
 *     build_tree @ 0x1801ED1A4 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(int *a1, __int64 *a2)
{
  _WORD *v2; // rdi
  __int64 v3; // rbx
  __int64 *v5; // rax
  int v6; // r10d
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // r12d
  __int64 v11; // rdx
  int v12; // r11d
  __int64 result; // rax
  __int64 v14; // rdi
  int *v15; // rsi
  __int64 v16; // r9
  int v17; // r14d
  __int64 v18; // rbp
  int v19; // ecx
  int v20; // r9d
  int i; // ecx
  __int64 v22; // r10
  int v23; // edi
  int *v24; // r9
  __int64 v25; // r11
  int v26; // eax
  unsigned int v27; // [rsp+38h] [rbp+8h]

  v2 = a1 + 738;
  v3 = *a2;
  v27 = *((_DWORD *)a2 + 2);
  v5 = (__int64 *)a2[2];
  v6 = 0;
  v7 = 16LL;
  v8 = *v5;
  v9 = v5[1];
  v10 = *((_DWORD *)v5 + 4);
  v11 = *((int *)v5 + 6);
  while ( v7 )
  {
    *v2++ = 0;
    --v7;
  }
  *(_WORD *)(v3 + 4LL * a1[a1[1320] + 746] + 2) = 0;
  v12 = a1[1320] + 1;
  result = v12;
  if ( v12 < 573LL )
  {
    v14 = 573LL - v12;
    v15 = &a1[v12 + 746];
    do
    {
      v16 = *v15;
      v17 = v11;
      v18 = v16;
      result = (unsigned int)(v6 + 1);
      if ( *(unsigned __int16 *)(v3 + 4LL * *(unsigned __int16 *)(v3 + 4 * v16 + 2) + 2) + 1 <= (int)v11 )
      {
        v17 = *(unsigned __int16 *)(v3 + 4LL * *(unsigned __int16 *)(v3 + 4 * v16 + 2) + 2) + 1;
        result = (unsigned int)v6;
      }
      *(_WORD *)(v3 + 4 * v16 + 2) = v17;
      v6 = result;
      if ( (int)v16 <= (int)v27 )
      {
        ++*((_WORD *)a1 + v17 + 1476);
        v19 = 0;
        if ( (int)v16 >= v10 )
          v19 = *(_DWORD *)(v9 + 4LL * ((int)v16 - v10));
        v20 = *(unsigned __int16 *)(v3 + 4 * v16);
        result = (unsigned int)(v20 * (v17 + v19));
        a1[1472] += result;
        if ( v8 )
        {
          result = v20 * (v19 + (unsigned int)*(unsigned __int16 *)(v8 + 4 * v18 + 2));
          a1[1473] += result;
        }
      }
      ++v15;
      --v14;
    }
    while ( v14 );
    if ( v6 )
    {
      do
      {
        for ( i = v11 - 1; !*((_WORD *)a1 + i + 1476); --i )
          ;
        result = i;
        v6 -= 2;
        --*((_WORD *)a1 + i + 1476);
        *((_WORD *)a1 + i + 1477) += 2;
        --*((_WORD *)a1 + v11 + 1476);
      }
      while ( v6 > 0 );
      if ( (_DWORD)v11 )
      {
        v22 = 573LL;
        do
        {
          result = (int)v11;
          v23 = *((unsigned __int16 *)a1 + (int)v11 + 1476);
          if ( *((_WORD *)a1 + (int)v11 + 1476) )
          {
            result = v27;
            v24 = &a1[v22 + 746];
            do
            {
              --v22;
              if ( *--v24 <= (int)result )
              {
                v25 = *v24;
                v26 = *(unsigned __int16 *)(v3 + 4 * v25 + 2);
                if ( v26 != (_DWORD)v11 )
                {
                  a1[1472] += *(unsigned __int16 *)(v3 + 4 * v25) * (v11 - v26);
                  *(_WORD *)(v3 + 4 * v25 + 2) = v11;
                }
                result = v27;
                --v23;
              }
            }
            while ( v23 );
          }
          LODWORD(v11) = v11 - 1;
        }
        while ( (_DWORD)v11 );
      }
    }
  }
  return result;
}
