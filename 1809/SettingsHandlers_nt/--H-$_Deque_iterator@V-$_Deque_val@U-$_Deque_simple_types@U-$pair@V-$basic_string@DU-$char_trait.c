/*
 * XREFs of ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180260B9C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x180007330 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18000B500 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18000B500.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001C9D0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CA60 (--1_Lockit@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::operator+(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD ****v3; // rax
  _QWORD **v5; // rdx
  _QWORD **v6; // r9
  __int64 v9; // rdi
  __int64 v10; // rdi
  _QWORD *result; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *****)a1;
  v5 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    if ( *v3 )
    {
      v5 = **v3;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v12, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v12);
      v5 = 0LL;
    }
    v6 = v5;
  }
  v9 = *(_QWORD *)(a1 + 16);
  *a2 = 0LL;
  v10 = a3 + v9;
  a2[1] = 0LL;
  if ( v6 )
  {
    if ( *v5 )
    {
      *a2 = **v5;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v12, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v12);
    }
  }
  result = a2;
  a2[2] = v10;
  return result;
}
