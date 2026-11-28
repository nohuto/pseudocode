/*
 * XREFs of ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180250ACC
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18024FCB0 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 *     ?CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180253150 (-CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B508 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180014384 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045EC8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800B2D58 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180109794 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18017B654 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x18017C69C (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188510 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x18024F9A4 (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 */

// Hidden C++ exception states: #wind=5
_UNKNOWN **__fastcall Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(__int64 *a1)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // r14
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  char *v7; // r9
  struct std::_Node_base *v8; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-21h] BYREF
  struct std::locale::_Locimp *v11; // [rsp+58h] [rbp-19h]
  __int64 v12; // [rsp+60h] [rbp-11h]
  _QWORD *v13; // [rsp+68h] [rbp-9h]
  __int128 v14; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp+Fh]
  unsigned __int64 v16; // [rsp+88h] [rbp+17h]
  _BYTE v17[32]; // [rsp+90h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF

  result = &retaddr;
  v12 = -2LL;
  for ( i = 0LL; i < a1[2]; result = (_UNKNOWN **)std::wstring::_Tidy_deallocate((__int64)&v14) )
  {
    result = (_UNKNOWN **)std::wstring::find(a1, (__int64)L"%", i);
    v4 = (unsigned __int64)result;
    if ( result == (_UNKNOWN **)-1LL )
      break;
    result = (_UNKNOWN **)std::wstring::find(a1, (__int64)L"%", (unsigned __int64)result + 1);
    if ( result == (_UNKNOWN **)-1LL )
      break;
    v5 = (unsigned __int64)result + 1 - v4;
    std::wstring::substr((__int64)a1, &v14, v4);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v14, 1);
    v8 = 0LL;
    v13 = v9;
    v11 = std::locale::_Init(1);
    v9[0] = std::use_facet<std::collate<wchar_t>>((std::locale *)v10);
    v9[1] = std::use_facet<std::ctype<wchar_t>>((std::locale *)v10);
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
      (__int64 *)&v8,
      (__int64)L"\\\\|\\.|\\+|\\*|\\?|\\^|\\$|\\[|\\]|\\{|\\}|\\(|\\)|\\||\\/",
      (__int64)L"");
    v6 = std::regex_replace<std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
           (__int64)v17,
           (unsigned __int16 *)&v14,
           (__int64 *)&v8);
    std::wstring::operator=(&v14, v6);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(&v8);
    std::locale::~locale((std::locale *)v10);
    v7 = (char *)&v14;
    if ( v16 >= 8 )
      v7 = (char *)v14;
    std::wstring::replace(a1, v4, v5, v7, v15);
    i += v15;
  }
  return result;
}
