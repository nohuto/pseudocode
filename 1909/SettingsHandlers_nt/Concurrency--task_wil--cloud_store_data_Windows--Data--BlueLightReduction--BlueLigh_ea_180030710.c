/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180030710
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180031738 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180031738.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0 @ 0x180030874 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180030874.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D5424 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z @ 0x1800D54B4 (--0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1800D54F0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D56D4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D7804 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1800D7CB4 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800D8698 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  char v8; // bl
  __int64 v9; // rdi
  __int64 scheduler; // rax
  char v11; // bl
  int v13; // [rsp+20h] [rbp-B9h]
  struct Concurrency::scheduler_ptr *v14; // [rsp+28h] [rbp-B1h]
  __int64 v15; // [rsp+40h] [rbp-99h] BYREF
  int v16; // [rsp+48h] [rbp-91h]
  __int64 v17; // [rsp+50h] [rbp-89h]
  _BYTE v18[24]; // [rsp+58h] [rbp-81h] BYREF
  _BYTE v19[24]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v20[24]; // [rsp+88h] [rbp-51h] BYREF
  _BYTE v21[24]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+B8h] [rbp-21h] BYREF

  v17 = -2LL;
  v15 = a2;
  v8 = 0;
  v16 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *(_BYTE *)(a4 + 33) )
  {
    v9 = *(_QWORD *)(a4 + 24);
    if ( v9 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 1u);
    v15 = v9;
    v8 = 1;
    if ( !v9 )
      LODWORD(v9) = 2;
  }
  else
  {
    LODWORD(v9) = 0;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v15);
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    scheduler = Concurrency::task_options::get_scheduler(a4, v20);
    v11 = v8 | 2;
  }
  else
  {
    scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*a1, v19);
    v11 = v8 | 4;
  }
  Concurrency::scheduler_ptr::scheduler_ptr(v18, scheduler);
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v19);
  }
  if ( (v11 & 2) != 0 )
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v20);
  v14 = (struct Concurrency::scheduler_ptr *)Concurrency::scheduler_ptr::scheduler_ptr(
                                               (Concurrency::scheduler_ptr *)v21,
                                               (const struct Concurrency::scheduler_ptr *)v18);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0(
    (int)a1,
    a2,
    a3,
    v9,
    v13,
    v14);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v18);
  return a2;
}
