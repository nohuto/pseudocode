/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18005A25C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180059FA4 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lamb.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800185FC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180109F90 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  _BYTE *v2; // rcx
  int v3; // eax
  __int64 v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // rcx
  _BYTE v7[24]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE *v8; // [rsp+48h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-30h]
  _BYTE v10[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h]

  v9 = -2LL;
  v8 = 0LL;
  v2 = operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_18028A140;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  v8 = v2;
  v11 = 0LL;
  if ( v2 == v7 )
  {
    v11 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v2 + 8LL))(v2, v10);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v7);
  }
  else
  {
    v11 = (__int64)v2;
    v8 = 0LL;
  }
  std::function<long (void)>::~function<long (void)>((__int64)v7);
  if ( !v11 )
    std::_Xbad_function_call();
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v4 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(v4 + 160) = v3;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 40));
  v5 = (_RTL_CRITICAL_SECTION *)(v4 + 40);
  if ( *(_DWORD *)(v4 + 16) == 4 )
  {
    LeaveCriticalSection(v5);
  }
  else
  {
    *(_DWORD *)(v4 + 16) = 3;
    LeaveCriticalSection(v5);
    SetEvent(*(HANDLE *)(v4 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v4);
  }
  return std::function<long (void)>::~function<long (void)>((__int64)v10);
}
