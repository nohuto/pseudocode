/*
 * XREFs of sub_1802AE938 @ 0x1802AE938
 * Callers:
 *     sub_1802AF0C4 @ 0x1802AF0C4 (sub_1802AF0C4.c)
 *     sub_180558328 @ 0x180558328 (sub_180558328.c)
 * Callees:
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 */

__int64 __fastcall sub_1802AE938(_WORD *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  int v5; // edx
  unsigned __int64 v6; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v6 = a4 >> 1;
    if ( v6 <= 0x7FFFFFFE )
    {
      return (unsigned int)sub_1801B6D80(a1, v4, a3, a3, v6);
    }
    else
    {
      v5 = -2147024809;
      *a1 = 0;
    }
  }
  return (unsigned int)v5;
}
