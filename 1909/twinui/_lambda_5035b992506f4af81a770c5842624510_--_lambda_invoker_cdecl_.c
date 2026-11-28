/*
 * XREFs of _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_ @ 0x18011CB00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18011FF3C (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    wil::srwlock::lock_exclusive(a2 + 5, &v4);
    if ( (PVOID)((char *)a2[31].Ptr - (char *)a2[30].Ptr) >= (PVOID)0xC )
    {
      wil_details_WriteSRUMWnfUsageBuffer(&a2[30]);
      a2[31].Ptr = a2[30].Ptr;
    }
    LOBYTE(a2[8].Ptr) = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  }
}
