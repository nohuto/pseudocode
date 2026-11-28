/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CMouseKeyBooleanSetting__::_1_::dtor$2 @ 0x1800B9F34
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void Microsoft::WRL::Details::Make_SystemSettings::DataModel::CMouseKeyBooleanSetting__::_1_::dtor_2()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
