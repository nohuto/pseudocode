/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800DB6F8
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D977C (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D6B20 (--4-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D6FB0 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8138 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D8A94 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1800DA93C (--0-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v5; // r15d
  const void **v6; // r14
  char v7; // r12
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rdi
  int v10; // eax
  int v11; // r15d
  unsigned __int16 *v12; // rdi
  int v13; // eax
  unsigned __int16 *v14; // rbx
  unsigned __int16 **v15; // rbx
  unsigned __int16 *v17; // [rsp+28h] [rbp-69h] BYREF
  void *v18[3]; // [rsp+30h] [rbp-61h] BYREF
  const void *v19; // [rsp+48h] [rbp-49h]
  void *v20[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v21; // [rsp+68h] [rbp-29h] BYREF
  const void *v22[3]; // [rsp+70h] [rbp-21h] BYREF
  const void *v23; // [rsp+88h] [rbp-9h]
  void *v24[11]; // [rsp+90h] [rbp-1h] BYREF
  int v25; // [rsp+F8h] [rbp+67h]
  char v26; // [rsp+F8h] [rbp+67h]

  v24[3] = (void *)-2LL;
  v5 = 0;
  v21 = *(unsigned __int16 **)a1;
  v6 = (const void **)(a1 + 8);
  std::vector<unsigned int>::vector<unsigned int>(v22, (_QWORD *)(a1 + 8));
  v23 = v6[3];
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
    v24,
    a1 + 40);
  v7 = 1;
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_7:
    v17 = *(unsigned __int16 **)a1;
    std::vector<unsigned int>::vector<unsigned int>(v18, v6);
    v19 = v6[3];
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
      v20,
      a1 + 40);
    v26 = 0;
    v12 = *(unsigned __int16 **)a1;
    if ( !std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
            (unsigned __int16 **)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_10;
    if ( a3 )
    {
      v17 = *(unsigned __int16 **)a1;
      v19 = v6[3];
      std::vector<unsigned int>::operator=((__int64)v18, v6);
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        (__int64)v20,
        (_QWORD *)(a1 + 40));
      v26 = 1;
LABEL_10:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v13 = v5++;
          if ( v13 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *(_QWORD *)a1 = v12;
        v6[3] = v23;
        std::vector<unsigned int>::operator=((__int64)v6, v22);
        if ( !std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                (unsigned __int16 **)a1,
                *(_QWORD *)(a2 + 16)) )
          break;
        v14 = *(unsigned __int16 **)a1;
        if ( std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
               (unsigned __int16 **)a1,
               *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_22;
          v17 = *(unsigned __int16 **)a1;
          v19 = v6[3];
          std::vector<unsigned int>::operator=((__int64)v18, v6);
          std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
            (__int64)v20,
            (_QWORD *)(a1 + 40));
          v26 = 1;
        }
        if ( v12 == v14 )
          break;
        v12 = v14;
      }
      v15 = &v17;
      if ( !v26 )
        v15 = &v21;
      *(_QWORD *)a1 = *v15;
      v6[3] = v15[4];
      std::vector<unsigned int>::operator=((__int64)v6, (const void **)v15 + 1);
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        a1 + 40,
        v15 + 5);
      v7 = v26;
    }
LABEL_22:
    if ( v20[0] )
      operator delete(v20[0]);
    if ( v18[0] )
      operator delete(v18[0]);
  }
  else
  {
    v8 = *(unsigned __int16 **)a1;
    while ( 1 )
    {
      v25 = v5;
      v9 = v8;
      if ( !std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              (unsigned __int16 **)a1,
              *(_QWORD *)(a2 + 16)) )
        break;
      v8 = *(unsigned __int16 **)a1;
      v10 = *(_DWORD *)(a2 + 32);
      v11 = v10 - 1;
      if ( v9 != *(unsigned __int16 **)a1 )
        v11 = v25;
      v5 = v11 + 1;
      if ( v5 >= v10 )
        goto LABEL_7;
    }
    *(_QWORD *)a1 = v21;
    v6[3] = v23;
    std::vector<unsigned int>::operator=((__int64)v6, v22);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
      a1 + 40,
      v24);
    v7 = 0;
  }
  if ( v24[0] )
    operator delete(v24[0]);
  if ( v22[0] )
    operator delete((void *)v22[0]);
  return v7;
}
