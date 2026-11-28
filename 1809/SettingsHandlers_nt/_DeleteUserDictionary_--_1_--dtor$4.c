/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$4 @ 0x180055D4F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DeleteUserDictionary_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a2 + 32);
}
