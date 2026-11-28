/*
 * XREFs of ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18012F6D8
 * Callers:
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x18012D0AC (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1801CEE40 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x180137194 (-_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x180188438 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct std::locale::facet *__fastcall std::use_facet<std::ctype<unsigned short>>(std::locale *this)
{
  unsigned __int64 v2; // rax
  const struct std::locale::facet *v3; // rbx
  _QWORD pExceptionObject[4]; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+58h] [rbp+10h] BYREF
  struct std::_Facet_base *v7; // [rsp+60h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v6, 0);
  v7 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<unsigned short>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<unsigned short>::id);
  v3 = std::locale::_Getfacet(this, v2);
  if ( !v3 )
  {
    v3 = v7;
    if ( !v7 )
    {
      if ( std::ctype<unsigned short>::_Getcat(&v7, this) == -1 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad cast";
        pExceptionObject[0] = &gsl::narrowing_error::`vftable';
        throw (std::bad_cast *)pExceptionObject;
      }
      v3 = v7;
      std::_Facetptr<std::ctype<unsigned short>>::_Psave = (__int64)v7;
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v7 + 8LL))(v7);
      std::_Facet_Register(v3);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v6);
  return v3;
}
