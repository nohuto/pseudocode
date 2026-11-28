/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180057FB4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180057CD0 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lamb.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180028E60 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801199DC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rcx
  _BYTE v8[24]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE *v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  _BYTE v11[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]

  v10 = -2LL;
  v9 = 0LL;
  v2 = operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_18028CF88;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  v9 = v2;
  v12 = 0LL;
  if ( v2 == v8 )
  {
    v12 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v2 + 8LL))(v2, v11);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v8,
      v3);
  }
  else
  {
    v12 = (__int64)v2;
    v9 = 0LL;
  }
  std::function<long (void)>::~function<long (void)>((__int64)v8);
  if ( !v12 )
    std::_Xbad_function_call();
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v5 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(v5 + 160) = v4;
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 40));
  v6 = (_RTL_CRITICAL_SECTION *)(v5 + 40);
  if ( *(_DWORD *)(v5 + 16) == 4 )
  {
    LeaveCriticalSection(v6);
  }
  else
  {
    *(_DWORD *)(v5 + 16) = 3;
    LeaveCriticalSection(v6);
    SetEvent(*(HANDLE *)(v5 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v5);
  }
  return std::function<long (void)>::~function<long (void)>((__int64)v11);
}
