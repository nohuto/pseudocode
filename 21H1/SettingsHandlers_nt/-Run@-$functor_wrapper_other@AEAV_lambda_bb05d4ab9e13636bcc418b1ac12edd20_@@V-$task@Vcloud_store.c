/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_bb05d4ab9e13636bcc418b1ac12edd20_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801ADD20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EA094 (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??R_lambda_ca6c5f6aeab12b614e4e7c62f87d623c_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801A4FEC (--R_lambda_ca6c5f6aeab12b614e4e7c62f87d623c_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_bb05d4ab9e13636bcc418b1ac12edd20_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h]

  _lambda_ca6c5f6aeab12b614e4e7c62f87d623c_::operator()(*(_QWORD *)(a1 + 8), (__int64)&v7, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(__int64 **)(a1 + 16), &v7);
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
