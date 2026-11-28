/*
 * XREFs of sub_180300F34 @ 0x180300F34
 * Callers:
 *     sub_180305BB0 @ 0x180305BB0 (sub_180305BB0.c)
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 *     sub_18030B27C @ 0x18030B27C (sub_18030B27C.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_18030C1E8 @ 0x18030C1E8 (sub_18030C1E8.c)
 *     sub_18030E410 @ 0x18030E410 (sub_18030E410.c)
 *     sub_18030E84C @ 0x18030E84C (sub_18030E84C.c)
 *     sub_180311B48 @ 0x180311B48 (sub_180311B48.c)
 *     sub_180312374 @ 0x180312374 (sub_180312374.c)
 *     sub_18031245C @ 0x18031245C (sub_18031245C.c)
 *     sub_180313120 @ 0x180313120 (sub_180313120.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 * Callees:
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 */

__int64 __fastcall sub_180300F34(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // r15
  __int64 *v9; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = sub_1801C0D84((__int64)a2, v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = (__int64 *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v6 = sub_1801C0D84((__int64)a2, v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (__int64 *)(*a2 + 8 * a2[1]++);
    if ( v9 )
      sub_18028D3C8(v9, v8);
    ++v5;
  }
  return (unsigned int)v6;
}
