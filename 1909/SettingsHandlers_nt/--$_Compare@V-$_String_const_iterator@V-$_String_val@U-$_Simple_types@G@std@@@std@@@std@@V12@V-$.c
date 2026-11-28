/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18012AF78
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180131348 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x18012ACDC (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_cs@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_cs@V?$regex_traits@G@std@@@0@_N@Z @ 0x18012AD7C (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_18012AD7C.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x18012ADF4 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_18012ADF4.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::regex_traits<unsigned short>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7,
        char a8)
{
  bool v8; // zf
  unsigned __int16 **v10; // rax
  int v12; // [rsp+28h] [rbp-30h]
  char v13; // [rsp+30h] [rbp-28h]
  __int64 v14[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp+18h] BYREF

  v8 = (a7 & 0x800) == 0;
  v13 = a8;
  *a1 = a3;
  if ( v8 )
  {
    if ( (a7 & 0x100) != 0 )
      v10 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
              &v16,
              a2,
              a3,
              a4,
              a5,
              a6,
              v13);
    else
      v10 = (unsigned __int16 **)std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_cs<std::regex_traits<unsigned short>>>(
                                   v14,
                                   a2,
                                   a3,
                                   (__int16 *)a4,
                                   (__int16 *)a5,
                                   v12,
                                   v13);
  }
  else
  {
    v10 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
            &v15,
            a2,
            a3,
            a4,
            a5,
            a6,
            v13);
  }
  *a1 = *v10;
  return a1;
}
