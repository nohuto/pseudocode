/*
 * XREFs of ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EA094
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_ea18ffd6826995526060b4a529eb16a4_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800E9EC0 (-Run@-$functor_wrapper_other@AEAV_lambda_ea18ffd6826995526060b4a529eb16a4_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_651e965ebc7c366de9b71f4c7f0748f6_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801ADCA0 (-Run@-$functor_wrapper_other@AEAV_lambda_651e965ebc7c366de9b71f4c7f0748f6_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_bb05d4ab9e13636bcc418b1ac12edd20_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801ADD20 (-Run@-$functor_wrapper_other@AEAV_lambda_bb05d4ab9e13636bcc418b1ac12edd20_@@V-$task@Vcloud_store.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  char v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 != a2 )
  {
    v3 = 0LL;
    v4 = 0LL;
    if ( &v7 != (char *)a2 )
    {
      v3 = a2[1];
      a2[1] = 0LL;
      v4 = *a2;
      *a2 = 0LL;
    }
    v5 = (volatile signed __int32 *)a1[1];
    a1[1] = v3;
    *a1 = v4;
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
  }
  return a1;
}
