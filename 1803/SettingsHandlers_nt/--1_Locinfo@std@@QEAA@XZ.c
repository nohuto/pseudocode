/*
 * XREFs of ??1_Locinfo@std@@QEAA@XZ @ 0x180097C78
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800A8E1C (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800A8ED8 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800A8F94 (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     _std::numpunct_unsigned_short_::_Getcat_::_1_::dtor$1 @ 0x1800A904B (_std--numpunct_unsigned_short_--_Getcat_--_1_--dtor$1.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180166CCC (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x1800130A8 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x18001B948 (-_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z.c)
 */

void __fastcall std::_Locinfo::~_Locinfo(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)this);
  std::_Yarn<char>::_Tidy(this + 11);
  std::_Yarn<char>::_Tidy(this + 9);
  v2 = this[7];
  if ( v2 )
    free(v2);
  this[7] = 0LL;
  v3 = this[5];
  if ( v3 )
    free(v3);
  this[5] = 0LL;
  std::_Yarn<char>::_Tidy(this + 3);
  std::_Yarn<char>::_Tidy(this + 1);
  std::_Lockit::~_Lockit((std::_Lockit *)this);
}
