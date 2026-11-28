/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1801F2F40
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_b9eacd92f1a716866d0ac34f213ee72a_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x1801EF670 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_b9eacd92f1a716866d0ac34f213e.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18016C28C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x1801F2DAC (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801FD294 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1801FE830 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x1801FF040 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  Concurrency::details::_Task_impl_base *v10; // rbx
  _QWORD v12[5]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+68h] [rbp-30h] BYREF

  v12[4] = -2LL;
  if ( (unsigned __int8)Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
    v12[0] = off_180446ED8;
    v12[3] = v12;
    try
    {
      v3 = Concurrency::_Init_func_transformer<void>::_Perform();
      std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v13,
        v4);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v13,
        v5);
    }
    catch ( pplx::task_canceled )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = v6 + 24;
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 8LL))(
        v6,
        v7,
        0LL,
        0LL,
        v6 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v8 = *(_QWORD *)(a1 + 24);
      v9 = v8 + 24;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(
        v8,
        v9,
        0LL,
        0LL,
        v8 + 24);
      return;
    }
    catch ( ... )
    {
      v10 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
      __ExceptionPtrCreate(v12);
      __ExceptionPtrCurrentException(v12);
      Concurrency::details::_Task_impl_base::_CancelWithException(v10, (const struct std::exception_ptr *)v12);
      __ExceptionPtrDestroy(v12);
    }
  }
}
