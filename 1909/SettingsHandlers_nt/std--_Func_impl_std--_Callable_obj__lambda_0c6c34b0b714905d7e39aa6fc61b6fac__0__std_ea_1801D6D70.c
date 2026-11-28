/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801D6D70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801D2C58 (--4-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01.c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::operator=(*(_QWORD *)(a1 + 8) + 328LL, a2);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 176LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xBFu,
    "OnSingletonInit: RadialControllerSettingsCache loaded.");
}
