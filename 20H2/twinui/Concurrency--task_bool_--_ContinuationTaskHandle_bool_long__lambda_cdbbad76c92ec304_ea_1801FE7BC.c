/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801FE7BC
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1801F5864 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTas_ea_1801F5864.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800B7BC0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18016E84C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     _lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_ @ 0x1801F2B34 (_lambda_cdbbad76c92ec30428bf2620410bbeb6_--_lambda_cdbbad76c92ec30428bf2620410bbeb6_.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18020126C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+28h] [rbp-29h] BYREF
  int v11; // [rsp+30h] [rbp-21h]
  _BYTE v12[24]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD *v13; // [rsp+50h] [rbp-1h]
  _BYTE *v14; // [rsp+58h] [rbp+7h]
  __int64 v15; // [rsp+60h] [rbp+Fh]
  _BYTE v16[24]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+2Fh]

  v15 = -2LL;
  v11 = 0;
  v2 = a1[5];
  v14 = v12;
  v13 = 0LL;
  v3 = operator new(0x20uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_180446FD0;
  lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_(v3 + 1, a1 + 9);
  v13 = v3;
  v14 = v12;
  v17 = 0LL;
  if ( v3 == (_QWORD *)v12 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v3 + 8LL))(v3, v16);
    std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v12,
      v5);
  }
  else
  {
    v17 = (__int64)v3;
    v13 = 0LL;
  }
  v11 = 1;
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v4);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v6);
  v10[0] = *(_BYTE *)(a1[7] + 160LL);
  if ( !v17 )
    std::_Xbad_function_call();
  *(_DWORD *)(v2 + 160) = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 16LL))(v17, v10);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
    SetEvent(*(HANDLE *)(v2 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
  }
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v16,
    v7);
  return std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v16,
           v8);
}
