/*
 * XREFs of ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ @ 0x1800EF710
 * Callers:
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x180255504 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 * Callees:
 *     <none>
 */

std::locale::_Locimp *__fastcall std::locale::_Getgloballocale()
{
  return global_locale._Ptr;
}
