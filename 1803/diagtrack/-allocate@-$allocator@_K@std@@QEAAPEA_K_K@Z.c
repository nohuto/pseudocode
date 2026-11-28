/*
 * XREFs of ?allocate@?$allocator@_K@std@@QEAAPEA_K_K@Z @ 0x18005CBC8
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x18002A534 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::allocator<unsigned __int64>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate<std::_Default_allocate_traits<1>>(a2, 8uLL);
}
