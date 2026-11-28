/*
 * XREFs of ?_Mysize@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006EC8C
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(__int64 a1)
{
  return a1 + 32;
}
