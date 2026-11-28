/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18026062C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18000B500 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18000B500.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001C9D0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CA60 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x18026005C (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 *     ??$distance@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180260390 (--$distance@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180260A54 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st_ea_180260A54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r10
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 **v11; // rdx
  _QWORD *v12; // rcx
  __int64 *v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD **v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rbx
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  _QWORD *v25; // rax
  _QWORD v27[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v28; // [rsp+50h] [rbp-19h] BYREF
  __int64 v29; // [rsp+60h] [rbp-9h]
  __m128i v30; // [rsp+70h] [rbp+7h] BYREF
  __int64 v31; // [rsp+80h] [rbp+17h]
  char v32; // [rsp+D0h] [rbp+67h] BYREF
  char v33; // [rsp+D8h] [rbp+6Fh] BYREF
  __m128i *v34; // [rsp+E0h] [rbp+77h]

  v8 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a2 + 16) != v8 )
  {
    v9 = *(_QWORD *)(a4 + 16);
    if ( v8 != v9 )
    {
      v10 = 0LL;
      v11 = *(__int64 ***)a4;
      v12 = 0LL;
      if ( *(_QWORD *)a4 )
      {
        v13 = *v11;
        if ( *v11 )
        {
          v10 = (_QWORD *)*v13;
          v12 = (_QWORD *)*v13;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v32, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v32);
          v9 = *(_QWORD *)(a4 + 16);
          v12 = 0LL;
        }
      }
      if ( v12 )
        v12 = (_QWORD *)*v10;
      v27[0] = v12;
      v27[1] = v9;
      v14 = 0LL;
      v15 = *(_QWORD **)a3;
      v16 = 0LL;
      if ( *(_QWORD *)a3 )
      {
        v17 = (_QWORD **)*v15;
        if ( *v15 )
        {
          v14 = *v17;
          v16 = *v17;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v32, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v32);
          v16 = 0LL;
        }
      }
      v18 = *(_QWORD *)(a3 + 16);
      if ( v16 )
        v16 = (_QWORD *)*v14;
      *(_QWORD *)&v28 = v16;
      *((_QWORD *)&v28 + 1) = v18;
      v19 = 0LL;
      v20 = *(__int64 ***)a2;
      v21 = 0LL;
      if ( *(_QWORD *)a2 )
      {
        v22 = *v20;
        if ( *v20 )
        {
          v19 = (__int64 *)*v22;
          v21 = *v22;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v32, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v32);
          v21 = 0LL;
        }
      }
      v23 = *(_QWORD *)(a2 + 16);
      if ( v21 )
        v21 = *v19;
      v30.m128i_i64[0] = v21;
      v30.m128i_i64[1] = v23;
      std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
        &v30,
        (__int64)&v28,
        (__int64)v27);
    }
  }
  v34 = &v30;
  v30 = 0LL;
  if ( *(_QWORD *)a4 )
  {
    v24 = **(__int64 ***)a4;
    if ( v24 )
    {
      v30.m128i_i64[0] = *v24;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v32, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v32);
    }
  }
  v31 = *(_QWORD *)(a4 + 16);
  v28 = 0LL;
  if ( *(_QWORD *)a3 )
  {
    v25 = **(_QWORD ***)a3;
    if ( v25 )
    {
      *(_QWORD *)&v28 = *v25;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v33, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v33);
    }
  }
  v29 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 16) += std::distance<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
                            &v28,
                            (__int64)&v30);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
    a1,
    a2);
  return a1;
}
