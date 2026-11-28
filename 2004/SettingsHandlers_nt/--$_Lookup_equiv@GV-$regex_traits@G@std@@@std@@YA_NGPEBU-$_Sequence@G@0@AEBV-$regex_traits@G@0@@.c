/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800DC158
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800DA1C0 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DD14C (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        int *a2,
        __int64 a3)
{
  char v5; // si
  void **v6; // rdi
  int v7; // edi
  unsigned int v8; // eax
  void **v9; // rcx
  void **v10; // r8
  void **v11; // r14
  __int64 v13; // [rsp+28h] [rbp-49h]
  void *v14[2]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15; // [rsp+40h] [rbp-31h]
  unsigned __int64 v16; // [rsp+48h] [rbp-29h]
  void *v17[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v18; // [rsp+60h] [rbp-11h]
  unsigned __int64 v19; // [rsp+68h] [rbp-9h]
  void *v20[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v21; // [rsp+88h] [rbp+17h]

  v16 = 7LL;
  v15 = 0LL;
  LOWORD(v14[0]) = 0;
  v19 = 7LL;
  LODWORD(v17[0]) = a1;
  v5 = 1;
  v18 = 1LL;
  v6 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                  a3,
                  v20,
                  v17,
                  (char *)v17 + 2,
                  -2LL);
  if ( v17 != v6 )
  {
    if ( v19 >= 8 )
      operator delete(v17[0]);
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    std::wstring::_Assign_rv(v17, v6);
  }
  if ( v21 >= 8 )
    operator delete(v20[0]);
  while ( 1 )
  {
    if ( !a2 )
    {
      v5 = 0;
      goto LABEL_24;
    }
    v7 = 0;
    if ( a2[3] > 0 )
      break;
LABEL_21:
    a2 = (int *)*((_QWORD *)a2 + 3);
  }
  v8 = *a2;
  while ( 1 )
  {
    std::wstring::assign(v14, (char *)(*((_QWORD *)a2 + 2) + 2LL * v7), v8);
    v9 = v14;
    if ( v16 >= 8 )
      v9 = (void **)v14[0];
    v10 = v14;
    if ( v16 >= 8 )
      v10 = (void **)v14[0];
    v11 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                     a3,
                     v20,
                     v10,
                     (char *)v9 + 2 * v15,
                     v13);
    if ( v14 != v11 )
    {
      if ( v16 >= 8 )
        operator delete(v14[0]);
      v16 = 7LL;
      v15 = 0LL;
      LOWORD(v14[0]) = 0;
      std::wstring::_Assign_rv(v14, v11);
    }
    if ( v21 >= 8 )
      operator delete(v20[0]);
    if ( std::operator==<unsigned short>(v14, v17) )
      break;
    v8 = *a2;
    v7 += *a2;
    if ( v7 >= a2[3] )
      goto LABEL_21;
  }
LABEL_24:
  if ( v19 >= 8 )
    operator delete(v17[0]);
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  if ( v16 >= 8 )
    operator delete(v14[0]);
  return v5;
}
