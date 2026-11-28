/*
 * XREFs of _Microsoft::WRL::Details::Make_CWcmListener__::_1_::dtor$2 @ 0x18023AA39
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x180014010 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void Microsoft::WRL::Details::Make_CWcmListener__::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
