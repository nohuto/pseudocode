/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___ @ 0x180077548
 * Callers:
 *     _lambda_7f75f516a1f9e97b7bafa5b8bbb25537_::operator() @ 0x18007B120 (_lambda_7f75f516a1f9e97b7bafa5b8bbb25537_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_ @ 0x180030DCC (_lambda_9ec3d86887f4be16a2220abaeed64b3b_--_lambda_9ec3d86887f4be16a2220abaeed64b3b_.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180031B2C (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18007A690 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18007A690.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D19F4 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800D22C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D63A4 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800D6EDC (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800D7268 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801D5E14 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___(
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
  v5 = lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_((__int64)&v15, a2);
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
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(
    a1,
    v7,
    scheduler);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)v11);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v8 = lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_((__int64)v16, a2);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)(v8 + 40));
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = operator new(0x100uLL);
  v11[0] = v9;
  if ( v9 )
    v4 = Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)(a2 + 40));
  return a1;
}
