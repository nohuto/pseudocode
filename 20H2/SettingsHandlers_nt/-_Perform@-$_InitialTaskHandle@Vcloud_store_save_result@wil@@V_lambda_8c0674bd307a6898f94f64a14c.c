/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801B259C
 * Callers:
 *     ??R?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x1801B22D4 (--R-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_stor_ea_1801B22D4.c)
 * Callees:
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800EBBA0 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EBC54 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z @ 0x1801AD30C (--0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180238C74 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  _BYTE *v5; // rdx
  __int128 v6; // [rsp+28h] [rbp-39h] BYREF
  __int64 v7; // [rsp+38h] [rbp-29h]
  _BYTE *v8; // [rsp+40h] [rbp-21h]
  char *v9; // [rsp+48h] [rbp-19h]
  __int128 v10; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v11[24]; // [rsp+68h] [rbp+7h] BYREF
  char *v12; // [rsp+80h] [rbp+1Fh]
  _BYTE v13[24]; // [rsp+88h] [rbp+27h] BYREF
  _BYTE *v14; // [rsp+A0h] [rbp+3Fh]

  v7 = -2LL;
  v8 = v11;
  v12 = 0LL;
  v2 = (char *)operator new(0x188uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  v9 = v2;
  *(_QWORD *)v2 = &std::_Func_impl<std::_Callable_obj<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_QWORD *)&v6 = v2 + 8;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 56);
  v2[40] = *(_BYTE *)(a1 + 72);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(v2 + 48),
    (void **)(a1 + 80));
  v12 = v3;
  v4 = *(_QWORD *)(Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(
                     (__int64)v13,
                     (__int64)v11)
                 + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v10);
  v6 = v10;
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 24),
    &v6);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v5);
  }
}
