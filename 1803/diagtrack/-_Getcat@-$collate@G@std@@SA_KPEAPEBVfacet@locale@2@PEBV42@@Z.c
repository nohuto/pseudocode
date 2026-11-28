/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18013700C
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x18012F5E4 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180138878 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<unsigned short>::_Getcat(struct _Collvec **a1, __int64 a2)
{
  struct _Collvec *v4; // rsi
  __int64 v5; // rax
  std::_Locinfo *v6; // rbx
  struct _Collvec v8; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v9[104]; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v10[32]; // [rsp+B0h] [rbp-38h] BYREF

  if ( a1 && !*a1 )
  {
    v4 = (struct _Collvec *)operator new(0x20uLL);
    v5 = std::locale::name(a2, v10);
    if ( *(_QWORD *)(v5 + 24) >= 0x10uLL )
      v5 = *(_QWORD *)v5;
    v6 = (std::_Locinfo *)std::_Locinfo::_Locinfo((std::_Locinfo *)v9, (const char *)v5);
    std::locale::facet::facet((std::locale::facet *)v4, 0LL);
    *(_QWORD *)&v4->_Page = &std::collate<unsigned short>::`vftable';
    v4[1] = *std::_Locinfo::_Getcoll(v6, &v8);
    *a1 = v4;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
    std::string::_Tidy_deallocate((__int64)v10);
  }
  return 1LL;
}
