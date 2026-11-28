/*
 * XREFs of ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x180037100
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180034450 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x180057040 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KXZ.c)
 */

__int64 __fastcall std::queue<unsigned __int64>::back(__int64 a1)
{
  return std::deque<unsigned __int64>::back(a1);
}
