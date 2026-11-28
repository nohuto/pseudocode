/*
 * XREFs of std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___ @ 0x18002EF48
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180035F10 (std--_Func_impl_std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std_ea_180035F10.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018FB4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180031260 (--0-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV0.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  _DWORD v8[2]; // [rsp+30h] [rbp-11h] BYREF
  __int64 v9; // [rsp+38h] [rbp-9h]
  char v10; // [rsp+40h] [rbp-1h]
  __int64 v11; // [rsp+48h] [rbp+7h]
  __int64 v12; // [rsp+50h] [rbp+Fh] BYREF
  char v13; // [rsp+58h] [rbp+17h]
  char v14; // [rsp+59h] [rbp+18h]
  char v15; // [rsp+5Ah] [rbp+19h]
  _BYTE v16[56]; // [rsp+60h] [rbp+1Fh] BYREF

  v8[0] = *(_DWORD *)a2;
  v8[1] = *(_DWORD *)(a2 + 4);
  v9 = *(_QWORD *)(a2 + 8);
  v10 = *(_BYTE *)(a2 + 16);
  v11 = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v12 = v3;
  v13 = *(_BYTE *)(a2 + 40);
  v14 = *(_BYTE *)(a2 + 41);
  v15 = *(_BYTE *)(a2 + 42);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
         v16,
         v8);
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v5 + 32);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v12);
  return 0;
}
