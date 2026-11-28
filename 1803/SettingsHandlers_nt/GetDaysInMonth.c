/*
 * XREFs of GetDaysInMonth @ 0x18021D5FC
 * Callers:
 *     CalcAbsoluteTime @ 0x18021CDAC (CalcAbsoluteTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDaysInMonth(int a1, unsigned int a2)
{
  unsigned int v3; // edx

  v3 = 0;
  if ( (unsigned int)(a1 - 1) <= 0xB )
  {
    if ( (a2 & 3) != 0 || a2 == 100 * (a2 / 0x64) && a2 != 400 * (a2 / 0x190) )
      return (unsigned int)(g_arGregorianDaysToMonth365[a1] - g_arGregorianDaysToMonth365[a1 - 1]);
    else
      return (unsigned int)(g_arGregorianDaysToMonth366[a1] - g_arGregorianDaysToMonth366[a1 - 1]);
  }
  return v3;
}
