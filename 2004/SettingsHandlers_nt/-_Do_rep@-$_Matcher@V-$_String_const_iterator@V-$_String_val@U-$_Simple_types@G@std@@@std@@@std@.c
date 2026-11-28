/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D9F3C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D88F8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D72E0 (--4-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D7770 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D88F8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D9254 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1800DB0FC (--0-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800DBEB8 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4)
{
  __int64 v5; // rdi
  int v7; // eax
  bool v8; // cc
  int v9; // eax
  BOOL v10; // eax
  bool matched; // r15
  __int64 v13; // rsi
  int v14; // edx
  _QWORD *v15; // rcx
  unsigned __int16 *v16; // rax
  bool v17; // r12
  unsigned __int16 *v18; // rbx
  __int64 v19; // r12
  __int64 v20; // rdx
  bool v21; // zf
  unsigned __int16 *v22; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v25; // [rsp+40h] [rbp-40h]
  const void *v26[3]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  void *v28[3]; // [rsp+68h] [rbp-18h] BYREF
  int v29; // [rsp+C8h] [rbp+48h]

  v24 = -2LL;
  v5 = a2;
  v7 = *(_DWORD *)(a2 + 52);
  v8 = v7 <= 0;
  if ( v7 < 0 )
  {
    do
    {
      a2 = *(_QWORD *)(a2 + 16);
      v9 = *(_DWORD *)(a2 + 8);
    }
    while ( v9 != 19 && ((v9 - 16) & 0xFFFFFFFD) != 0 );
    v10 = *(_DWORD *)(a2 + 8) == 19;
    *(_DWORD *)(v5 + 52) = v10;
    v8 = !v10;
  }
  if ( !v8 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             a1,
             v5);
  matched = 0;
  v25 = *(unsigned __int16 **)a1;
  std::vector<unsigned int>::vector<unsigned int>(v26, (_QWORD *)(a1 + 8));
  v27 = *(_QWORD *)(a1 + 32);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
    v28,
    a1 + 40);
  v13 = *(_QWORD *)(a1 + 128) + 16LL * *(unsigned int *)(v5 + 48);
  v14 = *(_DWORD *)v13;
  v29 = *(_DWORD *)v13;
  v15 = *(_QWORD **)(v13 + 8);
  v23 = v15;
  v16 = *(unsigned __int16 **)a1;
  v22 = *(unsigned __int16 **)a1;
  v17 = !a4 || (unsigned __int16 *)*v15 != v16;
  v18 = v25;
  if ( *(int *)(v5 + 36) >= 0 && *(_DWORD *)(v5 + 36) <= a4 )
  {
    v19 = a1 + 8;
LABEL_29:
    v20 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL);
    goto LABEL_30;
  }
  if ( a4 >= *(_DWORD *)(v5 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  (unsigned __int16 **)a1,
                  *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL));
      if ( matched )
        goto LABEL_34;
      v21 = !v17;
      v19 = a1 + 8;
      if ( !v21 )
      {
        *(_QWORD *)a1 = v25;
        *(_QWORD *)(a1 + 32) = v27;
        std::vector<unsigned int>::operator=(a1 + 8, v26);
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
          a1 + 40,
          v28);
        *(_DWORD *)v13 = a4 + 1;
        *(_QWORD *)(v13 + 8) = &v22;
        v20 = *(_QWORD *)(v5 + 16);
        goto LABEL_30;
      }
LABEL_33:
      *(_QWORD *)a1 = v18;
      *(_QWORD *)(v19 + 24) = v27;
      std::vector<unsigned int>::operator=(v19, v26);
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        a1 + 40,
        v28);
      goto LABEL_34;
    }
    if ( v17 )
    {
      *(_DWORD *)v13 = a4 + 1;
      *(_QWORD *)(v13 + 8) = &v22;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  (unsigned __int16 **)a1,
                  *(_QWORD *)(v5 + 16));
      v15 = v23;
      v14 = v29;
    }
    else if ( a4 > 1 )
    {
      v19 = a1 + 8;
      goto LABEL_33;
    }
    if ( matched )
      goto LABEL_34;
    *(_DWORD *)v13 = v14;
    *(_QWORD *)(v13 + 8) = v15;
    *(_QWORD *)a1 = v18;
    v19 = a1 + 8;
    *(_QWORD *)(a1 + 32) = v27;
    std::vector<unsigned int>::operator=(a1 + 8, v26);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
      a1 + 40,
      v28);
    goto LABEL_29;
  }
  if ( v17 )
  {
    *(_DWORD *)v13 = a4 + 1;
    *(_QWORD *)(v13 + 8) = &v22;
    v20 = *(_QWORD *)(v5 + 16);
  }
  else
  {
    v20 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL);
  }
  v19 = a1 + 8;
LABEL_30:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              (unsigned __int16 **)a1,
              v20);
  if ( !matched )
    goto LABEL_33;
LABEL_34:
  *(_DWORD *)v13 = v29;
  *(_QWORD *)(v13 + 8) = v23;
  if ( v28[0] )
    operator delete(v28[0]);
  if ( v26[0] )
    operator delete((void *)v26[0]);
  return matched;
}
