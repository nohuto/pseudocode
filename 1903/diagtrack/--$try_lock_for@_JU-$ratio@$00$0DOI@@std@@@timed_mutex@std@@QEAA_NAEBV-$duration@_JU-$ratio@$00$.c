/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18004850C
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180048470 (--$try_lock_for@_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$dur.c)
 * Callees:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x18003773C (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180037B64 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003BAA0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::timed_mutex::try_lock_for<__int64,std::ratio<1,1000>>(__int64 a1, _QWORD *a2)
{
  char v3; // bl
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = *std::chrono::steady_clock::now(&v9) + 1000000LL * *a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)a1);
  v3 = 0;
  if ( std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
         (_Cnd_t)(a1 + 80),
         (__int64)&v6,
         &v8,
         (_DWORD *)(a1 + 152)) )
  {
    *(_DWORD *)(a1 + 152) = -1;
    if ( v7 )
    {
      v4 = _Mtx_unlock(v6);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return 1;
  }
  else
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
  }
  return v3;
}
