/*
 * XREFs of sub_1802F3330 @ 0x1802F3330
 * Callers:
 *     sub_1802EFC80 @ 0x1802EFC80 (sub_1802EFC80.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1802F3330(__int64 a1, DWORD *a2, _DWORD *a3, char a4, char a5)
{
  DWORD result; // eax

  if ( (a4 & 4) != 0 )
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 2;
  }
  else if ( (a4 & 8) != 0 )
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 3;
  }
  else
  {
    result = GetSysColor(13);
    *a2 = result;
    *a3 = 4;
  }
  if ( (a5 & 1) != 0 )
  {
    result = GetSysColor(14);
    *a2 = result;
  }
  return result;
}
