/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18006B890
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_InitialTaskHandle@JV_lambda_49260f0f8645bb3eac5141ba202da807_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@J@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x18006B570 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_InitialTaskHandle@JV_lambda_49260f0f8645bb3eac5141ba202d.c)
 * Callees:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18006C1A4 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba20_ea_18006C1A4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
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
      Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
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
