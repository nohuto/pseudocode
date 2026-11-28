/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18022811C
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x180227F08 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_180227F08.c)
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180228ADC (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_180228ADC.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001CE20 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001CEB0 (--1_Lockit@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v4 = **(_QWORD ***)a2;
    if ( v4 )
    {
      *a1 = *v4;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v6, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v6);
    }
  }
  a1[2] = *(_QWORD *)(a2 + 16);
  return a1;
}
