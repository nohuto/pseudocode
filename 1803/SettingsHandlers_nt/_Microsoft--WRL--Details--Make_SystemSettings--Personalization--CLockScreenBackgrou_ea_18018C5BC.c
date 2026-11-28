/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::Personalization::CLockScreenBackground__::_1_::dtor$2 @ 0x18018C5BC
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void Microsoft::WRL::Details::Make_SystemSettings::Personalization::CLockScreenBackground__::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
