/*
 * XREFs of sub_1C00248BC @ 0x1C00248BC
 * Callers:
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C003FC6C @ 0x1C003FC6C (sub_1C003FC6C.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00248BC(__int64 a1, unsigned __int8 *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1782) = 1;
    *(_QWORD *)(a1 + 1784) = *(_QWORD *)a2;
  }
  else
  {
    sub_1C000AB60(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1780), 8u);
  }
  return 0LL;
}
