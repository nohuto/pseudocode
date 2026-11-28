/*
 * XREFs of std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x180023F34
 * Callers:
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180022FD0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x1800229E0 (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 *     std::condition_variable::_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x1800232B8 (std--condition_variable--_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800A7B44 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800AA5D4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

char std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___(
        struct _Cnd_internal_imp_t *a1,
        __int64 a2,
        _QWORD *a3,
        ...)
{
  __int64 v4; // [rsp+58h] [rbp-60h] BYREF
  __int64 v5; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v6[8]; // [rsp+68h] [rbp-50h] BYREF
  __int128 v7; // [rsp+70h] [rbp-48h] BYREF
  __int128 v8; // [rsp+80h] [rbp-38h]
  __int128 v9; // [rsp+90h] [rbp-28h] BYREF
  va_list va; // [rsp+D8h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = *a3 - *(_QWORD *)std::chrono::steady_clock::now(v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &v5,
    &v4);
  v8 = *std::_To_xtime<__int64,std::ratio<1,1000000000>>(&v7, &v5);
  v9 = v8;
  return std::condition_variable::_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___(
           a1,
           a2,
           (__int64)&v9,
           (__int64)va);
}
