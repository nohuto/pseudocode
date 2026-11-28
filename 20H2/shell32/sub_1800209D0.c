/*
 * XREFs of sub_1800209D0 @ 0x1800209D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 */

__int64 __fastcall sub_1800209D0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (SHELL32_850((LPCWCH)(a1 + 140), (LPCWCH)(a2 + 140)) & 0xA) != 0 )
  {
    sub_180055790(a2, 70LL, a1);
    return 0;
  }
  return v4;
}
