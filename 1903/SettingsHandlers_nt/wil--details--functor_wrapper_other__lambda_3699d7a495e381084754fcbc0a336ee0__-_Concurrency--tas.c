/*
 * XREFs of wil::details::functor_wrapper_other__lambda_3699d7a495e381084754fcbc0a336ee0__&_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____::Run @ 0x180034F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800323B8 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     _lambda_4825dd05ce0e76aaa387b96558f6b871_::operator() @ 0x180032B34 (_lambda_4825dd05ce0e76aaa387b96558f6b871_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_3699d7a495e381084754fcbc0a336ee0____Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  lambda_4825dd05ce0e76aaa387b96558f6b871_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 != &v7 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::operator=(
      v5,
      &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
