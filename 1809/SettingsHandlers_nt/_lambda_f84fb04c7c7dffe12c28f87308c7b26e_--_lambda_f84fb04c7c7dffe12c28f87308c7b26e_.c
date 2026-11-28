/*
 * XREFs of _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18006449C
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x18006268C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180066490 (std--_Func_impl_std--_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std_ea_180066490.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000B440 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180045D08 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x180114420 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801FDB88 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::cloud_store(a1, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 136,
    a2 + 136);
  *(_QWORD *)(a1 + 280) = *(_QWORD *)(a2 + 280);
  *(_DWORD *)(a1 + 288) = *(_DWORD *)(a2 + 288);
  std::string::string((_QWORD *)(a1 + 296), (_QWORD *)(a2 + 296));
  return a1;
}
