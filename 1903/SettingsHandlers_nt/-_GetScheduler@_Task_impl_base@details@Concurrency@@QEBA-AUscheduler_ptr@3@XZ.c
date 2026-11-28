/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1800D6854
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18002F430 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_18002F430.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18002F6F8 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_ThenImp.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180143E8C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800D06E0 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Concurrency::details::_Task_impl_base::_GetScheduler(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx

  v3 = a1 + 128;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
    a2,
    (__int64 *)(a1 + 128));
  a2[2] = *(_QWORD *)(v3 + 16);
  return a2;
}
