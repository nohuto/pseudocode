/*
 * XREFs of ??0?$task@X@Concurrency@@QEAA@XZ @ 0x1800D11BC
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0 @ 0x18002F594 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_18002F594.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5____0 @ 0x18002F85C (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_18002F85C.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f___ @ 0x18005D838 (wil--cloud_store--RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f___.c)
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x180062630 (Concurrency--task_void_--task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800631BC (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800632DC (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800633FC (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f___ @ 0x180078030 (wil--cloud_store--RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e___ @ 0x18007815C (wil--cloud_store--RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e___.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D0EEC (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 */

_QWORD *__fastcall Concurrency::task<void>::task<void>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  return a1;
}
