/*
 * XREFs of sub_1802843C4 @ 0x1802843C4
 * Callers:
 *     sub_180284430 @ 0x180284430 (sub_180284430.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180283E04 @ 0x180283E04 (sub_180283E04.c)
 */

__int64 __fastcall sub_1802843C4(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx

  v4 = sub_1801119B0(0x40uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180283E04((__int64)v4, a1);
  v6 = (v5 + 16) & -(__int64)(v5 != 0);
  *a2 = v6;
  return v6 == 0 ? 0x8007000E : 0;
}
