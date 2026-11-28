/*
 * XREFs of ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180036464
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8CBC (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?empty@?$deque@_KV?$allocator@_K@std@@@std@@QEBA_NXZ @ 0x18006EF54 (-empty@-$deque@_KV-$allocator@_K@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::empty(__int64 a1)
{
  return std::deque<unsigned __int64>::empty(a1);
}
