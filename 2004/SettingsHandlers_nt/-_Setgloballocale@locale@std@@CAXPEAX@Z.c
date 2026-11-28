/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18023A060
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180239E10 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18023AB38 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_180399518 )
  {
    byte_180399518 = 1;
    _Atexit(tidy_global);
  }
  qword_1803994D8 = a1;
}
