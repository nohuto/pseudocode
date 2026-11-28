/*
 * XREFs of ?deallocate@?$allocator@_K@std@@QEAAXQEA_K_K@Z @ 0x18005CE84
 * Callers:
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18002792C (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned __int64>::deallocate(__int64 a1, char *a2, unsigned __int64 a3)
{
  std::_Deallocate(a2, a3, 8uLL);
}
