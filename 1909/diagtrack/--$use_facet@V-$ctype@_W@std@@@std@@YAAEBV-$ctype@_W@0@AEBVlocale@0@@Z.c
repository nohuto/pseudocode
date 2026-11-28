/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180109794
 * Callers:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1801049AC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_1801049AC.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180179C80 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180250ACC (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1802758CC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x18011C1F8 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1801E7EAC (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<wchar_t>>(std::locale *this)
{
  unsigned __int64 v2; // rax
  struct std::_Facet_base *v3; // rbx
  struct std::_Facet_base *v4; // rbx
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-18h] BYREF
  char v7; // [rsp+68h] [rbp+28h] BYREF
  struct std::_Facet_base *v8; // [rsp+70h] [rbp+30h] BYREF
  struct std::_Facet_base *v9; // [rsp+78h] [rbp+38h]

  std::_Lockit::_Lockit((std::_Lockit *)&v7, 0);
  v8 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<wchar_t>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<wchar_t>::id);
  v3 = std::locale::_Getfacet(this, v2);
  if ( !v3 )
  {
    v3 = v8;
    if ( !v8 )
    {
      if ( std::ctype<wchar_t>::_Getcat(&v8, this) == -1 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad cast";
        pExceptionObject[0] = &gsl::narrowing_error::`vftable';
        throw (std::bad_cast *)pExceptionObject;
      }
      v4 = v8;
      v9 = v8;
      std::_Facet_Register(v8);
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = v8;
      std::_Facetptr<std::ctype<wchar_t>>::_Psave = (__int64)v8;
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v7);
  return v3;
}
