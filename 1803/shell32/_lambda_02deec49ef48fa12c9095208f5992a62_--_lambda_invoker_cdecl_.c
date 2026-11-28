/*
 * XREFs of _lambda_02deec49ef48fa12c9095208f5992a62_::_lambda_invoker_cdecl_ @ 0x1800E7190
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18004BD1C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180051C5C (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall lambda_02deec49ef48fa12c9095208f5992a62_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  const struct __WIL__WNF_TYPE_ID *v4; // rdx
  const void *v5; // r8
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)a2 + 5, &SRWLock);
    if ( *((_QWORD *)a2 + 31) - *((_QWORD *)a2 + 30) >= 0xCuLL )
    {
      wil_details_WriteSRUMWnfUsageBuffer((__int64 *)a2 + 30, v4, v5);
      *((_QWORD *)a2 + 31) = *((_QWORD *)a2 + 30);
    }
    v6 = SRWLock;
    *((_BYTE *)a2 + 64) = 0;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
}
