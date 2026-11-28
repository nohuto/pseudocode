/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___ @ 0x18002D128
 * Callers:
 *     _lambda_cbcad2d7c0382599395ce6d58e04340a_::operator() @ 0x180033B68 (_lambda_cbcad2d7c0382599395ce6d58e04340a_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_ @ 0x1800320AC (_lambda_9ec3d86887f4be16a2220abaeed64b3b_--_lambda_9ec3d86887f4be16a2220abaeed64b3b_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180032380 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180032380.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180032DA0 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18003638C (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D5524 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800D5C74 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D7804 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800D833C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800D8698 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 scheduler; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  void *v9; // rax
  _QWORD v11[3]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v16[216]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v17; // [rsp+230h] [rbp+128h]
  _UNKNOWN *retaddr; // [rsp+260h] [rbp+158h]

  v11[1] = -2LL;
  v11[2] = a1;
  v17 = a2;
  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  v5 = lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_(&v15);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)(v5 + 40));
  scheduler = Concurrency::task_options::get_scheduler(v12, &v14);
  v7 = v13;
  if ( v13 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 1u);
    v7 = v13;
  }
  v11[0] = v7;
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CreateImpl(
    a1,
    v7,
    scheduler);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)v11);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v8 = lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_(v16);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)(v8 + 40));
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = operator new(0x100uLL);
  v11[0] = v9;
  if ( v9 )
    v4 = Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)(a2 + 40));
  return a1;
}
