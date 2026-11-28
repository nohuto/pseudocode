/*
 * XREFs of ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CF24C
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1801CF030 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18000AF34 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180037F64 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180049F00 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180138118 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x1801CEC60 (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1801CEE40 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 */

// Hidden C++ exception states: #wind=3
_UNKNOWN **__fastcall Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString(__int64 *a1)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // rax
  struct std::_Node_base *v8[3]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v10; // [rsp+68h] [rbp-29h] BYREF
  __int64 v11; // [rsp+78h] [rbp-19h]
  __int64 v12[4]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v13[32]; // [rsp+A8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a1[2]; result = (_UNKNOWN **)std::wstring::_Tidy_deallocate((__int64)&v10) )
  {
    result = (_UNKNOWN **)std::wstring::find(a1, L"%", i);
    v4 = (unsigned __int64)result;
    if ( result == (_UNKNOWN **)-1LL )
      break;
    result = (_UNKNOWN **)std::wstring::find(a1, L"%", (unsigned __int64)result + 1);
    if ( result == (_UNKNOWN **)-1LL )
      break;
    v5 = (unsigned __int64)result + 1 - v4;
    std::wstring::substr(a1, (__int64)&v10, v4, v5);
    std::wstring::wstring((__int64)v12, (__int64)&v10);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v10, 1);
    if ( (unsigned int)std::wstring::compare(v12, (__int64)&v10) )
    {
      v6 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(v8);
      v7 = std::regex_replace<std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
             (__int64)v13,
             (unsigned __int16 *)&v10,
             v6);
      std::wstring::operator=(&v10, v7);
      std::wstring::_Tidy_deallocate((__int64)v13);
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v8);
      std::locale::~locale((std::locale *)v9);
      std::wstring::replace((__int64)a1, v4, v5, &v10);
    }
    i += v11;
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return result;
}
