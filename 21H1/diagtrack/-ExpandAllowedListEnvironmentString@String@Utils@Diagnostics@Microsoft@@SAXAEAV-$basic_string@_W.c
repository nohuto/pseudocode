/*
 * XREFs of ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085AA0
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800858A4 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 *     ?CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180272B38 (-CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x180083B84 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180083ECC (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x180083F30 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800840C0 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x180085C78 (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 *     ??1locale@std@@QEAA@XZ @ 0x180085D48 (--1locale@std@@QEAA@XZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800869E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x180097B24 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800C2CC8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(__int64 *a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  size_t v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  WCHAR *v13; // r9
  int v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[112]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v20[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+100h] [rbp+0h]
  unsigned __int64 v22; // [rsp+108h] [rbp+8h]
  _BYTE v23[32]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = a1[2];
  if ( v3 )
  {
    do
    {
      LODWORD(v4) = (_DWORD)a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v4 = *a1;
      v5 = std::_Traits_find<std::char_traits<wchar_t>>(v4, v3, v2, (unsigned int)L"%", 1LL);
      v6 = v5;
      if ( v5 == -1 )
        break;
      LODWORD(v7) = (_DWORD)a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v7 = *a1;
      v8 = std::_Traits_find<std::char_traits<wchar_t>>(v7, v3, (int)v5 + 1, (unsigned int)L"%", 1LL);
      if ( v8 == -1 )
        break;
      v9 = 1 - v6 + v8;
      std::wstring::substr(a1, (char *)v20, v6, v9);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v20, 1);
      v15 = 0LL;
      std::regex_traits<wchar_t>::regex_traits<wchar_t>(v16);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        (__int64)v18,
        (__int64)v16,
        (__int64)L"\\\\|\\.|\\+|\\*|\\?|\\^|\\$|\\[|\\]|\\{|\\}|\\(|\\)|\\||\\/",
        (__int64)L"",
        v14);
      v10 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile((__int64)v18);
      v11 = v10;
      if ( v10 )
        _InterlockedAdd((volatile signed __int32 *)(v10 + 44), 1u);
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(&v15);
      v15 = v11;
      std::vector<unsigned int>::_Tidy(v19);
      v12 = std::regex_replace<std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
              v23,
              v20,
              &v15);
      std::wstring::operator=((__int64)v20, v12);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(&v15);
      std::locale::~locale((std::locale *)v17);
      v13 = v20;
      if ( v22 >= 8 )
        v13 = *(WCHAR **)v20;
      std::wstring::replace(a1, v6, v9, v13, v21);
      v2 += v21;
      std::wstring::_Tidy_deallocate((__int64)v20);
      v3 = a1[2];
    }
    while ( v2 < v3 );
  }
}
