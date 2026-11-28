/*
 * XREFs of ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DCA4
 * Callers:
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180215884 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180215EE8 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180216724 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?c_str@locale@std@@QEBAPEBDXZ @ 0x18021E714 (-c_str@locale@std@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(
        std::locale::facet **_Ppf,
        std::locale *_Ploc)
{
  char v4; // si
  std::locale::facet *v5; // rbx
  char *v6; // rdx
  std::_Locinfo v8; // [rsp+28h] [rbp-70h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (std::locale::facet *)operator new(0x10uLL);
    if ( v5 )
    {
      v6 = (char *)std::locale::c_str(_Ploc);
      std::_Locinfo::_Locinfo(&v8, v6);
      v4 = 1;
      v5->_Refs = 0;
      v5->__vftable = (std::locale::facet_vtbl *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v8);
  }
  return 4LL;
}
