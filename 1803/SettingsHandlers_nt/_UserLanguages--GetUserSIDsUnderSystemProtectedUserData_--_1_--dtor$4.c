/*
 * XREFs of _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$4 @ 0x180163DF4
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSingletonDeinit@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAAXXZ @ 0x1800071A0 (-OnSingletonDeinit@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@MEAA.c)
 */

void UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor_4()
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::OnSingletonDeinit();
}
