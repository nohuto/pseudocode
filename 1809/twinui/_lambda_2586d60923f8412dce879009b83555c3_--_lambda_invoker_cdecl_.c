/*
 * XREFs of _lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_ @ 0x1800106C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18004A9CC (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800FB0AC (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        wil::details_abi::FeatureStateData **a2,
        PTP_TIMER a3)
{
  wil::details_abi::FeatureStateData *v4; // rcx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 )
  {
    wil::srwlock::lock_exclusive(a2 + 4, &v5);
    *((_BYTE *)a2 + 65) = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v5);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)a2);
    v4 = a2[3];
    if ( v4 )
      wil::details_abi::FeatureStateData::RecordUsage(v4);
  }
}
