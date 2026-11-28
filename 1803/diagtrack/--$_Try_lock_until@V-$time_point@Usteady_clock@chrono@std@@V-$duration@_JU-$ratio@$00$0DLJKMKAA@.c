/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180022FD0
 * Callers:
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180023F0C (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 * Callees:
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x180023F34 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002DBB8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v3, a1);
  if ( (unsigned __int8)std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___(
                          a1 + 80,
                          v3,
                          &v5,
                          a1) )
  {
    *(_DWORD *)(a1 + 152) = -1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v3);
    return 1;
  }
  else
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v3);
    return 0;
  }
}
