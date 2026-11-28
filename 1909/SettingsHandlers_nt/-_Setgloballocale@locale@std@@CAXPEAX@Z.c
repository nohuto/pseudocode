/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001CD10
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001CAC0 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18001D80C (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_180365D90 )
  {
    byte_180365D90 = 1;
    _Atexit(tidy_global);
  }
  qword_180365D38 = a1;
}
