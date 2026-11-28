/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor$2 @ 0x1801FF380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a2 + 40);
}
