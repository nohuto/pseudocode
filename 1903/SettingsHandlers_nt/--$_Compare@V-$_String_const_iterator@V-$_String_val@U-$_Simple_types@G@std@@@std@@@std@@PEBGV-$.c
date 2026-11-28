/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x18012A134
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801305E8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x180129E34 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEB.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x180129ED8 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_180129ED8.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::regex_traits<unsigned short>>(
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
  unsigned __int16 *v9; // r11
  unsigned __int16 *v10; // r10
  unsigned __int16 **v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r9
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // cx
  unsigned __int16 *v18; // [rsp+50h] [rbp+8h] BYREF

  v8 = (a7 & 0x800) == 0;
  v9 = a4;
  v10 = a2;
  *a1 = a3;
  if ( !v8 )
  {
    v12 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
            &v18,
            a2,
            a3,
            a4,
            a5,
            a6,
            a8);
LABEL_5:
    v10 = *v12;
    goto LABEL_16;
  }
  if ( (a7 & 0x100) != 0 )
  {
    v12 = std::_Cmp_chrange<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short const *,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
            &v18,
            a2,
            a3,
            a4,
            a5,
            a6,
            a8);
    goto LABEL_5;
  }
  v13 = a2;
  v14 = a2;
  while ( v14 != a3 )
  {
    if ( v9 == a5 )
      goto LABEL_12;
    v15 = *v9;
    v13 = v14 + 1;
    v16 = *v14;
    ++v9;
    ++v14;
    if ( v16 != v15 )
      goto LABEL_16;
  }
  if ( v9 == a5 )
  {
LABEL_12:
    v10 = v14;
    goto LABEL_16;
  }
  if ( a8 && v14 == a3 )
    v10 = v13;
LABEL_16:
  *a1 = v10;
  return a1;
}
