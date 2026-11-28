/*
 * XREFs of ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x18017ADFC
 * Callers:
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180186AC8 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18018821C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18005ED44 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x18017C568 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // di
  __int128 *v6; // rcx
  __int128 *v7; // r8
  __int64 v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int128 *v11; // rcx
  __int128 *v12; // r8
  __int64 v13; // rax
  char *v14; // r8
  char *v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-29h]
  __int128 v18; // [rsp+30h] [rbp-21h] BYREF
  __int64 v19; // [rsp+40h] [rbp-11h]
  unsigned __int64 v20; // [rsp+48h] [rbp-9h]
  __int128 v21; // [rsp+50h] [rbp-1h] BYREF
  __int64 v22; // [rsp+60h] [rbp+Fh]
  unsigned __int64 v23; // [rsp+68h] [rbp+17h]
  _BYTE v24[32]; // [rsp+70h] [rbp+1Fh] BYREF

  v5 = 0;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21) = 0;
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18) = 0;
  std::wstring::push_back((void **)&v18, a1);
  v6 = &v18;
  if ( v20 >= 8 )
    v6 = (__int128 *)v18;
  v7 = &v18;
  if ( v20 >= 8 )
    v7 = (__int128 *)v18;
  v8 = std::_Regex_traits<wchar_t>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
         a3,
         v24,
         v7,
         (char *)v6 + 2 * v19,
         -2LL);
  std::wstring::operator=(&v18, v8);
  std::wstring::_Tidy_deallocate((__int64)v24);
  while ( a2 )
  {
    v9 = 0;
    if ( a2[3] )
    {
      v10 = *a2;
      while ( 1 )
      {
        std::wstring::assign((char *)&v21, (const void *)(*((_QWORD *)a2 + 2) + 2LL * v9), v10);
        v11 = &v21;
        if ( v23 >= 8 )
          v11 = (__int128 *)v21;
        v12 = &v21;
        if ( v23 >= 8 )
          v12 = (__int128 *)v21;
        v13 = std::_Regex_traits<wchar_t>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
                a3,
                v24,
                v12,
                (char *)v11 + 2 * v22,
                v17);
        std::wstring::operator=(&v21, v13);
        std::wstring::_Tidy_deallocate((__int64)v24);
        v14 = (char *)&v18;
        if ( v20 >= 8 )
          v14 = (char *)v18;
        v15 = (char *)&v21;
        if ( v23 >= 8 )
          v15 = (char *)v21;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v15, v22, v14, v19) )
          break;
        v10 = *a2;
        v9 += *a2;
        if ( v9 >= a2[3] )
          goto LABEL_18;
      }
      v5 = 1;
      break;
    }
LABEL_18:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  std::wstring::_Tidy_deallocate((__int64)&v18);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  return v5;
}
