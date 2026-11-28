/*
 * XREFs of sub_180316E3C @ 0x180316E3C
 * Callers:
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306390 @ 0x180306390 (sub_180306390.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 * Callees:
 *     sub_1803168F4 @ 0x1803168F4 (sub_1803168F4.c)
 *     sub_180318C10 @ 0x180318C10 (sub_180318C10.c)
 */

__int64 __fastcall sub_180316E3C(__int64 a1, int a2)
{
  int v4; // edi

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_DWORD *)(a1 + 20) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = sub_1803168F4(a1, a2);
    if ( v4 >= 0 )
    {
      sub_180318C10(a1, a1 + 56);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_DWORD *)(a1 + 16) = a2;
    }
  }
  return (unsigned int)v4;
}
