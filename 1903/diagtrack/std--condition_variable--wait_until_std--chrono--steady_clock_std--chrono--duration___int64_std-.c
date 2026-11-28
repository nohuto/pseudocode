/*
 * XREFs of std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___ @ 0x1800F7C1C
 * Callers:
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800F7B38 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180037478 (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003BAA0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x18003BEA8 (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

bool __fastcall std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_0a3086db10e9913a852d3cf01466dddb___(
        _Cnd_t a1,
        _Mtx_t *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v7; // di
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF
  xtime v12; // [rsp+40h] [rbp-38h] BYREF

  v9 = *a3 - *std::chrono::steady_clock::now(&v10);
  v7 = 1;
  v12 = *(xtime *)std::_To_xtime<__int64,std::ratio<1,1000000000>>((__int64)v11, &v9);
  while ( *(_DWORD *)(a4 + 224) )
  {
    if ( (unsigned int)std::condition_variable::wait_until(a1, a2, &v12) == 1 )
      return *(_DWORD *)(a4 + 224) == 0;
  }
  return v7;
}
