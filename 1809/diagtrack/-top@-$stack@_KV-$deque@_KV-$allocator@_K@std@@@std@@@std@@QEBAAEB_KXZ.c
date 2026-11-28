/*
 * XREFs of ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180037548
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180035E7C (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::top(__int64 a1)
{
  return std::deque<unsigned __int64>::back(a1);
}
