/*
 * XREFs of _lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_ @ 0x18019F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801A46A8 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

__int64 __fastcall lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_(char *data)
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
