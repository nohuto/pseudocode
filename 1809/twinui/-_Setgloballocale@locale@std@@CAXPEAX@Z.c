/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18009DB50
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18009D900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18009E4F4 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_1805A7638 )
  {
    byte_1805A7638 = 1;
    _Atexit(tidy_global);
  }
  qword_1805A75E0 = a1;
}
