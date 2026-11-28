/*
 * XREFs of ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180128998
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x180038DA0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180039430 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003A3D8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18009D5E8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::string::erase(_QWORD *a1, unsigned __int64 a2)
{
  bool v2; // cf
  _QWORD *v3; // rax

  if ( a1[2] < a2 )
    std::_Xout_of_range("invalid string position");
  v2 = a1[3] < 0x10uLL;
  a1[2] = a2;
  if ( v2 )
    v3 = a1;
  else
    v3 = (_QWORD *)*a1;
  *((_BYTE *)v3 + a2) = 0;
  return a1;
}
