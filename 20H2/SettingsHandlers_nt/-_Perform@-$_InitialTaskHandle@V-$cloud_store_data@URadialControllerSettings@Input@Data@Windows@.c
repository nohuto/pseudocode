/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXXZ @ 0x1801B26C0
 * Callers:
 *     ??R?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x1801B23EC (--R-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U-$_.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004DE84 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z @ 0x1800558C8 (--0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z.c)
 *     ??1?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@XZ @ 0x1800581C8 (--1-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Window.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801A28B4 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801A35D0 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1801B3150 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@std@@V-.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1801B32F0 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@std@@V-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180238C74 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rcx
  _QWORD v7[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp-C0h]
  _QWORD *v9; // [rsp+50h] [rbp-B8h]
  __int64 v10; // [rsp+58h] [rbp-B0h]
  _QWORD *v11; // [rsp+60h] [rbp-A8h]
  _BYTE v12[128]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-20h]
  _QWORD v14[3]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v15; // [rsp+118h] [rbp+10h]

  v10 = -2LL;
  v9 = v7;
  v8 = 0LL;
  v2 = operator new(0xE8uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  v11 = v2;
  *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
    (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(v2 + 1),
    (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(a1 + 40));
  v8 = v3;
  v15 = 0LL;
  if ( v3 == v7 )
  {
    v15 = std::_Func_impl<std::_Callable_obj<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
            v3,
            v14);
    v4 = v8;
    if ( !v8 )
      goto LABEL_8;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v8 + 40LL))(v8, 0LL);
    if ( v4 != v7 )
      operator delete(v4);
  }
  else
  {
    v15 = (__int64)v3;
  }
  v8 = 0LL;
LABEL_8:
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v7);
  if ( !v15 )
    std::_Xbad_function_call();
  std::_Func_impl<std::_Callable_obj<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
    v15,
    v12);
  v5 = *(_QWORD *)(a1 + 24);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(v5 + 160, (__int64)v12);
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
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v12);
  std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::~function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(v14);
}
