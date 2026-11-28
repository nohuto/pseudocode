/*
 * XREFs of _SystemSettings::NotificationsDataModel::SystemIconList::HandleNotification_::_1_::dtor$3 @ 0x18024AA16
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x180014020 (-OnSingletonDeinit@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 */

void SystemSettings::NotificationsDataModel::SystemIconList::HandleNotification_::_1_::dtor_3()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit();
}
