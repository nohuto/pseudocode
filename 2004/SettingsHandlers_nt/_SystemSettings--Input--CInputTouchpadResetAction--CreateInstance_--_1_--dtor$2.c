/*
 * XREFs of _SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor$2 @ 0x180250A5A
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x180014010 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
