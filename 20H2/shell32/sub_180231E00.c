/*
 * XREFs of sub_180231E00 @ 0x180231E00
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 * Callees:
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 */

__int64 __fastcall sub_180231E00(__int64 a1, __int64 a2, const WCHAR *a3, __int16 a4)
{
  unsigned int v4; // r10d

  v4 = a3 != 0LL ? 1 : 3;
  if ( ((a3 != 0LL ? 1 : 3) & 2) != 0 && (a4 & 0x400) == 0 )
    v4 |= 4u;
  SHELL32_898(a2, *(_QWORD *)(a1 + 8), a3, *(_QWORD *)(a1 + 128), v4, 0LL, 0);
  return 0LL;
}
