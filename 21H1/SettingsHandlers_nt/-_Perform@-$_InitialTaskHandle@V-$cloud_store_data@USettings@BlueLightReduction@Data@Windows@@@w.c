/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXXZ @ 0x1800575D8
 * Callers:
 *     ??R?$_PPLTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x18005712C (--R-$_PPLTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U-$_Ini.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CE94 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??4?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18004EE4C (--4-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z @ 0x180054F70 (--0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z.c)
 *     ??1?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@XZ @ 0x180057854 (--1-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Window.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x1800589C0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@std@@V-.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180058B80 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@$0A@@std@@V-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180234CD4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  _QWORD *v2; // rax
  _BYTE *v3; // rbx
  _BYTE *v4; // rdi
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rcx
  _BYTE v8[24]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE *v9; // [rsp+48h] [rbp-19h]
  _BYTE *v10; // [rsp+50h] [rbp-11h]
  _BYTE v11[24]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v12; // [rsp+70h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+1Fh]
  _QWORD *v14; // [rsp+88h] [rbp+27h]
  _BYTE v15[24]; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+A8h] [rbp+47h]

  v13 = -2LL;
  v10 = v8;
  v9 = 0LL;
  v2 = operator new(0xE8uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  v14 = v2;
  *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
    (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(v2 + 1),
    (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(a1 + 40));
  v9 = v3;
  v16 = 0LL;
  if ( v3 == v8 )
  {
    v16 = std::_Func_impl<std::_Callable_obj<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
            v3,
            v15);
    v4 = v9;
    if ( !v9 )
      goto LABEL_8;
    (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, 0LL);
    if ( v4 != v8 )
      operator delete(v4);
  }
  else
  {
    v16 = (__int64)v3;
  }
  v9 = 0LL;
LABEL_8:
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v8);
  if ( !v16 )
    std::_Xbad_function_call();
  std::_Func_impl<std::_Callable_obj<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
    v16,
    v11);
  v5 = *(_QWORD *)(a1 + 24);
  wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::operator=(v5 + 160, (__int64)v11);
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
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v15);
}
