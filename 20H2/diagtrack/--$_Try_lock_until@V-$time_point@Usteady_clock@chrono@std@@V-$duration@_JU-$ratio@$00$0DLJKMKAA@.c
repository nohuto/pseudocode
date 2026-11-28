/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180056018
 * Callers:
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180055F5C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18016504C (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180056114 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_To_xtime_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180164D0C (--$_To_xtime_10_day_clamped@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAUxtime@@AEBV-$duration@_.c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x180167290 (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        std::_Mutex_base *this,
        __int64 a2)
{
  bool v4; // al
  char v6; // si
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  std::_Mutex_base *v9; // [rsp+30h] [rbp-38h] BYREF
  char v10; // [rsp+38h] [rbp-30h]
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  v9 = this;
  std::_Mutex_base::lock(this);
  v10 = 1;
  do
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v4 = 1;
      goto LABEL_4;
    }
    std::chrono::steady_clock::now(&v7);
    if ( v7 >= a2 )
      goto LABEL_10;
    v8 = a2 - v7;
    v6 = std::_To_xtime_10_day_clamped<__int64,std::ratio<1,1000000000>>(v11, &v8);
  }
  while ( (unsigned int)std::condition_variable::wait_until((std::_Mutex_base *)((char *)this + 80)) != 1 || v6 );
  v4 = *((_DWORD *)this + 38) == 0;
LABEL_4:
  if ( v4 )
  {
    *((_DWORD *)this + 38) = -1;
    std::_Mutex_base::unlock(this);
    return 1;
  }
LABEL_10:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v9);
  return 0;
}
