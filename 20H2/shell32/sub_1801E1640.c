/*
 * XREFs of sub_1801E1640 @ 0x1801E1640
 * Callers:
 *     sub_180120080 @ 0x180120080 (sub_180120080.c)
 *     sub_180120110 @ 0x180120110 (sub_180120110.c)
 *     sub_1801201A0 @ 0x1801201A0 (sub_1801201A0.c)
 *     sub_1801DF760 @ 0x1801DF760 (sub_1801DF760.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801DCCE0 @ 0x1801DCCE0 (sub_1801DCCE0.c)
 */

__int64 __fastcall sub_1801E1640(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1801119B0(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1801DCCE0((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
