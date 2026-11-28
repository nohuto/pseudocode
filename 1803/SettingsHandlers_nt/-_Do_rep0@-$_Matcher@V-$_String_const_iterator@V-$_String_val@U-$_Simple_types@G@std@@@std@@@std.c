/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1801667EC
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1801669C4 (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180161884 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180162324 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801623E4 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180167734 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  int v6; // r14d
  char v7; // r15
  __int64 v8; // rcx
  int v9; // r12d
  __int64 v10; // rdi
  int v11; // eax
  int v12; // r14d
  char v13; // r12
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 *v17; // rdx
  __int64 v19; // [rsp+38h] [rbp-49h] BYREF
  const void *v20[3]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h]
  _BYTE v22[24]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v24[24]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  _BYTE v26[24]; // [rsp+A0h] [rbp+1Fh] BYREF

  v6 = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v19,
    a1);
  v7 = 1;
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_7:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      &v23,
      a1);
    v13 = 0;
    v14 = *a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_10;
    if ( a3 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        &v23,
        a1);
      v13 = 1;
LABEL_10:
      while ( 1 )
      {
        v15 = v6;
        if ( *(_DWORD *)(a2 + 36) != -1 && v6 >= *(_DWORD *)(a2 + 36) )
          break;
        ++v6;
        if ( *(_DWORD *)(a2 + 36) == -1 )
          v6 = v15;
        *a1 = v14;
        a1[4] = v21;
        std::vector<unsigned int>::operator=((__int64)(a1 + 1), v20);
        if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v16 = *a1;
        if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_24;
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
            &v23,
            a1);
          v13 = 1;
        }
        if ( v14 == v16 )
          break;
        v14 = v16;
      }
      v17 = &v19;
      if ( v13 )
        v17 = &v23;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v17);
      v7 = v13;
    }
LABEL_24:
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v26);
    v25 = 0LL;
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v24);
  }
  else
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = v6;
      v10 = v8;
      if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v8 = *a1;
      v11 = *(_DWORD *)(a2 + 32);
      v12 = v11 - 1;
      if ( v10 != *a1 )
        v12 = v9;
      v6 = v12 + 1;
      if ( v6 >= v11 )
        goto LABEL_7;
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      &v19);
    v7 = 0;
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v22);
  v21 = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v20);
  return v7;
}
