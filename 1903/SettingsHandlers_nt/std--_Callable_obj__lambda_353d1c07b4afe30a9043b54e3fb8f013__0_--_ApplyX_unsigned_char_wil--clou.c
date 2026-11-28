/*
 * XREFs of std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___ @ 0x18002F030
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180035F00 (std--_Func_impl_std--_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0__std_ea_180035F00.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018FB4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800312BC (--0-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  _BYTE v8[6]; // [rsp+28h] [rbp-58h] BYREF
  __int16 v9; // [rsp+2Eh] [rbp-52h]
  char v10; // [rsp+30h] [rbp-50h]
  char v11; // [rsp+31h] [rbp-4Fh]
  char v12; // [rsp+32h] [rbp-4Eh]
  char v13; // [rsp+33h] [rbp-4Dh]
  char v14; // [rsp+34h] [rbp-4Ch]
  char v15; // [rsp+35h] [rbp-4Bh]
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  char v18; // [rsp+48h] [rbp-38h]
  char v19; // [rsp+49h] [rbp-37h]
  char v20; // [rsp+4Ah] [rbp-36h]
  _BYTE v21[48]; // [rsp+50h] [rbp-30h] BYREF

  v8[0] = *(_BYTE *)a2;
  v8[1] = *(_BYTE *)(a2 + 1);
  v8[2] = *(_BYTE *)(a2 + 2);
  v8[3] = *(_BYTE *)(a2 + 3);
  v8[4] = *(_BYTE *)(a2 + 4);
  v8[5] = *(_BYTE *)(a2 + 5);
  v9 = *(_WORD *)(a2 + 6);
  v10 = *(_BYTE *)(a2 + 8);
  v11 = *(_BYTE *)(a2 + 9);
  v12 = *(_BYTE *)(a2 + 10);
  v13 = *(_BYTE *)(a2 + 11);
  v14 = *(_BYTE *)(a2 + 12);
  v15 = *(_BYTE *)(a2 + 13);
  v16 = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  v17 = v3;
  v18 = *(_BYTE *)(a2 + 32);
  v19 = *(_BYTE *)(a2 + 33);
  v20 = *(_BYTE *)(a2 + 34);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
         v21,
         v8);
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v5 + 24);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v17);
  return 0;
}
