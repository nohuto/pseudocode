/*
 * XREFs of ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x18009C638
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x180007C90 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@0@@Z @ 0x18009C148 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 *     ??$reverse@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x18009C6BC (--$reverse@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$c.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180228280 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(*a2 + 8LL) + 8 * (a2[1] & (*(_QWORD *)(*a2 + 16LL) - 1LL)));
  result = *(_QWORD *)(*a1 + 8LL);
  v4 = a1[1] & (*(_QWORD *)(*a1 + 16LL) - 1LL);
  v5 = *(_QWORD *)(result + 8 * v4);
  if ( v5 != v2 )
  {
    std::string::_Swap_bx(*(void **)(result + 8 * v4), (void *)v2);
    v6 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(v2 + 16) = v6;
    v7 = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(v2 + 24) = v7;
    LODWORD(v7) = *(_DWORD *)(v5 + 32);
    result = *(unsigned int *)(v2 + 32);
    *(_DWORD *)(v5 + 32) = result;
    *(_DWORD *)(v2 + 32) = v7;
  }
  return result;
}
