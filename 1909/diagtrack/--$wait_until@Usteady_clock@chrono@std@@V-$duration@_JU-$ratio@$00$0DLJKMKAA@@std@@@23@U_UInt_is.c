/*
 * XREFs of ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180041AD8
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180041A24 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180052754 (--$try_lock_for@_JU-$ratio@$00$0DOI@@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800D23C4 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180041814 (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180045E74 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x18004627C (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

bool __fastcall std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
        _Cnd_t a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  char v6; // di
  __int64 v8; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]

  v8 = *a3 - *(_QWORD *)std::chrono::steady_clock::now(v9);
  v6 = 1;
  v11 = *(_OWORD *)std::_To_xtime<__int64,std::ratio<1,1000000000>>((__int64)v10, &v8);
  while ( *a4 )
  {
    if ( (unsigned int)std::condition_variable::wait_until(a1) == 1 )
      return *a4 == 0;
  }
  return v6;
}
