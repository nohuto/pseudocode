/*
 * XREFs of ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023A038
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023AC34 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??$_Fill@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180239CBC (--$_Fill@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIU.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023A208 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  _OWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-20h] BYREF

  v10[0] = 0LL;
  std::_Iterator_base12::operator=(v10, a2);
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0LL;
  if ( *(_QWORD *)&v10[0] )
    v8 = **(_QWORD **)&v10[0];
  else
    v8 = 0LL;
  *((_QWORD *)&v9[0] + 1) = v6;
  *(_QWORD *)&v9[0] = v8;
  v10[0] = v9[0];
  v9[0] = 0LL;
  std::_Iterator_base12::operator=(v9, a1);
  if ( *(_QWORD *)&v9[0] )
    v7 = **(_QWORD **)&v9[0];
  *((_QWORD *)&v9[0] + 1) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v9[0] = v7;
  std::_Fill<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
    v9,
    (__int64)v10,
    a3);
}
