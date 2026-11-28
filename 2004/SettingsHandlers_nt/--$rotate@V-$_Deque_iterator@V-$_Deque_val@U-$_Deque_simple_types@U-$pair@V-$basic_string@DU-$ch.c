/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180224240
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x1802238F8 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180224D24 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18023A170 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023A200 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r10
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD **v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD **v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD **v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  _QWORD *v26; // rbx
  _QWORD **v27; // rax
  __int64 v28; // r15
  __int64 v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD v33[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v34; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h]
  __int128 v36; // [rsp+60h] [rbp-20h] BYREF
  __int64 v37; // [rsp+70h] [rbp-10h]
  char v38; // [rsp+C0h] [rbp+40h] BYREF
  char v39; // [rsp+C8h] [rbp+48h] BYREF
  __int128 *v40; // [rsp+D0h] [rbp+50h]

  v8 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a2 + 16) != v8 )
  {
    v9 = *(_QWORD *)(a4 + 16);
    if ( v8 != v9 )
    {
      v10 = 0LL;
      v11 = *(_QWORD **)a4;
      v12 = 0LL;
      if ( *(_QWORD *)a4 )
      {
        v13 = (_QWORD **)*v11;
        if ( *v11 )
        {
          v10 = *v13;
          v12 = *v13;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v38);
          v9 = *(_QWORD *)(a4 + 16);
          v12 = 0LL;
        }
      }
      if ( v12 )
        v12 = (_QWORD *)*v10;
      v33[0] = v12;
      v33[1] = v9;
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
          std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v38);
          v16 = 0LL;
        }
      }
      v18 = *(_QWORD *)(a3 + 16);
      if ( v16 )
        v16 = (_QWORD *)*v14;
      *(_QWORD *)&v34 = v16;
      *((_QWORD *)&v34 + 1) = v18;
      v19 = 0LL;
      v20 = *(_QWORD **)a2;
      v21 = 0LL;
      if ( *(_QWORD *)a2 )
      {
        v22 = (_QWORD **)*v20;
        if ( *v20 )
        {
          v19 = *v22;
          v21 = *v22;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v38);
          v21 = 0LL;
        }
      }
      v23 = *(_QWORD *)(a2 + 16);
      if ( v21 )
        v21 = (_QWORD *)*v19;
      *(_QWORD *)&v36 = v21;
      *((_QWORD *)&v36 + 1) = v23;
      std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>>(
        &v36,
        &v34,
        v33);
    }
  }
  v40 = &v36;
  v36 = 0LL;
  if ( *(_QWORD *)a4 )
  {
    v24 = **(_QWORD ***)a4;
    if ( v24 )
    {
      *(_QWORD *)&v36 = *v24;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v38);
    }
  }
  v37 = *(_QWORD *)(a4 + 16);
  v25 = 0LL;
  v26 = 0LL;
  if ( *(_QWORD *)a3 )
  {
    v27 = **(_QWORD ****)a3;
    if ( v27 )
    {
      v25 = *v27;
      v26 = *v27;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v39, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v39);
    }
  }
  v28 = *(_QWORD *)(a3 + 16);
  v40 = &v34;
  v34 = 0LL;
  if ( (_QWORD)v36 )
  {
    if ( *(_QWORD *)v36 )
    {
      *(_QWORD *)&v34 = **(_QWORD **)v36;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v38);
    }
  }
  v29 = v37;
  v35 = v37;
  if ( v26 && !*v25 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v39, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v39);
    v29 = v35;
  }
  v30 = *(_QWORD *)(a2 + 16) + v29 - v28;
  *(_QWORD *)(a2 + 16) = v30;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v31 = **(_QWORD ***)a2;
    if ( v31 )
    {
      *a1 = *v31;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v38, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v38);
      v30 = *(_QWORD *)(a2 + 16);
    }
  }
  a1[2] = v30;
  return a1;
}
