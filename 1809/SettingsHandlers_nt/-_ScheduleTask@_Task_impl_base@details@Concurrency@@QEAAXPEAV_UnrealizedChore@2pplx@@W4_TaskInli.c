/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180119ACC
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18004430C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x180054D9C (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180054EAC (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x180054FBC (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x1800579AC (Concurrency--task_long_--task_long___lambda_49260f0f8645bb3eac5141ba202da807___.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1___ @ 0x180061114 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800612BC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x180061468 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___ @ 0x180061614 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801198FC (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180160ED0 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180160FF4 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x180161118 (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x18016123C (Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18016D028 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     Custom::_RunChoreBridge @ 0x1801198B0 (Custom--_RunChoreBridge.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, __int64 a2, int a3)
{
  try
  {
    if ( a3 == -1 )
      Custom::_RunChoreBridge(a2);
    else
      (***(void (__fastcall ****)(_QWORD, void (__fastcall *)(__int64), __int64))(a1 + 144))(
        *(_QWORD *)(a1 + 144),
        Custom::_RunChoreBridge,
        a2);
  }
  catch ( pplx::task_canceled )
  {
    return;
  }
  catch ( pplx::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
  }
}
