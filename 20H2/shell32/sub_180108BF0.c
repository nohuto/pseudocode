/*
 * XREFs of sub_180108BF0 @ 0x180108BF0
 * Callers:
 *     sub_1800F4390 @ 0x1800F4390 (sub_1800F4390.c)
 *     sub_1803EF660 @ 0x1803EF660 (sub_1803EF660.c)
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_180108C8C @ 0x180108C8C (sub_180108C8C.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 */

__int64 __fastcall sub_180108BF0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a2 + 2 * v8) );
    if ( a3 == -1LL )
    {
      v3 = v8;
      v7 = v8;
    }
    else if ( a3 >= v8 )
    {
      do
        ++v7;
      while ( *(_WORD *)(a2 + 2 * v7) );
    }
    else
    {
      v7 = a3;
    }
    v6 = sub_180108C8C(a1, v3);
    if ( v6 >= 0 )
    {
      sub_180062464(*(_WORD **)a1, v3 + 1, a2, v7);
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  else
  {
    sub_18010D244(a1);
  }
  return (unsigned int)v6;
}
