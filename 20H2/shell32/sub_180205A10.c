/*
 * XREFs of sub_180205A10 @ 0x180205A10
 * Callers:
 *     sub_1802063DC @ 0x1802063DC (sub_1802063DC.c)
 * Callees:
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 */

__int64 __fastcall sub_180205A10(__int64 a1, IUnknown *a2, char a3, char a4)
{
  unsigned int v4; // r10d

  v4 = 1;
  if ( (a4 & 3) == 1 && (a3 & 0x10) == 0 && (a4 & 4) == 0 )
    return (unsigned int)sub_180205020(a1, a2);
  return v4;
}
