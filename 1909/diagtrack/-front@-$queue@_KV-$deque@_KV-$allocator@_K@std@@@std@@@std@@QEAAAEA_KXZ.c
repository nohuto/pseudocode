/*
 * XREFs of ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x1800573C0
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180034450 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180054040 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

__int64 __fastcall std::queue<unsigned __int64>::front(__int64 **a1)
{
  __int64 *v1; // rax
  __int64 *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[3];
  v3[1] = 0LL;
  v3[2] = v1;
  v3[0] = *a1;
  return std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(v3);
}
