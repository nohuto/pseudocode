/*
 * XREFs of sub_1802CE770 @ 0x1802CE770
 * Callers:
 *     sub_1800F8650 @ 0x1800F8650 (sub_1800F8650.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 */

bool __fastcall sub_1802CE770(__int64 a1, const WCHAR *a2, char *a3)
{
  char v3; // di
  int v6; // ebx
  LPCWCH *i; // rsi

  v3 = 0;
  v6 = 0;
  for ( i = (LPCWCH *)&off_1805D5380; CompareStringOrdinal(a2, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v6 >= 0xB )
      return v3;
  }
  return (int)sub_180056860(
                a3,
                260LL,
                (const char *)L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                *(&off_1805D5380 + 2 * v6 + 1)) >= 0;
}
