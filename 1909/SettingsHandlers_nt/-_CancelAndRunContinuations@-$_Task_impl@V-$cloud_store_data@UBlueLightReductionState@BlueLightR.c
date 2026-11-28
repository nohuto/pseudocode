/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180035A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18003723C (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D5CAC (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // ebp
  int v10; // eax
  _QWORD v12[4]; // [rsp+28h] [rbp-40h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v9 = 2;
  v10 = *(_DWORD *)(a1 + 16);
  if ( !a3 )
  {
    if ( v10 != 3 && *(_DWORD *)(a1 + 16) != 4 && (*(_DWORD *)(a1 + 16) != 2 || a2) )
      goto LABEL_8;
LABEL_16:
    LeaveCriticalSection(v8);
    return 0;
  }
  if ( v10 == 4 )
    goto LABEL_16;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=(a1 + 24, a5);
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
      v12[0] = off_180234E50;
      v12[1] = a1;
      v12[3] = v12;
      Concurrency::details::_ScheduleFuncWithAutoInline(v12, 16LL);
      std::function<long (void)>::~function<long (void)>((__int64)v12);
    }
  }
  return 1;
}
