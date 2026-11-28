/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800F7798
 * Callers:
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800F6FA0 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800575C0 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___ @ 0x1800F787C (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_9d6c27547c120d47321249862d7c0b8a___ @ 0x1800F7924 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800F7924.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall std::shared_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        __int64 a1)
{
  char v2; // di
  int v3; // eax
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)a1);
  if ( !(unsigned __int8)std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_9d6c27547c120d47321249862d7c0b8a___((_Cnd_t)(a1 + 152)) )
  {
LABEL_5:
    v2 = 0;
    goto LABEL_6;
  }
  v2 = 1;
  *(_BYTE *)(a1 + 228) = 1;
  if ( !(unsigned __int8)std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___((_Cnd_t)(a1 + 80)) )
  {
    *(_BYTE *)(a1 + 228) = 0;
    std::unique_lock<std::recursive_mutex>::unlock((__int64)&v6);
    v3 = _Cnd_broadcast((_Cnd_t)(a1 + 152));
    if ( v3 )
      std::_Throw_C_error(v3);
    goto LABEL_5;
  }
LABEL_6:
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return v2;
}
