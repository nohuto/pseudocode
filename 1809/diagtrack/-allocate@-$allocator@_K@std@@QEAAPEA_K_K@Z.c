/*
 * XREFs of ?allocate@?$allocator@_K@std@@QEAAPEA_K_K@Z @ 0x18006EE0C
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::allocator<unsigned __int64>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx

  v2 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  return std::_Allocate<16,std::_Default_allocate_traits,0>(v2);
}
