/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::Personalization::BackgroundChooseFit__::_1_::dtor$2 @ 0x180174204
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void Microsoft::WRL::Details::Make_SystemSettings::Personalization::BackgroundChooseFit__::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
