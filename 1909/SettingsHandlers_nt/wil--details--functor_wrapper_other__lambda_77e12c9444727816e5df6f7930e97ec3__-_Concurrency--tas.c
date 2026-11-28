/*
 * XREFs of wil::details::functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3__&_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____::Run @ 0x180035910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003351C (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     _lambda_cbcad2d7c0382599395ce6d58e04340a_::operator() @ 0x180033B68 (_lambda_cbcad2d7c0382599395ce6d58e04340a_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3____Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  lambda_cbcad2d7c0382599395ce6d58e04340a_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 != &v7 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::operator=(
      v5,
      &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
