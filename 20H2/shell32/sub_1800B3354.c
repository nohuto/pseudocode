/*
 * XREFs of sub_1800B3354 @ 0x1800B3354
 * Callers:
 *     sub_1800B31D4 @ 0x1800B31D4 (sub_1800B31D4.c)
 *     sub_180367740 @ 0x180367740 (sub_180367740.c)
 * Callees:
 *     <none>
 */

bool sub_1800B3354()
{
  int v0; // eax

  v0 = dword_1806D7528;
  if ( !dword_1806D7528 )
  {
    v0 = 2
       - ((unsigned int)SHCORE_123(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"ForceHomeGroupOn",
                          0LL) != 0);
    dword_1806D7528 = v0;
  }
  return v0 == 1;
}
