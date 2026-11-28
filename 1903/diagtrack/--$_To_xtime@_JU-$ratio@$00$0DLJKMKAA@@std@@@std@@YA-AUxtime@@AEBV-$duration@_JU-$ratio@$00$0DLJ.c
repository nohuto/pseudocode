/*
 * XREFs of ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180037478
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x18003773C (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___ @ 0x1800F7C1C (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_9d6c27547c120d47321249862d7c0b8a___ @ 0x1800F7CC4 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800F7CC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_To_xtime<__int64,std::ratio<1,1000000000>>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 ticks; // rax

  v4 = 0LL;
  if ( *a2 > 0 )
  {
    ticks = _Xtime_get_ticks();
    v4 = (100 * ticks + *a2) / 1000000000;
    *(_DWORD *)(a1 + 8) = 100 * ticks + *a2 - 1000000000 * v4;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 0;
  }
  *(_QWORD *)a1 = v4;
  return a1;
}
