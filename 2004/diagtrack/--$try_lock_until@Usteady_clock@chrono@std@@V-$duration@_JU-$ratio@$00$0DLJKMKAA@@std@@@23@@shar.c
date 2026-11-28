/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801DDCA0
 * Callers:
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800FF0F4 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800A6784 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18012ED80 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801355D4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1801531A0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_38fcc8c0634ff194a64312189b52fb64_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_38fcc8c0634ff194a64312189b52fb64_@@@Z @ 0x1801DDA74 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambd.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@Z @ 0x1801DDB38 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std_ea_1801DDB38.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::shared_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        __int64 a1,
        _QWORD *a2)
{
  std::_Mutex_base *v5; // [rsp+20h] [rbp-60h] BYREF
  char v6; // [rsp+28h] [rbp-58h]
  __int128 v7; // [rsp+30h] [rbp-50h]
  _BYTE v8[16]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE pExceptionObject[48]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+90h] [rbp+10h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)&v5, (std::_Mutex_base *)a1);
  v10 = a1;
  if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_ade2a6a7ae711fd22848b4f6744bc287_>(
          (_Cnd_t)(a1 + 152),
          &v5,
          a2,
          (__int64)&v10) )
  {
LABEL_2:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
    return 0;
  }
  *(_BYTE *)(a1 + 228) = 1;
  v10 = a1;
  if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_38fcc8c0634ff194a64312189b52fb64_>(
          (_Cnd_t)(a1 + 80),
          &v5,
          a2,
          (__int64)&v10) )
  {
    *(_BYTE *)(a1 + 228) = 0;
    if ( !v5 || !v6 )
    {
      v7 = *(_OWORD *)std::make_error_code((__int64)v8, 1);
      std::system_error::system_error((std::exception *)pExceptionObject);
      throw (std::system_error *)pExceptionObject;
    }
    std::_Mutex_base::unlock(v5);
    v6 = 0;
    std::condition_variable::notify_all((std::condition_variable *)(a1 + 152));
    goto LABEL_2;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  return 1;
}
