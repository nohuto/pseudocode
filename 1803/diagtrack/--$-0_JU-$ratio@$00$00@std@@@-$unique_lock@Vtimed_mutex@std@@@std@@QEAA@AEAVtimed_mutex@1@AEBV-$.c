/*
 * XREFs of ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18001DBC4
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9D5C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180023ED0 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)a1 = std::forward<unsigned long const &>(a2);
  *(_BYTE *)(a1 + 8) = std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(*(_QWORD *)a1, a3);
  return a1;
}
