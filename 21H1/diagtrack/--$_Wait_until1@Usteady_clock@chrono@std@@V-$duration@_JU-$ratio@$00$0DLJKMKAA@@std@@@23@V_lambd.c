/*
 * XREFs of ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_38fcc8c0634ff194a64312189b52fb64_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_38fcc8c0634ff194a64312189b52fb64_@@@Z @ 0x1801DF1B4
 * Callers:
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801DF3E0 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800BCF20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_To_xtime_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180173B34 (--$_To_xtime_10_day_clamped@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAUxtime@@AEBV-$duration@_.c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x180176100 (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

bool __fastcall std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_38fcc8c0634ff194a64312189b52fb64_>(
        _Cnd_t a1,
        _Mtx_t *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v8; // di
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  xtime v12; // [rsp+30h] [rbp-38h] BYREF

  while ( *(_DWORD *)(*(_QWORD *)a4 + 224LL) )
  {
    std::chrono::steady_clock::now(&v10);
    if ( v10 >= *a3 )
      return 0;
    v11 = *a3 - v10;
    v8 = std::_To_xtime_10_day_clamped<__int64,std::ratio<1,1000000000>>((__int64)&v12, &v11);
    if ( (unsigned int)std::condition_variable::wait_until(a1, a2, &v12) == 1 && !v8 )
      return *(_DWORD *)(*(_QWORD *)a4 + 224LL) == 0;
  }
  return 1;
}
