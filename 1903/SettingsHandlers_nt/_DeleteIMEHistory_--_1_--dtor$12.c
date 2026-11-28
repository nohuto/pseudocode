/*
 * XREFs of _DeleteIMEHistory_::_1_::dtor$12 @ 0x1801432D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeleteIMEHistory_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a2 + 112);
}
