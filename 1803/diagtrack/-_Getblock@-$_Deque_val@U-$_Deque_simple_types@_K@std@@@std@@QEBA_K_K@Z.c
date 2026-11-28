/*
 * XREFs of ?_Getblock@?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@QEBA_K_K@Z @ 0x1800269A8
 * Callers:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180024708 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x180026970 (-_Getblock@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>::_Getblock(
        __int64 a1,
        unsigned __int64 a2)
{
  return (*(_QWORD *)(a1 + 16) - 1LL) & (a2 / 2);
}
