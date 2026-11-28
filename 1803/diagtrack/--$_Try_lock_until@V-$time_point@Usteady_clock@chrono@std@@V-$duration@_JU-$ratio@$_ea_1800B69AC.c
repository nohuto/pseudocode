/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800B69AC
 * Callers:
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x1800B6CD4 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800B6CD4.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        __int64 a1)
{
  _Thrd_id_t v2; // ebx
  char v3; // si
  int v4; // eax
  int v5; // eax
  int v6; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = _Thrd_id();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)a1);
  v3 = 1;
  if ( v2 == *(_DWORD *)(a1 + 156) )
  {
    v4 = *(_DWORD *)(a1 + 152);
    if ( v4 != -1 )
    {
      v5 = v4 + 1;
LABEL_7:
      *(_DWORD *)(a1 + 152) = v5;
      goto LABEL_8;
    }
  }
  else if ( (unsigned __int8)std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___((_Cnd_t)(a1 + 80)) )
  {
    *(_DWORD *)(a1 + 156) = v2;
    v5 = 1;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_8:
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return v3;
}
