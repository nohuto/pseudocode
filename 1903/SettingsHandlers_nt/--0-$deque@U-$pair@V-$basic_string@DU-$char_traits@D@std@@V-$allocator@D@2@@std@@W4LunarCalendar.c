/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180007A50
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4LunarCalendarLanguageType@6_bond_enumerators@Data@Windows@@@Z @ 0x18000E3C0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendarLang.c)
 * Callees:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x180007C90 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001CDC0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CE50 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  _QWORD **v8; // rax
  _QWORD *v9; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-70h] BYREF
  __int128 v13; // [rsp+60h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-48h]
  __int64 v15; // [rsp+78h] [rbp-40h]
  _QWORD *v16; // [rsp+80h] [rbp-38h]
  char v17; // [rsp+88h] [rbp-30h] BYREF
  char v19; // [rsp+D0h] [rbp+18h] BYREF
  _QWORD *v20; // [rsp+D8h] [rbp+20h]

  v15 = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v4 = operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *a1 = v4;
  *v4 = 0LL;
  *(_QWORD *)*a1 = a1;
  v20 = v11;
  v16 = v12;
  v5 = a2[3];
  v6 = v5 + a2[4];
  v11[1] = 0LL;
  v11[0] = *a2;
  v11[2] = v6;
  v12[1] = 0LL;
  v12[0] = v11[0];
  v12[2] = v5;
  v7 = a1[3];
  v8 = (_QWORD **)*a1;
  v13 = 0LL;
  if ( v8 )
  {
    try
    {
      v9 = *v8;
      if ( v9 )
      {
        *(_QWORD *)&v13 = *v9;
      }
      else
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v19, 3);
        std::_Lockit::~_Lockit((std::_Lockit *)&v19);
      }
    }
    catch ( ... )
    {
      std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Tidy(a1);
      throw;
    }
  }
  v14 = v7;
  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>>(
    (_DWORD)a1,
    (unsigned int)&v17,
    (unsigned int)&v13,
    (unsigned int)v12,
    (__int64)v11);
  return a1;
}
