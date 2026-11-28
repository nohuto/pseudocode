/*
 * XREFs of _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$20 @ 0x18024D4D3
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x180014020 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void wil::cloud_store::output_buffer_to_buffer_::_1_::dtor_20()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
