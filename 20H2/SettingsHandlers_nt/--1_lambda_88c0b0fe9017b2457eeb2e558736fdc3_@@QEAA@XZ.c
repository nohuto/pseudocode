/*
 * XREFs of ??1_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@QEAA@XZ @ 0x180053228
 * Callers:
 *     __lambda_1397dd7a1350264a7664855001f496d9_::operator()_::_1_::dtor$1 @ 0x18024420F (__lambda_1397dd7a1350264a7664855001f496d9_--operator()_--_1_--dtor$1.c)
 *     __lambda_7e8ec37c58a7c5b93700c8a751f53262_::operator()_::_1_::dtor$1 @ 0x180244283 (__lambda_7e8ec37c58a7c5b93700c8a751f53262_--operator()_--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180245012 (_std--_Func_impl_std--_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std--allocator_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180245075 (_std--_Func_impl_std--_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std--allocator_.c)
 *     __lambda_26e2fc7f07831797ba58aa6ecbdc705a_::operator()_::_1_::dtor$1 @ 0x1802576F9 (__lambda_26e2fc7f07831797ba58aa6ecbdc705a_--operator()_--_1_--dtor$1.c)
 *     __lambda_7d303cdbce06c15a7932674c4b5975d2_::operator()_::_1_::dtor$1 @ 0x18025770B (__lambda_7d303cdbce06c15a7932674c4b5975d2_--operator()_--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180258A9C (_std--_Func_impl_std--_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__st_ea_180258A9C.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x180258AED (_std--_Func_impl_std--_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std--allocator_.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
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
