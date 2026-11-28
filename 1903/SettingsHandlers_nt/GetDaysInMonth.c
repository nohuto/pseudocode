/*
 * XREFs of GetDaysInMonth @ 0x1801F1F8C
 * Callers:
 *     CalcAbsoluteTime @ 0x1801F1718 (CalcAbsoluteTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDaysInMonth(int a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r10

  result = 0LL;
  v3 = (unsigned int)(a1 - 1);
  if ( (unsigned int)v3 <= 0xB )
  {
    if ( (a2 & 3) != 0 || a2 == 100 * (a2 / 0x64) && a2 != 400 * (a2 / 0x190) )
      return (unsigned int)(g_arGregorianDaysToMonth365[a1] - g_arGregorianDaysToMonth365[v3]);
    else
      return (unsigned int)(g_arGregorianDaysToMonth366[a1] - g_arGregorianDaysToMonth366[v3]);
  }
  return result;
}
