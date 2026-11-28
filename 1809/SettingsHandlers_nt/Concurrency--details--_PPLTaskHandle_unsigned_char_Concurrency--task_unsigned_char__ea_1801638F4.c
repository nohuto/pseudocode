/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801638F4
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_96846a4bf9c728d8ac8fb2f96a38676f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180161780 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_96846a4bf9c728d8ac8fb2f96a38.c)
 * Callees:
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x180119EC8 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18016A464 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a3867.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  _BYTE v5[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    try
    {
      Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync_::_Init();
    }
    catch ( pplx::task_canceled )
    {
      v1 = *(_QWORD *)(a1 + 24);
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
      v3 = *(_QWORD *)(a1 + 24);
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
      __ExceptionPtrCreate(v5);
      __ExceptionPtrCurrentException(v5);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        (const struct std::exception_ptr *)v5);
      __ExceptionPtrDestroy(v5);
    }
  }
}
