/*
 * XREFs of ??0?$task@E@Concurrency@@QEAA@XZ @ 0x180104960
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___ @ 0x18003CA20 (wil--cloud_store--RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___.c)
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x18004B4F8 (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x18004B600 (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x18004B708 (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___ @ 0x1800624C0 (wil--cloud_store--RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___ @ 0x180062908 (wil--cloud_store--RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180104104 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)a1);
  return a1;
}
