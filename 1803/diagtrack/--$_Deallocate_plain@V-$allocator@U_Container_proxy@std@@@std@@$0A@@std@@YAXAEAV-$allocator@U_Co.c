/*
 * XREFs of ??$_Deallocate_plain@V?$allocator@U_Container_proxy@std@@@std@@$0A@@std@@YAXAEAV?$allocator@U_Container_proxy@std@@@0@QEAU_Container_proxy@0@@Z @ 0x1800704A0
 * Callers:
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x1800267B0 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deallocate_plain<std::allocator<std::_Container_proxy>,0>(__int64 a1, char *a2)
{
  std::_Deallocate(a2, 1uLL, 0x10uLL);
}
