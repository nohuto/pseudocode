/*
 * XREFs of sub_1801E345C @ 0x1801E345C
 * Callers:
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1801E345C(__int64 a1, int a2, __int64 a3)
{
  _WORD *v4; // rcx

  *(_QWORD *)(a1 + 172) = 0LL;
  *(_BYTE *)(a1 + 180) = 0;
  v4 = (_WORD *)(a1 + 12);
  *(_QWORD *)a1 = off_1805B2A20;
  *v4 = 0;
  *(_DWORD *)(a1 + 8) = a2;
  if ( a3 )
    sub_180055790(v4, 80LL, a3);
  return a1;
}
