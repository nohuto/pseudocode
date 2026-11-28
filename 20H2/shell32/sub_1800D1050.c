/*
 * XREFs of sub_1800D1050 @ 0x1800D1050
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 *     sub_18041C230 @ 0x18041C230 (sub_18041C230.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     sub_1804F0AF0 @ 0x1804F0AF0 (sub_1804F0AF0.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     sub_1800D1108 @ 0x1800D1108 (sub_1800D1108.c)
 */

__int64 sub_1800D1050()
{
  int v0; // eax
  unsigned int v1; // ebx

  sub_1800D1108();
  v0 = dword_1806D7414;
  v1 = 0;
  if ( !dword_1806D7414 )
  {
    v0 = 2
       - ((unsigned int)SHCORE_123(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"NavPaneShowAllFolders",
                          0LL) != 0);
    dword_1806D7414 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
