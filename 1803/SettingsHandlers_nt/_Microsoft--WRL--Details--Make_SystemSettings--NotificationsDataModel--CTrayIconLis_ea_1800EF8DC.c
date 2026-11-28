/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::NotificationsDataModel::CTrayIconList__::_1_::dtor$2 @ 0x1800EF8DC
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void Microsoft::WRL::Details::Make_SystemSettings::NotificationsDataModel::CTrayIconList__::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
