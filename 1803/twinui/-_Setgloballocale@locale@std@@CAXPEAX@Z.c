/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x180058C54
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180058A28 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18005940C (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_1805552F8 )
  {
    byte_1805552F8 = 1;
    _Atexit(tidy_global);
  }
  qword_1805552A0 = a1;
}
