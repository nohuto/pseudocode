/*
 * XREFs of ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180176300
 * Callers:
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1801739F0 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64 (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x18025A3FC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180181164 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x1801812F4 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1801DDB7C (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct std::_Facet_base *__fastcall std::use_facet<std::collate<wchar_t>>(std::locale *this)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rax
  struct std::_Facet_base *v4; // rbx
  _QWORD pExceptionObject[4]; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+58h] [rbp+10h] BYREF
  struct std::_Facet_base *v8; // [rsp+60h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v7, 0);
  v2 = std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v8 = (struct std::_Facet_base *)std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64(std::collate<wchar_t>::id);
  v4 = std::locale::_Getfacet(this, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = (struct std::_Facet_base *)v2;
    }
    else
    {
      if ( std::collate<wchar_t>::_Getcat(&v8, this) == -1 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad cast";
        pExceptionObject[0] = &gsl::narrowing_error::`vftable';
        throw (std::bad_cast *)pExceptionObject;
      }
      v4 = v8;
      std::_Facet_Register(v8);
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v4 + 8LL))(v4);
      std::_Facetptr<std::collate<wchar_t>>::_Psave = (__int64)v4;
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v7);
  return v4;
}
