/*
 * XREFs of ?owns_lock@?$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ @ 0x180045860
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::unique_lock<std::timed_mutex>::owns_lock(__int64 a1)
{
  return *(_BYTE *)(a1 + 8);
}
