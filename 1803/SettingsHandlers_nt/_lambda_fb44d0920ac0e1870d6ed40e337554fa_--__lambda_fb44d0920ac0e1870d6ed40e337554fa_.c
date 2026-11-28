/*
 * XREFs of _lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x18003DD98
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18003C404 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18003CB44 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     _lambda_488a2379e7ac30262845dd5c45e1054b_::__lambda_488a2379e7ac30262845dd5c45e1054b_ @ 0x18003DD78 (_lambda_488a2379e7ac30262845dd5c45e1054b_--__lambda_488a2379e7ac30262845dd5c45e1054b_.c)
 *     _lambda_a46e73cccae2bada27221a08c6dd354b_::__lambda_a46e73cccae2bada27221a08c6dd354b_ @ 0x18003DD84 (_lambda_a46e73cccae2bada27221a08c6dd354b_--__lambda_a46e73cccae2bada27221a08c6dd354b_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18003DDD0 (std--_Func_impl_std--_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std_ea_18003DDD0.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18003DDFC (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18003DDFC.c)
 *     _lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator() @ 0x18003DF38 (_lambda_ec0f4bd25b2b401c4eb4260f4d588b27_--operator().c)
 *     __lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator()_::_1_::dtor$1 @ 0x18003E141 (__lambda_ec0f4bd25b2b401c4eb4260f4d588b27_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000D0C0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 */

void __fastcall lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        wil::cloud_store *this)
{
  std::string::~string((__int64)this + 184);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((char *)this + 152);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store *)((char *)this + 40));
  wil::cloud_store::~cloud_store(this);
}
