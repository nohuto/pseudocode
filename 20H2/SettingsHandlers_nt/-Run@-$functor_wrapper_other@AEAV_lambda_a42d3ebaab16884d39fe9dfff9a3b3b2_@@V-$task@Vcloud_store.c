/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_a42d3ebaab16884d39fe9dfff9a3b3b2_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800EB470
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E8C58 (--R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EB644 (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_a42d3ebaab16884d39fe9dfff9a3b3b2_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v5; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h]

  _lambda_c749f75f2a04f5d8bcb0e398941995a8_::operator()(*(_QWORD *)(a1 + 8), (__int64)v7, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(_QWORD *)(a1 + 16), v7);
  v5 = v8;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return 0LL;
}
