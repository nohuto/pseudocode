/*
 * XREFs of _lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_ @ 0x1801E7970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801E9CBC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

__int64 __fastcall lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_(char *data)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(data + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(data + 176));
  v4.sync_ = v1;
  std::list<std::shared_ptr<CCrashDetector>>::clear((std::list<std::shared_ptr<CCrashDetector>> *)(data + 328));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
