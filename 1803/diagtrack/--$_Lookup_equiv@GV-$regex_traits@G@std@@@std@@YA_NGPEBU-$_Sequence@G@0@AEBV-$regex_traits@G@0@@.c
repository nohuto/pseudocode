/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012DE70
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801367F4 (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x180137DFC (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012F4B8 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        int *a2,
        __int64 a3)
{
  char v5; // si
  __int128 *v6; // rcx
  __int128 *v7; // r8
  __int64 v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int128 *v11; // rcx
  __int128 *v12; // r8
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  __int128 *v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-39h]
  __int128 v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h]
  unsigned __int64 v20; // [rsp+48h] [rbp-19h]
  __int128 v21; // [rsp+50h] [rbp-11h] BYREF
  __int64 v22; // [rsp+60h] [rbp-1h]
  unsigned __int64 v23; // [rsp+68h] [rbp+7h]
  _BYTE v24[32]; // [rsp+70h] [rbp+Fh] BYREF

  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18) = 0;
  v5 = 1;
  std::wstring::wstring((__int64)&v21, 1uLL, a1);
  v6 = &v21;
  if ( v23 >= 8 )
    v6 = (__int128 *)v21;
  v7 = &v21;
  if ( v23 >= 8 )
    v7 = (__int128 *)v21;
  v8 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v24,
         v7,
         (char *)v6 + 2 * v22,
         -2LL);
  std::wstring::operator=(&v21, v8);
  std::wstring::_Tidy_deallocate((__int64)v24);
  while ( 1 )
  {
    if ( !a2 )
    {
      v5 = 0;
      goto LABEL_21;
    }
    v9 = 0;
    if ( a2[3] )
      break;
LABEL_18:
    a2 = (int *)*((_QWORD *)a2 + 3);
  }
  v10 = *a2;
  while ( 1 )
  {
    std::wstring::assign((char *)&v18, (const void *)(*((_QWORD *)a2 + 2) + 2LL * v9), v10);
    v11 = &v18;
    if ( v20 >= 8 )
      v11 = (__int128 *)v18;
    v12 = &v18;
    if ( v20 >= 8 )
      v12 = (__int128 *)v18;
    v13 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
            a3,
            v24,
            v12,
            (char *)v11 + 2 * v19,
            v17);
    std::wstring::operator=(&v18, v13);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v14 = (unsigned __int16 *)&v21;
    if ( v23 >= 8 )
      v14 = (unsigned __int16 *)v21;
    v15 = &v18;
    if ( v20 >= 8 )
      v15 = (__int128 *)v18;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v15, v19, v14, v22) )
      break;
    v10 = *a2;
    v9 += *a2;
    if ( v9 >= a2[3] )
      goto LABEL_18;
  }
LABEL_21:
  std::wstring::_Tidy_deallocate((__int64)&v21);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  return v5;
}
