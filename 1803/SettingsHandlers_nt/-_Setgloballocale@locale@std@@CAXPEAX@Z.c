/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001B9D4
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001B7A8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18001C42C (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_180462E38 )
  {
    byte_180462E38 = 1;
    _Atexit(tidy_global);
  }
  qword_180462DE0 = a1;
}
