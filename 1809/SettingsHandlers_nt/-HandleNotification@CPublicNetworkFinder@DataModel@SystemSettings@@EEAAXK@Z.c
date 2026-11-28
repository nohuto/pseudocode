/*
 * XREFs of ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800E4C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::HandleNotification(
        SystemSettings::DataModel::CPublicNetworkFinder *this)
{
  *((_BYTE *)this + 240) = 0;
  SystemSettings::DataModel::CPublicNetworkFinder::_Initialize((SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this - 32));
}
