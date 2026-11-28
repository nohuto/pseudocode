/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D5424
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180030710 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180030710.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0 @ 0x180030874 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180030874.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x1800309D8 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_ThenImp.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5____0 @ 0x180030B3C (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_180030B3C.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180064448 (-DeleteUserDictionary@@YAJXZ.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x18014238C (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180142504 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180143E30 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180144C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x180145AE0 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801D09B0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Then.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e____0 @ 0x1801D0B8C (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0B8C.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D0D08 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0D08.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1801D0EE4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0EE4.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000BB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

void **__fastcall pplx::invalid_operation::invalid_operation(void **this, char *a2)
{
  exception::exception((exception *)this);
  *this = &pplx::invalid_operation::`vftable';
  std::string::string(this + 3, a2);
  return this;
}
