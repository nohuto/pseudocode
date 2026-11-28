/*
 * XREFs of ??1_Ref_count_base@std@@UEAA@XZ @ 0x180047CA0
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$12 @ 0x18023FC8D (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$12.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$31 @ 0x18023FCF7 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$31.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$3 @ 0x18024385F (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$3.c)
 *     _wil::cloud_store::cloud_store_::_1_::dtor$4 @ 0x1802439D4 (_wil--cloud_store--cloud_store_--_1_--dtor$4.c)
 *     _std::make_shared_std::function_void___cdecl(long)__std::function_void___cdecl(long)____::_1_::dtor$2 @ 0x180247E1D (_std--make_shared_std--function_void___cdecl(long)__std--function_void___cdecl(long)____--_1_--d.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache______pplx::details::_CancellationTokenState___&_Concurrency::scheduler_ptr_&__::_1_::dtor$0 @ 0x1802583DE (_std--_Ref_count_obj_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_base::~_Ref_count_base(std::_Ref_count_base *this)
{
  *(_QWORD *)this = &std::_Ref_count_base::`vftable';
}
