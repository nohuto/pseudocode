/*
 * XREFs of ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023A258
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023AC34 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 *     ?back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@XZ @ 0x18023B338 (-back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIEl.c)
 * Callees:
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023A208 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

_QWORD *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator-(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  std::_Iterator_base12::operator=(&v6, (_QWORD ***)a1);
  v4 = *(_QWORD *)(a1 + 16);
  *a2 = 0LL;
  --v4;
  a2[1] = 0LL;
  v7 = v4;
  std::_Iterator_base12::operator=(a2, (_QWORD ***)&v6);
  a2[2] = v4;
  return a2;
}
