/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18015FF2C
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18016625C (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180089FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180095F80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1801613A0 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180168C50 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // si
  void **v6; // rbx
  _QWORD *v7; // rax
  void **v8; // rax
  int v9; // r14d
  unsigned int v10; // eax
  void **v11; // rbx
  _QWORD *v12; // rax
  void **v13; // rax
  _BYTE v15[8]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v16; // [rsp+30h] [rbp-41h]
  void *v17[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-21h]
  void *v19[4]; // [rsp+58h] [rbp-19h] BYREF
  void *v20[4]; // [rsp+78h] [rbp+7h] BYREF

  v16 = -2LL;
  v18 = 7LL;
  v5 = 0;
  v17[2] = 0LL;
  LOWORD(v17[0]) = 0;
  std::wstring::wstring((__int64)v19);
  v6 = v19;
  if ( v19[3] >= (void *)8 )
    v6 = (void **)v19[0];
  v7 = (_QWORD *)std::wstring::end(v19, v15);
  v8 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                  a3,
                  v20,
                  v6,
                  *v7);
  std::wstring::assign(v19, v8);
  std::wstring::_Tidy(v20, 1, 0LL);
  while ( a2 )
  {
    v9 = 0;
    if ( (int)a2[3] > 0 )
    {
      v10 = *a2;
      while ( 1 )
      {
        std::wstring::assign(v17, (void *)(*((_QWORD *)a2 + 2) + 2LL * v9), v10);
        v11 = v17;
        if ( v18 >= 8 )
          v11 = (void **)v17[0];
        v12 = (_QWORD *)std::wstring::end(v17, v15);
        v13 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                         a3,
                         v20,
                         v11,
                         *v12);
        std::wstring::assign(v17, v13);
        std::wstring::_Tidy(v20, 1, 0LL);
        if ( !(unsigned int)std::wstring::compare((__int64)v17, v19) )
          break;
        v10 = *a2;
        v9 += *a2;
        if ( v9 >= (int)a2[3] )
          goto LABEL_10;
      }
      v5 = 1;
      break;
    }
LABEL_10:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v17, 1, 0LL);
  return v5;
}
