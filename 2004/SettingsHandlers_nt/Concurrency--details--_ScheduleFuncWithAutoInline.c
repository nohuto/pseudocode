/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18004E8F0
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180051BD0 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800542B0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightR.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800544B0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@W.c)
 * Callees:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1800F85D0 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180236554 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD *); // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _QWORD *ambient_scheduler; // rax
  volatile signed __int32 *v11; // rbx
  char v12[8]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-18h]

  if ( a2 == -1 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( !v3 )
      std::_Xbad_function_call();
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v5 = operator new(0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      v5[3] = 0LL;
      v7 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a1 + 24);
      if ( v7 )
      {
        if ( v7 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a1 )
          v9 = v5;
        else
          v9 = 0LL;
        v8 = (**v7)(v7, v9);
      }
      else
      {
        v8 = 0LL;
      }
      v6[3] = v8;
    }
    else
    {
      v6 = 0LL;
    }
    ambient_scheduler = (_QWORD *)pplx::get_ambient_scheduler(v12);
    result = (**(__int64 (__fastcall ***)(_QWORD, void (__fastcall *)(_QWORD *), _QWORD *))*ambient_scheduler)(
               *ambient_scheduler,
               Concurrency::details::_TaskProcThunk::_Bridge,
               v6);
    v11 = v13;
    if ( v13 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        result = (unsigned int)_InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
  }
  return result;
}
