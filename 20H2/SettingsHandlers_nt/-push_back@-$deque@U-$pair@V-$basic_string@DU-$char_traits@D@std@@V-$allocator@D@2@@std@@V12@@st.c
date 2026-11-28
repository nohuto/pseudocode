/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x180229B0C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x1802293E4 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_1802293E4.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x180229BF8 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004903C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x180229990 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::deque<std::pair<std::string,std::string>>::push_back(_QWORD *a1, void **a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rax
  void **result; // rax
  __int64 v11; // [rsp+40h] [rbp+8h]

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  v6 = v5 - 1;
  a1[3] &= v6;
  v7 = (a1[3] + v4) & v6;
  v8 = a1[1];
  if ( !*(_QWORD *)(v8 + 8 * v7) )
  {
    v9 = operator new(0x40uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v7) = v9;
    v8 = a1[1];
  }
  v11 = *(_QWORD *)(v8 + 8 * v7);
  *(_QWORD *)(v11 + 24) = 15LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_BYTE *)v11 = 0;
  std::string::assign((void **)v11, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(v11 + 56) = 15LL;
  *(_QWORD *)(v11 + 48) = 0LL;
  *(_BYTE *)(v11 + 32) = 0;
  result = std::string::assign((void **)(v11 + 32), a2 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  ++a1[4];
  return result;
}
