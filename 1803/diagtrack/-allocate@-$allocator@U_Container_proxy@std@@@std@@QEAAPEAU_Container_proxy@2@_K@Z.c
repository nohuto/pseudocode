/*
 * XREFs of ?allocate@?$allocator@U_Container_proxy@std@@@std@@QEAAPEAU_Container_proxy@2@_K@Z @ 0x18007B2E8
 * Callers:
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180025AF8 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::allocator<std::_Container_proxy>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x10uLL);
}
