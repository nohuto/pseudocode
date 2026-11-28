/*
 * XREFs of std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___ @ 0x1800786B0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007C8F0 (std--_Func_impl_std--_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std_ea_18007C8F0.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018FB4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801D136C (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D13D8 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D1C04 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___(
        __int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[144]; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v8[152]; // [rsp+B8h] [rbp-A0h] BYREF

  v2 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v7);
  v3 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
         v8,
         v2);
  v4 = v3;
  v5 = *(_QWORD *)(a1 + 24);
  if ( !v5 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v3);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v2);
  return 0;
}
