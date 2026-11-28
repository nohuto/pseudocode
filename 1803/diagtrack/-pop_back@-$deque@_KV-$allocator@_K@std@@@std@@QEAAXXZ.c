/*
 * XREFs of ?pop_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18002A364
 * Callers:
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18002792C (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?pop@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x18002A348 (-pop@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x180026970 (-_Getblock@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

_QWORD *__fastcall std::deque<unsigned __int64>::pop_back(_QWORD *a1)
{
  _QWORD *result; // rax
  unsigned __int64 v2; // [rsp+28h] [rbp-A0h]
  __int64 v3; // [rsp+80h] [rbp-48h]

  v2 = a1[3] + a1[4] - 1LL;
  v3 = std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock((__int64)a1, v2);
  std::forward<unsigned long const &>(*(_QWORD *)(a1[1] + 8 * v3) + 8 * (v2 % 2));
  --a1[4];
  result = a1 + 4;
  if ( !a1[4] )
  {
    result = a1 + 3;
    a1[3] = 0LL;
  }
  return result;
}
