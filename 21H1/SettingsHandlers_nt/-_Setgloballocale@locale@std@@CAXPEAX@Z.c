/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1802387E0
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180238590 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x1802392B8 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_180398458 )
  {
    byte_180398458 = 1;
    _Atexit(tidy_global);
  }
  qword_180398418 = a1;
}
