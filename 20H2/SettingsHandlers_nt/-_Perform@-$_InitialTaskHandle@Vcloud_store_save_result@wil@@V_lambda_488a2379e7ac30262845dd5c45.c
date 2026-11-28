/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800EB9D0
 * Callers:
 *     ??R?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x1800EB934 (--R-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_result.c)
 * Callees:
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800E9950 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800EBBA0 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EBC54 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180238C74 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE *v6; // rdx
  __int128 v7; // [rsp+58h] [rbp-9h] BYREF
  char v8[24]; // [rsp+68h] [rbp+7h] BYREF
  char *v9; // [rsp+80h] [rbp+1Fh]
  _BYTE v10[24]; // [rsp+88h] [rbp+27h] BYREF
  _BYTE *v11; // [rsp+A0h] [rbp+3Fh]

  v9 = 0LL;
  v2 = (char *)operator new(0x118uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = &std::_Func_impl<std::_Callable_obj<_lambda_488a2379e7ac30262845dd5c45e1054b_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 56);
  v2[40] = *(_BYTE *)(a1 + 72);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(v2 + 48),
    (void **)(a1 + 80));
  v9 = v3;
  v4 = *(_QWORD *)(Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(v10, v8) + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v7);
  result = Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 24));
  if ( v11 )
  {
    v6 = v10;
    LOBYTE(v6) = v11 != v10;
    return (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v6);
  }
  return result;
}
