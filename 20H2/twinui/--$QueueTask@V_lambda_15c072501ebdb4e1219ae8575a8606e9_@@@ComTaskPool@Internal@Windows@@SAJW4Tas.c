/*
 * XREFs of ??$QueueTask@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@Z @ 0x180390190
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180390724 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@?$CTaskWrapper@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@Z @ 0x18038FEA4 (--$-0V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@-$CTaskWrapper@V_lambda_15c072501ebdb4e1219ae8.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_15c072501ebdb4e1219ae8575a8606e9_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15c072501ebdb4e1219ae8575a8606e9_>::CTaskWrapper<_lambda_15c072501ebdb4e1219ae8575a8606e9_>(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
