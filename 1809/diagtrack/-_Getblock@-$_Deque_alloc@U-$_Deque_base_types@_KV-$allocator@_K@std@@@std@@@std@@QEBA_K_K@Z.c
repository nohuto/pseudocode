/*
 * XREFs of ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x18006E9D8
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock(
        __int64 a1,
        unsigned __int64 a2)
{
  return (a2 >> 1) & (*(_QWORD *)(a1 + 16) - 1LL);
}
