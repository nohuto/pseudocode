/*
 * XREFs of _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_ @ 0x1800BC910
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180039978 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  const struct __WIL__WNF_TYPE_ID *v5; // rdx
  const void *v6; // r8

  if ( *a2 )
  {
    v4 = (RTL_SRWLOCK *)(a2 + 40);
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 5);
    if ( *((_QWORD *)a2 + 32) - *((_QWORD *)a2 + 31) >= 0xCuLL )
    {
      wil_details_WriteSRUMWnfUsageBuffer((__int64 *)a2 + 31, v5, v6);
      *((_QWORD *)a2 + 32) = *((_QWORD *)a2 + 31);
    }
    a2[64] = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
