/*
 * XREFs of ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802300AC (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B420 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045890 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18005C6F4 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180176300 (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x18017640C (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180182334 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18022FAC0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x18022FD80 (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 */

// Hidden C++ exception states: #wind=6
_UNKNOWN **__fastcall Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString(__int64 *a1)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // rax
  char *v7; // r9
  struct std::_Node_base *v8; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-41h] BYREF
  struct std::locale::_Locimp *v11; // [rsp+58h] [rbp-39h]
  __int64 v12; // [rsp+60h] [rbp-31h]
  _QWORD *v13; // [rsp+68h] [rbp-29h]
  __int128 v14; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp-11h]
  unsigned __int64 v16; // [rsp+88h] [rbp-9h]
  __int64 v17[4]; // [rsp+90h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+B0h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  v12 = -2LL;
  for ( i = 0LL; i < a1[2]; result = (_UNKNOWN **)std::wstring::_Tidy_deallocate((__int64)&v14) )
  {
    result = (_UNKNOWN **)std::wstring::find(a1, L"%", i);
    v4 = (unsigned __int64)result;
    if ( result == (_UNKNOWN **)-1LL )
      break;
    result = (_UNKNOWN **)std::wstring::find(a1, L"%", (unsigned __int64)result + 1);
    if ( result == (_UNKNOWN **)-1LL )
      break;
    v5 = (unsigned __int64)result + 1 - v4;
    std::wstring::substr((__int64)a1, &v14, v4);
    std::wstring::wstring((__int64)v17);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v14, 1);
    if ( (unsigned int)std::wstring::compare(v17, (__int64)&v14) )
    {
      v8 = 0LL;
      v13 = v9;
      v11 = std::locale::_Init(1);
      v9[0] = std::use_facet<std::collate<wchar_t>>((std::locale *)v10);
      v9[1] = std::use_facet<std::ctype<wchar_t>>((std::locale *)v10);
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
        &v8,
        (__int64)L"\\\\|\\.|\\+|\\*|\\?|\\^|\\$|\\[|\\]|\\{|\\}|\\(|\\)|\\||\\/",
        (__int64)L"");
      v6 = std::regex_replace<std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
             (__int64)v18,
             (unsigned __int16 *)&v14,
             (__int64 *)&v8);
      std::wstring::operator=(&v14, v6);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(&v8);
      std::locale::~locale((std::locale *)v10);
      v7 = (char *)&v14;
      if ( v16 >= 8 )
        v7 = (char *)v14;
      std::wstring::replace(a1, v4, v5, v7, v15);
    }
    i += v15;
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  return result;
}
