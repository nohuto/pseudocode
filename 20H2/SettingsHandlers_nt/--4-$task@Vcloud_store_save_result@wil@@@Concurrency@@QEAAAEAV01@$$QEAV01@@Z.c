/*
 * XREFs of ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EB644
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_a42d3ebaab16884d39fe9dfff9a3b3b2_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800EB470 (-Run@-$functor_wrapper_other@AEAV_lambda_a42d3ebaab16884d39fe9dfff9a3b3b2_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6895056e1c2b7e996b6a9668ed3e2daa_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801B1550 (-Run@-$functor_wrapper_other@AEAV_lambda_6895056e1c2b7e996b6a9668ed3e2daa_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_46ffc8c807e7b5a57cf41f9b3e48c69d_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801B15D0 (-Run@-$functor_wrapper_other@AEAV_lambda_46ffc8c807e7b5a57cf41f9b3e48c69d_@@V-$task@Vcloud_store.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
