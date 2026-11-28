/*
 * XREFs of _lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x18005EE10
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18005D6B8 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18005DE34 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     _lambda_488a2379e7ac30262845dd5c45e1054b_::__lambda_488a2379e7ac30262845dd5c45e1054b_ @ 0x18005EDF4 (_lambda_488a2379e7ac30262845dd5c45e1054b_--__lambda_488a2379e7ac30262845dd5c45e1054b_.c)
 *     _lambda_a46e73cccae2bada27221a08c6dd354b_::__lambda_a46e73cccae2bada27221a08c6dd354b_ @ 0x18005EE04 (_lambda_a46e73cccae2bada27221a08c6dd354b_--__lambda_a46e73cccae2bada27221a08c6dd354b_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18005EE50 (std--_Func_impl_std--_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std_ea_18005EE50.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18005EE84 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18005EE84.c)
 *     _lambda_78e689d278d8023f1ab9877f36e0204f_::operator() @ 0x18005EF5C (_lambda_78e689d278d8023f1ab9877f36e0204f_--operator().c)
 *     __lambda_78e689d278d8023f1ab9877f36e0204f_::operator()_::_1_::dtor$2 @ 0x18005F1A3 (__lambda_78e689d278d8023f1ab9877f36e0204f_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000CDF0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800333A0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        wil::cloud_store *this)
{
  std::string::~string((__int64)this + 184);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)this + 19);
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)this + 5);
  wil::cloud_store::~cloud_store(this);
}
