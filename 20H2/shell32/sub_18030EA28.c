/*
 * XREFs of sub_18030EA28 @ 0x18030EA28
 * Callers:
 *     sub_180304100 @ 0x180304100 (sub_180304100.c)
 *     sub_180304138 @ 0x180304138 (sub_180304138.c)
 * Callees:
 *     sub_18030EF08 @ 0x18030EF08 (sub_18030EF08.c)
 *     sub_1803163D0 @ 0x1803163D0 (sub_1803163D0.c)
 *     sub_180318C10 @ 0x180318C10 (sub_180318C10.c)
 *     sub_180318C74 @ 0x180318C74 (sub_180318C74.c)
 */

__int64 __fastcall sub_18030EA28(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = sub_1803163D0();
  if ( v4 >= 0 )
  {
    sub_180318C10(a1, a1 + 56);
    sub_180318C74(a1, a2);
    *(_DWORD *)(a1 + 20) |= sub_18030EF08(v5, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return (unsigned int)v4;
}
