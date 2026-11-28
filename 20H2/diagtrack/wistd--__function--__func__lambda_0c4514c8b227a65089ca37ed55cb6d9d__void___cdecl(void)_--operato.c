/*
 * XREFs of wistd::__function::__func__lambda_0c4514c8b227a65089ca37ed55cb6d9d__void___cdecl(void)_::operator() @ 0x1801861A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180186ADC (-FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_0c4514c8b227a65089ca37ed55cb6d9d__void___cdecl_void__::operator()(
        __int64 a1)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 168LL));
  Microsoft::Diagnostics::UserManager::FlushShellIdCache(*(Microsoft::Diagnostics::UserManager **)(a1 + 8));
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
