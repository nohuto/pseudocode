/*
 * XREFs of ?back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@XZ @ 0x18023B338
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023A628 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023A258 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 */

__int64 __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 **v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  v2 = *a1;
  v5[2] = a1[3] + a1[4];
  v5[1] = 0LL;
  v5[0] = v2;
  v3 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator-(
                     (__int64)v5,
                     v6);
  if ( *v3 )
    v1 = **v3;
  return *(_QWORD *)(*(_QWORD *)(v1 + 8) + 8 * ((unsigned __int64)v3[2] & (*(_QWORD *)(v1 + 16) - 1LL)));
}
