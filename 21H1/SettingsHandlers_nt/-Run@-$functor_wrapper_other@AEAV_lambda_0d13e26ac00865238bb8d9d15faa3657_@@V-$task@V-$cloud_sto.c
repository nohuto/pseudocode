/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_0d13e26ac00865238bb8d9d15faa3657_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801ADDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_58dc50a53f119f3b1850b81b609c1a29_@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x1801A4B18 (--R_lambda_58dc50a53f119f3b1850b81b609c1a29_@@QEAA-AV-$task@V-$cloud_store_data@URadialControlle.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_0d13e26ac00865238bb8d9d15faa3657_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::Run(
        __int64 a1)
{
  __int64 *v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  _lambda_58dc50a53f119f3b1850b81b609c1a29_::operator()(*(_QWORD *)(a1 + 8), (__int64)&v8);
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
