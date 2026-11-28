/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x180057B68
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x180057CA0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B10D4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800B1164 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023A208 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x1804450B0 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  _QWORD **v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD v24[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v25; // [rsp+50h] [rbp-19h] BYREF
  __int64 v26; // [rsp+60h] [rbp-9h]
  __int128 v27; // [rsp+70h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+17h]
  char v29; // [rsp+D0h] [rbp+67h] BYREF
  char v30; // [rsp+D8h] [rbp+6Fh] BYREF
  __int128 *v31; // [rsp+E0h] [rbp+77h]

  v8 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a2 + 16) != v8 && v8 != *(_QWORD *)(a4 + 16) )
  {
    v27 = 0LL;
    std::_Iterator_base12::operator=(&v27, a4);
    v18 = *(_QWORD *)(a4 + 16);
    v19 = v27;
    if ( (_QWORD)v27 )
      v19 = *(_QWORD *)v27;
    v24[0] = v19;
    v24[1] = v18;
    v27 = 0LL;
    std::_Iterator_base12::operator=(&v27, a3);
    v20 = *(_QWORD *)(a3 + 16);
    v21 = v27;
    if ( (_QWORD)v27 )
      v21 = *(_QWORD *)v27;
    *(_QWORD *)&v25 = v21;
    *((_QWORD *)&v25 + 1) = v20;
    v27 = 0LL;
    std::_Iterator_base12::operator=(&v27, a2);
    v22 = *(_QWORD *)(a2 + 16);
    v23 = v27;
    if ( (_QWORD)v27 )
      v23 = *(_QWORD *)v27;
    *(_QWORD *)&v27 = v23;
    *((_QWORD *)&v27 + 1) = v22;
    std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
      &v27,
      &v25,
      v24);
  }
  v31 = &v27;
  v27 = 0LL;
  if ( *(_QWORD *)a4 )
  {
    v9 = **(_QWORD ***)a4;
    if ( v9 )
    {
      *(_QWORD *)&v27 = *v9;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v29, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v29);
    }
  }
  v28 = *(_QWORD *)(a4 + 16);
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_QWORD *)a3 )
  {
    v12 = **(_QWORD ****)a3;
    if ( v12 )
    {
      v10 = *v12;
      v11 = *v12;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v30, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v30);
    }
  }
  v13 = *(_QWORD *)(a3 + 16);
  v31 = &v25;
  v25 = 0LL;
  if ( (_QWORD)v27 )
  {
    if ( *(_QWORD *)v27 )
    {
      *(_QWORD *)&v25 = **(_QWORD **)v27;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v29, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v29);
    }
  }
  v14 = v28;
  v26 = v28;
  if ( v11 && !*v10 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v30, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v30);
    v14 = v26;
  }
  v15 = v14 - v13 + *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v15;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v16 = **(_QWORD ***)a2;
    if ( v16 )
    {
      *a1 = *v16;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v29, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v29);
      v15 = *(_QWORD *)(a2 + 16);
    }
  }
  a1[2] = v15;
  return a1;
}
