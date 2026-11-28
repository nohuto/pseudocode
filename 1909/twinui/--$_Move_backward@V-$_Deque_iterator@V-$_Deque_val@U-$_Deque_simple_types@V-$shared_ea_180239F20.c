/*
 * XREFs of ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180239F20
 * Callers:
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180239E54 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUI.c)
 * Callees:
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18023A0F4 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

__int64 __fastcall std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // r8
  _QWORD *v13; // rcx

  while ( 1 )
  {
    v8 = *(_QWORD *)(a3 + 16);
    if ( *(_QWORD *)(a2 + 16) == v8 )
      break;
    v9 = v8 - 1;
    v10 = *(_QWORD **)a3;
    *(_QWORD *)(a3 + 16) = v9;
    if ( v10 )
      v10 = (_QWORD *)*v10;
    v11 = *(_QWORD *)(a4 + 16) - 1LL;
    v12 = *(__int64 **)(v10[1] + 8 * (v9 & (v10[2] - 1LL)));
    v13 = *(_QWORD **)a4;
    *(_QWORD *)(a4 + 16) = v11;
    if ( v13 )
      v13 = (_QWORD *)*v13;
    std::shared_ptr<StringFeedbackEngineInternal>::operator=(*(_QWORD **)(v13[1] + 8 * (v11 & (v13[2] - 1LL))), v12);
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    a1,
    a4);
  return a1;
}
