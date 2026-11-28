/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801444C8
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_InitialTaskHandle@JV_lambda_3b38d3f0a32c1f1383785ee4bbf625af_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@J@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180144460 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_InitialTaskHandle@JV_lambda_3b38d3f0a32c1f1383785ee4bbf6.c)
 * Callees:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x180144554 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bb_ea_180144554.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v1; // rsi
  _RTL_CRITICAL_SECTION *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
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
      Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform();
    }
    catch ( pplx::task_canceled )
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
    catch ( pplx::details::_Interruption_exception )
    {
      v5 = *(_QWORD *)(a1 + 24);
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
        *(Concurrency::details::_Task_impl_base **)(a1 + 24),
        (const struct std::exception_ptr *)v7);
      __ExceptionPtrDestroy(v7);
    }
  }
}
