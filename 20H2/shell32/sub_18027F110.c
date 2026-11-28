/*
 * XREFs of sub_18027F110 @ 0x18027F110
 * Callers:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18027F110(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r9
  int v10; // eax
  void *v11; // rcx

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v5 = -2147467259;
  v6 = sub_1800A86B0(10);
  *a1 = (__int64)v6;
  if ( v6 )
  {
    v7 = sub_1800A86B0(10);
    if ( v7 )
    {
      v5 = 0;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = sub_1801119B0(0x10uLL);
        v9 = (__int64)v8;
        if ( v8 )
        {
          v8[1] = 0LL;
          *v8 = v2 + 32;
        }
        else
        {
          v9 = 0LL;
        }
        if ( !v9 )
          v5 = -2147024882;
        if ( !v5 )
        {
          do
          {
            LOBYTE(v10) = sub_180018930((__int64 ***)v9);
            if ( v10 )
              break;
            sub_180111ECC(v11);
            if ( *(int *)v7 <= 0 )
              v9 = 0LL;
            else
              v9 = sub_1800A6310((__int64)v7, *(_DWORD *)v7 - 1);
            if ( !v9 )
              v5 = 1;
            v2 &= -(__int64)(v9 != 0);
          }
          while ( !v5 );
          if ( !v5 )
          {
            v2 = (*(_QWORD *)(v9 + 8) + 8LL) & -(__int64)(*(_QWORD *)(v9 + 8) != 0LL);
            if ( (unsigned int)sub_18009ED20((__int64)v7, 0x7FFFFFFF, v9) == -1 )
            {
              v5 = -2147024882;
            }
            else if ( (unsigned int)sub_18009ED20(*a1, 0x7FFFFFFF, v2) == -1 )
            {
              v5 = -2147024882;
            }
          }
        }
      }
      while ( v2 );
      sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802807F0, 0LL);
    }
  }
  return (unsigned int)v5;
}
