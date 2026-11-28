/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0 @ 0x18005503C
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180053CA0 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180053CA0.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18004E2C4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18004EF6C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18004F2E0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800530E4 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rbx
  __int64 v15[6]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+60h] [rbp-68h] BYREF

  v15[3] = -2LL;
  v6 = a4;
  v15[4] = (__int64)a2;
  v15[5] = (__int64)a6;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( !a4 )
    v6 = *(_QWORD *)(*a1 + 112);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v15,
    a6);
  v15[2] = a6[2];
  Concurrency::task<void>::_CreateImpl((__int64)a2, v6, v15);
  *(_BYTE *)(*a2 + 20) = *(_BYTE *)(*a1 + 20) != 0;
  *(_BYTE *)(*a2 + 21) = 0;
  *(_BYTE *)(*a2 + 22) = 0;
  v10 = operator new(0x58uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[3] = 0LL;
    *((_BYTE *)v10 + 33) = 0;
    *((_DWORD *)v10 + 9) = 0;
    *v10 = off_180262988;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v10 + 5,
      a2);
    v11[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,_lambda_9b21203168d55265e30ff746d8e6fbb9_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
    *((_BYTE *)v11 + 16) = 1;
    *v11 = off_180262978;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v11 + 7,
      a1);
    v12 = *a3;
    v11[9] = *a3;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v11[10] = a3[1];
    *((_BYTE *)v11 + 33) = 0;
    *((_DWORD *)v11 + 9) = 0;
  }
  else
  {
    v11 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(
    (_RTL_CRITICAL_SECTION *)*a1,
    (struct Concurrency::details::_ContinuationTaskHandleBase *)v11);
  v13 = (volatile signed __int32 *)a6[1];
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  return a2;
}
