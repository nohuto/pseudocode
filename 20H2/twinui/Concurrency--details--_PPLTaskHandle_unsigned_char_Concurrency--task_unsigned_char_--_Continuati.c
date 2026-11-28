/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1801F5398
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_6c564f6ca680034b6e38b5cd8c30837b_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x1801F1C20 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_6c564f6ca680034b6e38b5.c)
 * Callees:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801FE65C (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_1801FE65C.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x180201600 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rbx
  _BYTE v6[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue();
    }
    catch ( pplx::task_canceled )
    {
      v1 = *(_QWORD *)(a1 + 40);
      v2 = v1 + 24;
      LOBYTE(v2) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v1 + 8LL))(
        v1,
        v2,
        0LL,
        0LL,
        v1 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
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
    catch ( ... )
    {
      v5 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      __ExceptionPtrCreate(v6);
      __ExceptionPtrCurrentException(v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, (const struct std::exception_ptr *)v6);
      __ExceptionPtrDestroy(v6);
    }
  }
}
