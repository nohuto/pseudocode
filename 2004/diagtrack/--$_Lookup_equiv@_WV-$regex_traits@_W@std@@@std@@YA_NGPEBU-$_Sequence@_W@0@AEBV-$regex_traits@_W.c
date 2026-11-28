/*
 * XREFs of ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x180208D08
 * Callers:
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801017A0 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1801232D8 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B5060 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18013FFA8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x180209A54 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // bl
  _QWORD *v6; // rax
  const void **v7; // r8
  __int64 v8; // rax
  unsigned int i; // esi
  _QWORD *v10; // rax
  void **v11; // r8
  __int64 v12; // rax
  unsigned __int16 *v13; // r8
  void **v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-29h] BYREF
  const void *v17[2]; // [rsp+28h] [rbp-21h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h]
  unsigned __int64 v19; // [rsp+40h] [rbp-9h]
  void *v20[2]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v21; // [rsp+58h] [rbp+Fh]
  unsigned __int64 v22; // [rsp+60h] [rbp+17h]
  _BYTE v23[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v5 = 0;
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(v20[0]) = 0;
  v18 = 0LL;
  v19 = 7LL;
  LOWORD(v17[0]) = 0;
  std::wstring::push_back(v17, a1);
  v6 = std::wstring::end(v17, &v16);
  v7 = v17;
  if ( v19 >= 8 )
    v7 = (const void **)v17[0];
  v8 = std::_Regex_traits<wchar_t>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
         a3,
         v23,
         v7,
         *v6);
  std::wstring::operator=((__int64)v17, v8);
  std::wstring::_Tidy_deallocate((__int64)v23);
LABEL_4:
  if ( a2 )
  {
    for ( i = 0; ; i += *a2 )
    {
      if ( i >= a2[3] )
      {
        a2 = (unsigned int *)*((_QWORD *)a2 + 3);
        goto LABEL_4;
      }
      std::wstring::assign(v20, (void *)(*((_QWORD *)a2 + 2) + 2LL * i), *a2);
      v10 = std::wstring::end(v20, &v16);
      v11 = v20;
      if ( v22 >= 8 )
        v11 = (void **)v20[0];
      v12 = std::_Regex_traits<wchar_t>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
              a3,
              v23,
              v11,
              *v10);
      std::wstring::operator=((__int64)v20, v12);
      std::wstring::_Tidy_deallocate((__int64)v23);
      v13 = (unsigned __int16 *)v17;
      if ( v19 >= 8 )
        v13 = (unsigned __int16 *)v17[0];
      v14 = v20;
      if ( v22 >= 8 )
        v14 = (void **)v20[0];
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v14, v21, v13, v18) )
        break;
    }
    v5 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return v5;
}
