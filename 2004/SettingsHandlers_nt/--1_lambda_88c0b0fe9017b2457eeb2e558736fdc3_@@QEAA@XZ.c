/*
 * XREFs of ??1_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@QEAA@XZ @ 0x1800540B8
 * Callers:
 *     __lambda_bcde3e23b89558994111f0bd3f9017fc_::operator()_::_1_::dtor$1 @ 0x180241C07 (__lambda_bcde3e23b89558994111f0bd3f9017fc_--operator()_--_1_--dtor$1.c)
 *     __lambda_410179125f3cbf00c0ad13886e998b4f_::operator()_::_1_::dtor$1 @ 0x180241C7B (__lambda_410179125f3cbf00c0ad13886e998b4f_--operator()_--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x1802429D4 (_std--_Func_impl_std--_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std--allocator_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180242A37 (_std--_Func_impl_std--_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std--allocator_.c)
 *     __lambda_622d27d2f0dcc7d5a131536c54199775_::operator()_::_1_::dtor$1 @ 0x180254F2F (__lambda_622d27d2f0dcc7d5a131536c54199775_--operator()_--_1_--dtor$1.c)
 *     __lambda_58dc50a53f119f3b1850b81b609c1a29_::operator()_::_1_::dtor$1 @ 0x180254F41 (__lambda_58dc50a53f119f3b1850b81b609c1a29_--operator()_--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180256274 (_std--_Func_impl_std--_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__st_ea_180256274.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x1802562C5 (_std--_Func_impl_std--_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std--allocator_.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_88c0b0fe9017b2457eeb2e558736fdc3_::~_lambda_88c0b0fe9017b2457eeb2e558736fdc3_(void **this)
{
  if ( (unsigned __int64)this[21] >= 0x10 )
    operator delete(this[18]);
  this[20] = 0LL;
  this[21] = (void *)15;
  *((_BYTE *)this + 144) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
