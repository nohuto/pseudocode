/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801DD480
 * Callers:
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800F66A4 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180057508 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18011592C (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180130460 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18014AFE0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_38fcc8c0634ff194a64312189b52fb64_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_38fcc8c0634ff194a64312189b52fb64_@@@Z @ 0x1801DD254 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambd.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@Z @ 0x1801DD318 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std_ea_1801DD318.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::shared_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v5; // r8
  __int64 v6; // r9
  std::_Mutex_base *v7; // [rsp+20h] [rbp-60h] BYREF
  char v8; // [rsp+28h] [rbp-58h]
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE pExceptionObject[48]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+90h] [rbp+10h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)&v7, (std::_Mutex_base *)a1);
  v12 = a1;
  if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_ade2a6a7ae711fd22848b4f6744bc287_>(
          (_Cnd_t)(a1 + 152),
          &v7,
          a2,
          (__int64)&v12) )
  {
LABEL_2:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v7);
    return 0;
  }
  *(_BYTE *)(a1 + 228) = 1;
  v12 = a1;
  if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_38fcc8c0634ff194a64312189b52fb64_>(
          (_Cnd_t)(a1 + 80),
          &v7,
          a2,
          (__int64)&v12) )
  {
    *(_BYTE *)(a1 + 228) = 0;
    if ( !v7 || !v8 )
    {
      v9 = *(_OWORD *)std::make_error_code((__int64)v10, 1);
      std::system_error::system_error((std::exception *)pExceptionObject, (__int64)&v9, v5, v6);
      throw (std::system_error *)pExceptionObject;
    }
    std::_Mutex_base::unlock(v7);
    v8 = 0;
    std::condition_variable::notify_all((std::condition_variable *)(a1 + 152));
    goto LABEL_2;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v7);
  return 1;
}
