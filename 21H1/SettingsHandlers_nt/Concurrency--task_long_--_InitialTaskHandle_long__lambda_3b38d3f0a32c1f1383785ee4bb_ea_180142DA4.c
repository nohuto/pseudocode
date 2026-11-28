/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x180142DA4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180142D18 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_180142D18.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CE94 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180234CD4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform(
        __int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BYTE *v5; // r8
  int v6; // eax
  __int64 v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rcx
  _BYTE *v9; // rdx
  _BYTE v10[24]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+40h] [rbp-40h]
  _BYTE *v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h]
  _BYTE v14[24]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE *v15; // [rsp+70h] [rbp-10h]

  v13 = -2LL;
  v12 = v10;
  v11 = 0LL;
  v2 = operator new(0x20uLL);
  v4 = (__int64)v2;
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_1802760A0;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  v11 = v2;
  v12 = v10;
  v15 = 0LL;
  if ( v2 == v10 )
  {
    v4 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v2 + 8LL))(v2, v14);
    v15 = (_BYTE *)v4;
    v5 = v11;
    if ( !v11 )
      goto LABEL_7;
    LOBYTE(v3) = v11 != v10;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v11 + 32LL))(v11, v3);
    v4 = (__int64)v15;
  }
  else
  {
    v15 = v2;
  }
  v11 = 0LL;
  v5 = 0LL;
LABEL_7:
  if ( v5 )
  {
    LOBYTE(v3) = v5 != v10;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v5 + 32LL))(v5, v3);
    v11 = 0LL;
    v4 = (__int64)v15;
  }
  if ( !v4 )
    std::_Xbad_function_call();
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v7 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(v7 + 160) = v6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 40));
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 40);
  if ( *(_DWORD *)(v7 + 16) == 4 )
  {
    LeaveCriticalSection(v8);
  }
  else
  {
    *(_DWORD *)(v7 + 16) = 3;
    LeaveCriticalSection(v8);
    SetEvent(*(HANDLE *)(v7 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v7);
  }
  if ( v15 )
  {
    v9 = v14;
    LOBYTE(v9) = v15 != v14;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v9);
  }
}
