/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1800D2250
 * Callers:
 *     _wil::details::functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::Run_::_1_::dtor$2 @ 0x180035043 (_wil--details--functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::Run_::_1_::dtor$2 @ 0x180035168 (_wil--details--functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x18005EFE6 (_wil--details--functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run_::_1_::dtor$2 @ 0x18007C123 (_wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__&_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x18007C226 (_wil--details--functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$2 @ 0x18007C310 (_wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x18007C406 (_wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-_wil--cloud_stor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(
        wil::details::runtime_init_wrapper *this,
        __int64 a2)
{
  RoUninitialize(this, a2);
}
