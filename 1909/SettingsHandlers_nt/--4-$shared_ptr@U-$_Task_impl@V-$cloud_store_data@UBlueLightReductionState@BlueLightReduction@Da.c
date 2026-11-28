/*
 * XREFs of ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003351C
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_3699d7a495e381084754fcbc0a336ee0__&_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____::Run @ 0x1800357F0 (wil--details--functor_wrapper_other__lambda_3699d7a495e381084754fcbc0a336ee0__-_Concurrency--tas.c)
 *     wil::details::functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3__&_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____::Run @ 0x180035910 (wil--details--functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3__-_Concurrency--tas.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18003638C (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180036504 (-_CreateImpl@-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concur.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$task@X@Concurrency@@QEAA@$$QEAV01@@Z @ 0x180032650 (--0-$task@X@Concurrency@@QEAA@$$QEAV01@@Z.c)
 */

__int64 *__fastcall std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = Concurrency::task<void>::task<void>(v8, a2);
  v4 = v3[1];
  v3[1] = a1[1];
  a1[1] = v4;
  v5 = *v3;
  *v3 = *a1;
  v6 = (std::_Ref_count_base *)v8[1];
  *a1 = v5;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
