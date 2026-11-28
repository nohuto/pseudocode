/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800FDAEC
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x1800FD750 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a8664e70974eb7ec4c11e8ca1cda.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180051278 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??1?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@XZ @ 0x1800581C8 (--1-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Window.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800F7C50 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180238C74 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  __int64 v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rcx
  Concurrency::details::_Task_impl_base *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base *v11; // rbx
  _BYTE v13[16]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v14[6]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-38h] BYREF

  v14[4] = -2LL;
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
    v4 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
    v14[5] = v14;
    v14[0] = off_180275F58;
    v14[3] = v14;
    try
    {
      v5 = *(_QWORD *)(Concurrency::_Init_func_transformer<void>::_Perform((__int64)v15, (__int64)v14) + 24);
      if ( !v5 )
        std::_Xbad_function_call();
      v6 = *(_QWORD *)(v5 + 32);
      if ( !v6 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v4, 0);
      std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v15);
    }
    catch ( pplx::task_canceled )
    {
      v7 = *(_QWORD *)(a1 + 24);
      v8 = v7 + 24;
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 8LL))(
        v7,
        v8,
        0LL,
        0LL,
        v7 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v9 = *(_QWORD *)(a1 + 24);
      v10 = v9 + 24;
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(
        v9,
        v10,
        0LL,
        0LL,
        v9 + 24);
      return;
    }
    catch ( ... )
    {
      v11 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
      __ExceptionPtrCreate(v13);
      __ExceptionPtrCurrentException(v13);
      Concurrency::details::_Task_impl_base::_CancelWithException(v11, (const struct std::exception_ptr *)v13);
      __ExceptionPtrDestroy(v13);
    }
  }
}
