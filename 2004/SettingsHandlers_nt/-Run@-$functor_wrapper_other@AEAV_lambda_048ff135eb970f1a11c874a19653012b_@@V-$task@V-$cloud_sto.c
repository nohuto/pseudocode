/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_048ff135eb970f1a11c874a19653012b_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800582A0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x180053A70 (--R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA-AV-$task@V-$cloud_store_data@UBlueLightReduct.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_048ff135eb970f1a11c874a19653012b_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::Run(
        __int64 a1)
{
  __int64 *v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  _lambda_410179125f3cbf00c0ad13886e998b4f_::operator()(*(_QWORD *)(a1 + 8), (__int64)&v8);
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != &v8 )
  {
    v3 = v9;
    v9 = 0LL;
    v4 = v8;
    v8 = 0LL;
    v5 = (volatile signed __int32 *)v2[1];
    v2[1] = (__int64)v3;
    *v2 = v4;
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
  v6 = v9;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return 0LL;
}
