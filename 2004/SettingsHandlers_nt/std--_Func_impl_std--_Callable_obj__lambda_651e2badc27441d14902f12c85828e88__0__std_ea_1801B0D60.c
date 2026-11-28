/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801B0D60
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801A0A34 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801A827C (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801ADAFC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180236554 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerSettings *v3; // rdi
  __int64 v4; // rax
  Windows::Data::Input::RadialControllerSettings *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _BYTE v10[144]; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v11[152]; // [rsp+B8h] [rbp-A0h] BYREF

  v3 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                           (__int64)v10,
                                                           a2);
  v4 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
         (__int64)v11,
         (__int64)v3);
  v5 = (Windows::Data::Input::RadialControllerSettings *)v4;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4);
  v7 = *((_QWORD *)v5 + 16);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v5);
  v8 = *((_QWORD *)v3 + 16);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v3);
  return 0;
}
