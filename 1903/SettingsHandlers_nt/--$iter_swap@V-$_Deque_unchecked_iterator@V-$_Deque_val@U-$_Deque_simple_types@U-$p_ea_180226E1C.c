/*
 * XREFs of ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180226E1C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18000C020 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18000C020.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x180226BC0 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pai_ea_180226BC0.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180227244 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v2 = *(_QWORD **)(*(_QWORD *)(*a2 + 8LL) + 8 * (a2[1] & (*(_QWORD *)(*a2 + 16LL) - 1LL)));
  result = *(_QWORD *)(*a1 + 8LL);
  v4 = a1[1] & (*(_QWORD *)(*a1 + 16LL) - 1LL);
  v5 = *(_QWORD **)(result + 8 * v4);
  if ( v5 != v2 )
  {
    std::string::_Swap_bx(*(void **)(result + 8 * v4), v2);
    v6 = v5[2];
    v5[2] = v2[2];
    v2[2] = v6;
    result = v2[3];
    v7 = v5[3];
    v5[3] = result;
    v8 = v5 + 4;
    v2[3] = v7;
    v9 = v2 + 4;
    if ( v8 != v9 )
    {
      std::string::_Swap_bx(v8, v9);
      v10 = v8[2];
      v8[2] = v9[2];
      v9[2] = v10;
      result = v9[3];
      v11 = v8[3];
      v8[3] = result;
      v9[3] = v11;
    }
  }
  return result;
}
