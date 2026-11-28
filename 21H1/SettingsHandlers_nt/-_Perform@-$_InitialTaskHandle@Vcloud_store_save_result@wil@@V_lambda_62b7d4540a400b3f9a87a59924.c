/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801AEBAC
 * Callers:
 *     ??R?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x1801AE97C (--R-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_stor_ea_1801AE97C.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CE94 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800EA64C (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x1801A9BE4 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180234CD4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rcx
  _BYTE *v7; // rdx
  _QWORD v8[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-50h] BYREF
  char *v10; // [rsp+60h] [rbp-38h]
  _BYTE v11[24]; // [rsp+68h] [rbp-30h] BYREF
  _BYTE *v12; // [rsp+80h] [rbp-18h]

  v8[2] = -2LL;
  v8[3] = v9;
  v10 = 0LL;
  v2 = (char *)operator new(0x118uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  v8[4] = v2;
  *(_QWORD *)v2 = &std::_Func_impl<std::_Callable_obj<_lambda_62b7d4540a400b3f9a87a5992481394f_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v8[1] = v2 + 8;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 56);
  v2[40] = *(_BYTE *)(a1 + 72);
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(v2 + 48),
    (void **)(a1 + 80));
  v10 = v3;
  v4 = *(_QWORD *)(Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(
                     (__int64)v11,
                     (__int64)v9)
                 + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 16LL))(v4, v8);
  v5 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v5 + 160) = v8[0];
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
  {
    v7 = v11;
    LOBYTE(v7) = v12 != v11;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v7);
  }
}
