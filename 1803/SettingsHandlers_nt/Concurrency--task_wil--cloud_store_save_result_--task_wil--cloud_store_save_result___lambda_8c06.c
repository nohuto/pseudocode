/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x1800618A4
 * Callers:
 *     _lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator() @ 0x1800650F8 (_lambda_b3019f59f9155f4195d83ab2de11f2e4_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ @ 0x18006452C (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_--_lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180064A84 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_180064A84.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x180064BA0 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--__lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180105278 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180105AA0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180108CC0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180108E04 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18010A070 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18010AED4 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___(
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
  _BYTE v16[368]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v17; // [rsp+360h] [rbp+258h]
  _UNKNOWN *retaddr; // [rsp+390h] [rbp+288h]

  v11[1] = -2LL;
  v11[2] = a1;
  v17 = a2;
  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  v5 = lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_(&v15);
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_((wil::cloud_store *)(v5 + 40));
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
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v7, scheduler);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)v11);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v8 = lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_(v16);
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_((wil::cloud_store *)(v8 + 40));
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = operator new(0x198uLL);
  v11[0] = v9;
  if ( v9 )
    v4 = Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_((wil::cloud_store *)(a2 + 40));
  return a1;
}
