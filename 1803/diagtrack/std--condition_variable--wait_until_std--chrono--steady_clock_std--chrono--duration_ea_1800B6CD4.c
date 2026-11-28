/*
 * XREFs of std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x1800B6CD4
 * Callers:
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800B69AC (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$_ea_1800B69AC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@V312@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@0@Z @ 0x18001DCA0 (--$-GUsteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@12@V312@@chrono@std@@.c)
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x1800229E0 (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800AA5D4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x1800AA648 (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

bool __fastcall std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___(
        _Cnd_t a1,
        _Mtx_t *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  char v10; // di
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  xtime v15; // [rsp+40h] [rbp-38h] BYREF

  v8 = std::chrono::steady_clock::now(&v12);
  v9 = (_QWORD *)std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
                   (__int64)v13,
                   a3,
                   v8);
  v10 = 1;
  v15 = (xtime)*std::_To_xtime<__int64,std::ratio<1,1000000000>>(&v14, v9);
  while ( *(_DWORD *)(a4 + 152) )
  {
    if ( (unsigned int)std::condition_variable::wait_until(a1, a2, &v15) == 1 )
      return *(_DWORD *)(a4 + 152) == 0;
  }
  return v10;
}
