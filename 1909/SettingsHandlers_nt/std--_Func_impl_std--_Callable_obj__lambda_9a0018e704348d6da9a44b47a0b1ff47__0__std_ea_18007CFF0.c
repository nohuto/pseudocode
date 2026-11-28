/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9a0018e704348d6da9a44b47a0b1ff47__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180019014 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801D2278 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D2308 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D2994 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_9a0018e704348d6da9a44b47a0b1ff47__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v9[48]; // [rsp+50h] [rbp-38h] BYREF

  v3 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
         &v8,
         a2);
  v4 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
         v9,
         v3);
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(v5);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(v3);
  return 0;
}
