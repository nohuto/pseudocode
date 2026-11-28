/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@2@@Z @ 0x18009E530
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x18009C300 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18009C300.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@Z @ 0x18009E5CC (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18009E5CC.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@AEBU12@@?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@QEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@AEBU21@@Z @ 0x18009C2CC (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x18009D14C (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Change.c)
 */

__int64 __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 result; // rax

  v2 = a1[4];
  v4 = a1[2];
  if ( v4 <= v2 + 1 )
  {
    std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::_Growmap(a1);
    v4 = a1[2];
    v2 = a1[4];
  }
  v6 = a1[1];
  v7 = v4 - 1;
  a1[3] &= v7;
  v8 = v7 & (v2 + a1[3]);
  if ( !*(_QWORD *)(v6 + 8 * v8) )
  {
    v7 = (__int64)operator new(0x28uLL);
    if ( !v7 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v8) = v7;
    v6 = a1[1];
  }
  result = std::_Wrap_alloc<std::allocator<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>::construct<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState> const &>(
             v7,
             *(_QWORD *)(v6 + 8 * v8),
             a2);
  ++a1[4];
  return result;
}
