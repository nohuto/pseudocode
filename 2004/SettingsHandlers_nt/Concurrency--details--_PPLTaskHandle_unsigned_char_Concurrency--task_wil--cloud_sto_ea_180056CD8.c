/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180056CD8
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV_lambda_9b21203168d55265e30ff746d8e6fbb9_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x1800566C0 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightRed.c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180056EEC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180056EEC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        __int64 a1)
{
  __int64 v1; // rsi
  _RTL_CRITICAL_SECTION *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 40));
  v2 = (_RTL_CRITICAL_SECTION *)(v1 + 40);
  if ( *(_DWORD *)(v1 + 16) == 4 )
  {
    LeaveCriticalSection(v2);
  }
  else
  {
    *(_DWORD *)(v1 + 16) = 1;
    LeaveCriticalSection(v2);
    try
    {
      Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue();
    }
    catch ( pplx::task_canceled )
    {
      v3 = *(_QWORD *)(a1 + 40);
      v4 = v3 + 24;
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 8LL))(
        v3,
        v4,
        0LL,
        0LL,
        v3 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v5 = *(_QWORD *)(a1 + 40);
      v6 = v5 + 24;
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(
        v5,
        v6,
        0LL,
        0LL,
        v5 + 24);
      return;
    }
    catch ( ... )
    {
      __ExceptionPtrCreate(v7);
      __ExceptionPtrCurrentException(v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 40),
        (const struct std::exception_ptr *)v7);
      __ExceptionPtrDestroy(v7);
    }
  }
}
