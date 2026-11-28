/*
 * XREFs of sub_18004C378 @ 0x18004C378
 * Callers:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

__int64 __fastcall sub_18004C378(__int64 a1, int a2, unsigned __int16 *a3, char **a4)
{
  unsigned __int16 *v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _WORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  if ( a3 && *a3 )
  {
    v16 = 0LL;
    v8 = sub_180053E00(a1, a3);
    if ( v8
      && (++*(_DWORD *)(v8 + 8),
          v5 = (unsigned __int16 *)((char *)v5 + *v5),
          (int)sub_180053B70((int)v8 + 8, 0, (_DWORD)v5, (unsigned int)&v16, (__int64)&v17) >= 0) )
    {
      v9 = v17;
      v7 = v16;
    }
    else
    {
      v16 = v7;
      v15 = (unsigned __int16 *)((char *)v5 + *v5);
      if ( v15 && *v15 )
        v9 = 4;
      else
        v9 = 6;
    }
  }
  else
  {
    v9 = 15;
  }
  if ( (v9 & a2) != 0 )
    a2 &= v9 | 0x10000008;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v10 = -2147024882;
    v11 = sub_1801119B0(40LL, &unk_1806D9678);
    v16 = v11;
    v13 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = a2;
      *(_QWORD *)(v11 + 8) = v7;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 32) = 0LL;
      *(_QWORD *)(v11 + 16) = v7 + 40;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    *a4 = (char *)v13;
    if ( v13 )
    {
      if ( (*(_BYTE *)v13 & 8) != 0 && (int)sub_18027F110(v13 + 32, *(_QWORD *)(v13 + 8), v12) < 0 )
      {
        if ( *a4 )
          sub_180017184(*a4);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v10;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
