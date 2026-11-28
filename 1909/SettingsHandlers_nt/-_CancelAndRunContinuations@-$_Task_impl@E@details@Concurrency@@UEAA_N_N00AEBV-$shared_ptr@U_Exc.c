/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800D7570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18002B310 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_763529b0c7473cbc215a52d189ac9b18___ @ 0x18002D0E8 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_763529b0c7473cbc215a52d1.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18003723C (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D5CAC (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-48h] BYREF

  v14[1] = -2LL;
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
      v14[0] = a1;
      std::function_void___cdecl_void__::function_void___cdecl_void____lambda_763529b0c7473cbc215a52d189ac9b18___(
        v15,
        v14);
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v15, 16);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v15,
        v11);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v15,
        v12);
    }
  }
  return 1;
}
