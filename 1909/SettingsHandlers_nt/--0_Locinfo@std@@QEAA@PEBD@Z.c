/*
 * XREFs of ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x1800B7604
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800CDF14 (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800CDFDC (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800CE0A4 (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801308BC (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z @ 0x18001CC04 (-_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001CE20 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800B7850 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
std::_Locinfo *__fastcall std::_Locinfo::_Locinfo(std::_Locinfo *this, char *a2)
{
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit(this, 0);
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  if ( !a2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)pExceptionObject, "bad locale name");
    throw (std::runtime_error *)pExceptionObject;
  }
  std::_Locinfo::_Locinfo_ctor((void **)this, a2);
  return this;
}
