/*
 * XREFs of _Concurrency::details::_MakeVoidToUnitFunc_::_1_::dtor$5 @ 0x18015C568
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void Concurrency::details::_MakeVoidToUnitFunc_::_1_::dtor_5()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
