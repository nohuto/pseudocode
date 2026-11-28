/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18012F7B8
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801305E8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014928 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BEE0 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012C7D4 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18012F5E8 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801305E8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4)
{
  int v8; // eax
  bool v9; // cc
  __int64 i; // rcx
  int v11; // eax
  BOOL v12; // eax
  char matched; // di
  __int64 v15; // rsi
  int v16; // ecx
  void **v17; // r13
  void *v18; // rax
  bool v19; // bp
  __int64 v20; // rcx
  __int64 v21; // rdx
  _QWORD v22[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v23; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v24[24]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h]
  _BYTE v26[24]; // [rsp+58h] [rbp-40h] BYREF
  int v27; // [rsp+A8h] [rbp+10h]

  v22[1] = -2LL;
  v8 = *(_DWORD *)(a2 + 52);
  v9 = v8 <= 0;
  if ( v8 < 0 )
  {
    for ( i = *(_QWORD *)(a2 + 16); ; i = *(_QWORD *)(i + 16) )
    {
      v11 = *(_DWORD *)(i + 8);
      if ( v11 == 19 || ((v11 - 16) & 0xFFFFFFFD) == 0 )
        break;
    }
    v12 = *(_DWORD *)(i + 8) == 19;
    *(_DWORD *)(a2 + 52) = v12;
    v9 = !v12;
  }
  if ( !v9 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             (void **)a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v23,
    (_QWORD *)a1);
  v15 = *(_QWORD *)(a1 + 128) + 16LL * *(unsigned int *)(a2 + 48);
  v16 = *(_DWORD *)v15;
  v27 = *(_DWORD *)v15;
  v17 = *(void ***)(v15 + 8);
  v18 = *(void **)a1;
  v22[0] = *(_QWORD *)a1;
  v19 = !a4 || *v17 != v18;
  if ( *(int *)(a2 + 36) < 0 || *(_DWORD *)(a2 + 36) > a4 )
  {
    if ( a4 < *(_DWORD *)(a2 + 32) )
    {
      v20 = a1;
      if ( v19 )
      {
        *(_DWORD *)v15 = a4 + 1;
        *(_QWORD *)(v15 + 8) = v22;
        v21 = *(_QWORD *)(a2 + 16);
        goto LABEL_29;
      }
      goto LABEL_28;
    }
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_31;
      if ( v19 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          (_QWORD *)a1,
          &v23);
        *(_DWORD *)v15 = a4 + 1;
        *(_QWORD *)(v15 + 8) = v22;
        v21 = *(_QWORD *)(a2 + 16);
        v20 = a1;
        goto LABEL_29;
      }
LABEL_30:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        (_QWORD *)a1,
        &v23);
      goto LABEL_31;
    }
    if ( v19 )
    {
      *(_DWORD *)v15 = a4 + 1;
      *(_QWORD *)(v15 + 8) = v22;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v16 = v27;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_30;
    }
    if ( matched )
      goto LABEL_31;
    *(_DWORD *)v15 = v16;
    *(_QWORD *)(v15 + 8) = v17;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      (_QWORD *)a1,
      &v23);
  }
  v20 = a1;
LABEL_28:
  v21 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_29:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              v20,
              v21);
  if ( !matched )
    goto LABEL_30;
LABEL_31:
  *(_DWORD *)v15 = v27;
  *(_QWORD *)(v15 + 8) = v17;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v26);
  v25 = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v24);
  return matched;
}
