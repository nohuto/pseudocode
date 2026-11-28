/*
 * XREFs of ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800D9598
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8138 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D6B20 (--4-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D6FB0 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8138 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D8A94 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1800DA93C (--0-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  const void **v4; // rsi
  char v5; // di
  char v6; // r12
  unsigned __int16 *v7; // rbx
  __int64 v8; // rdi
  unsigned __int16 **v9; // rbx
  unsigned __int16 *v11; // [rsp+28h] [rbp-59h] BYREF
  void *v12[3]; // [rsp+30h] [rbp-51h] BYREF
  const void *v13; // [rsp+48h] [rbp-39h]
  void *v14[3]; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *v15; // [rsp+68h] [rbp-19h] BYREF
  const void *v16[3]; // [rsp+70h] [rbp-11h] BYREF
  const void *v17; // [rsp+88h] [rbp+7h]
  void *v18[5]; // [rsp+90h] [rbp+Fh] BYREF
  int v19; // [rsp+E8h] [rbp+67h]

  v18[3] = (void *)-2LL;
  v15 = *(unsigned __int16 **)a1;
  v4 = (const void **)(a1 + 8);
  std::vector<unsigned int>::vector<unsigned int>(v16, (_QWORD *)(a1 + 8));
  v17 = v4[3];
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
    v18,
    a1 + 40);
  v11 = *(unsigned __int16 **)a1;
  std::vector<unsigned int>::vector<unsigned int>(v12, v4);
  v13 = v4[3];
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
    v14,
    a1 + 40);
  v5 = 0;
  v19 = -1;
  if ( a2 )
  {
    v6 = 1;
    v7 = v15;
    do
    {
      *(_QWORD *)a1 = v7;
      v4[3] = v17;
      std::vector<unsigned int>::operator=((__int64)v4, v16);
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        a1 + 40,
        v18);
      if ( std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
             (unsigned __int16 **)a1,
             *(_QWORD *)(a2 + 16)) )
      {
        if ( !*(_BYTE *)(a1 + 200) )
          goto LABEL_12;
        v8 = (__int64)(*(_QWORD *)a1 - (_QWORD)v7) >> 1;
        if ( v19 < (int)v8 )
        {
          v11 = *(unsigned __int16 **)a1;
          v13 = v4[3];
          std::vector<unsigned int>::operator=((__int64)v12, v4);
          std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
            (__int64)v14,
            (_QWORD *)(a1 + 40));
          v19 = v8;
        }
        v5 = 1;
      }
      a2 = *(_QWORD *)(a2 + 40);
    }
    while ( a2 );
  }
  v9 = &v11;
  if ( !v5 )
    v9 = &v15;
  *(_QWORD *)a1 = *v9;
  v4[3] = v9[4];
  std::vector<unsigned int>::operator=((__int64)v4, (const void **)v9 + 1);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
    a1 + 40,
    v9 + 5);
  v6 = v5;
LABEL_12:
  if ( v14[0] )
    operator delete(v14[0]);
  if ( v12[0] )
    operator delete(v12[0]);
  if ( v18[0] )
    operator delete(v18[0]);
  if ( v16[0] )
    operator delete((void *)v16[0]);
  return v6;
}
