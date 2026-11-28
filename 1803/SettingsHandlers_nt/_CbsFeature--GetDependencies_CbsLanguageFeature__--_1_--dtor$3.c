/*
 * XREFs of _CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor$3 @ 0x18016A122
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor_3()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
