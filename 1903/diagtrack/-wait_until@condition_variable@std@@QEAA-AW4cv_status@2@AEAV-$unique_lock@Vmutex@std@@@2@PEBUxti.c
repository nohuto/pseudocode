/*
 * XREFs of ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x18003BEA8
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x18003773C (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___ @ 0x1800F7C1C (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_9d6c27547c120d47321249862d7c0b8a___ @ 0x1800F7CC4 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800F7CC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::condition_variable::wait_until(_Cnd_t a1, _Mtx_t *a2, const xtime *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx

  v6 = 0;
  if ( !_Mtx_current_owns(*a2) )
    std::_Throw_Cpp_error(4);
  v7 = _Cnd_timedwait(a1, *a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 == 2 )
      return 1;
    std::_Throw_C_error(v7);
  }
  if ( v8 == 2 )
    return 1;
  return v6;
}
