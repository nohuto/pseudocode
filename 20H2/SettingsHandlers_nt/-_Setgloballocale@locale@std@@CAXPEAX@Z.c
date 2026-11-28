/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18023C780
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18023C530 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18023D258 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_18039E658 )
  {
    byte_18039E658 = 1;
    _Atexit(tidy_global);
  }
  qword_18039E618 = a1;
}
