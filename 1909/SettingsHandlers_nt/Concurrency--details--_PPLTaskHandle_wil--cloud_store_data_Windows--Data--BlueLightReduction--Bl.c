/*
 * XREFs of Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180033F54
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180030450 (--$_InvokeBridge@U-$_PPLTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReducti.c)
 * Callees:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180036A98 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180036A98.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v2; // rsi
  _RTL_CRITICAL_SECTION *v3; // rcx
  const struct std::exception_ptr *v4; // rdx
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  v3 = (_RTL_CRITICAL_SECTION *)(v2 + 40);
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection(v3);
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 1;
    LeaveCriticalSection(v3);
    try
    {
      Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( pplx::task_canceled )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 24), 1);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 24), 1);
      return;
    }
    catch ( ... )
    {
      v4 = (const struct std::exception_ptr *)std::current_exception(v5);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        v4);
      __ExceptionPtrDestroy(v5);
    }
  }
}
