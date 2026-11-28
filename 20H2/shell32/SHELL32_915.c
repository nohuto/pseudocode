/*
 * XREFs of SHELL32_915 @ 0x180094DD0
 * Callers:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     sub_180094BD0 @ 0x180094BD0 (sub_180094BD0.c)
 *     SHELL32_SHCreateLocalServer @ 0x1802AA070 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     sub_180094E44 @ 0x180094E44 (sub_180094E44.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 */

HRESULT __fastcall SHELL32_915(IID *rclsid, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)sub_180094F2C() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    sub_180094E44(rclsid, 0LL);
    return CoCreateInstance(rclsid, 0LL, a2 | 4, a3, a4);
  }
}
