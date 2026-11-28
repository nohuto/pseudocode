/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x180105A3C
 * Callers:
 *     _wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&___ptr64_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x18003E650 (_wil--details--functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__-___ptr64_wil--cl.c)
 *     _wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run_::_1_::dtor$2 @ 0x180065AFD (_wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-___ptr64_wil--cl.c)
 *     _wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__&___ptr64_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x180065BA0 (_wil--details--functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__-___ptr64_wil--cl.c)
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$2 @ 0x180065CCA (_wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-___ptr64_wil--cl.c)
 *     _wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&___ptr64_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x180065DC0 (_wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-___ptr64_wil--cl.c)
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
