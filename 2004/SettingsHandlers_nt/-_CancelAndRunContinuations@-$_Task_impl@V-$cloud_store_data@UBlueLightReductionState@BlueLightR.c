/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800542B0
 * Callers:
 *     <none>
 * Callees:
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18004E8F0 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800523E4 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // ebp
  int v10; // eax
  _QWORD *v11; // rdx
  _QWORD v13[3]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-28h]

  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v9 = 2;
  v10 = *(_DWORD *)(a1 + 16);
  if ( !a3 )
  {
    if ( v10 != 3 && *(_DWORD *)(a1 + 16) != 4 && (*(_DWORD *)(a1 + 16) != 2 || a2) )
      goto LABEL_8;
LABEL_17:
    LeaveCriticalSection(v8);
    return 0;
  }
  if ( v10 == 4 )
    goto LABEL_17;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((__int64 *)(a1 + 24), a5);
LABEL_8:
  if ( a2 || !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 4;
    v9 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  LeaveCriticalSection(v8);
  if ( v9 == 1 )
  {
    SetEvent(*(HANDLE *)(a1 + 8));
    if ( *(_QWORD *)(a1 + 104) )
    {
      v13[0] = &std::_Func_impl<std::_Callable_obj<_lambda_720409db1bd15d8afa62ef77b02aba48_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v13[1] = a1;
      v14 = v13;
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v13, 16);
      if ( v14 )
      {
        v11 = v13;
        LOBYTE(v11) = v14 != v13;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v11);
      }
    }
  }
  return 1;
}
