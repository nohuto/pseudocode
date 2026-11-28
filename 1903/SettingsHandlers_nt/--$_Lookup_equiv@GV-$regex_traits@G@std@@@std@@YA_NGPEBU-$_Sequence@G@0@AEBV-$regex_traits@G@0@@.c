/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012AEC4
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012F054 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800B141C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1800B5CFC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CC974 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800CD7F8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012B9E8 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // si
  void **v6; // rbx
  __int64 v7; // r9
  void **v8; // rax
  int v9; // r14d
  unsigned int v10; // eax
  void **v11; // rbx
  _QWORD *v12; // rax
  void **v13; // rax
  _QWORD v15[2]; // [rsp+28h] [rbp-49h] BYREF
  void *v16[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-21h]
  void *v18[4]; // [rsp+58h] [rbp-19h] BYREF
  void *v19[4]; // [rsp+78h] [rbp+7h] BYREF

  v15[1] = -2LL;
  v17 = 7LL;
  v5 = 0;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  std::wstring::wstring((__int64)v18);
  v6 = v18;
  if ( v18[3] >= (void *)8 )
    v6 = (void **)v18[0];
  v7 = *std::wstring::end(v18, v15);
  v8 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                  a3,
                  v19,
                  v6,
                  v7);
  std::wstring::assign(v18, v8);
  std::wstring::_Tidy(v19, 1, 0LL);
  while ( a2 )
  {
    v9 = 0;
    if ( (int)a2[3] > 0 )
    {
      v10 = *a2;
      while ( 1 )
      {
        std::wstring::assign(v16, (_BYTE *)(*((_QWORD *)a2 + 2) + 2LL * v9), v10);
        v11 = v16;
        if ( v17 >= 8 )
          v11 = (void **)v16[0];
        v12 = std::wstring::end(v16, v15);
        v13 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                         a3,
                         v19,
                         v11,
                         *v12);
        std::wstring::assign(v16, v13);
        std::wstring::_Tidy(v19, 1, 0LL);
        if ( !(unsigned int)std::wstring::compare((__int64)v16, v18) )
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
  std::wstring::_Tidy(v18, 1, 0LL);
  std::wstring::_Tidy(v16, 1, 0LL);
  return v5;
}
