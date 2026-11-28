/*
 * XREFs of ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18002A9FC
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180027DB8 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 */

unsigned __int64 __fastcall std::stack<unsigned __int64>::top(__int64 a1)
{
  return std::deque<unsigned __int64>::back(a1);
}
