/*
 * XREFs of _lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_ @ 0x1800025F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800026BC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180002718 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180002760 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000DC80 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800162B4 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *Ptr; // rbx
  _BYTE v6[48]; // [rsp+20h] [rbp-C8h] BYREF
  void *v7; // [rsp+50h] [rbp-98h]
  void *v8; // [rsp+90h] [rbp-58h]
  void *v9; // [rsp+D0h] [rbp-18h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 4;
    AcquireSRWLockExclusive(a2 + 4);
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)a2);
    Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( Ptr )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v6);
      AcquireSRWLockExclusive(Ptr);
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)Ptr,
        (struct wil::details_abi::UsageIndexes *)v6);
      ReleaseSRWLockExclusive(Ptr);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v6);
      if ( v9 )
        MemoryFree(v9);
      if ( v8 )
        MemoryFree(v8);
      if ( v7 )
        MemoryFree(v7);
    }
  }
}
