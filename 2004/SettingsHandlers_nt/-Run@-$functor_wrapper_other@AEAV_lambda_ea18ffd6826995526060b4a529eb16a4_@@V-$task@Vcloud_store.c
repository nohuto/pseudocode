/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_ea18ffd6826995526060b4a529eb16a4_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800EBB60
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E93C8 (--R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EBD34 (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_ea18ffd6826995526060b4a529eb16a4_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v5; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h]

  _lambda_7d3919f946527ccb00d6d4cd877a79af_::operator()(*(_QWORD *)(a1 + 8), (__int64)v7, a3, a4);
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
