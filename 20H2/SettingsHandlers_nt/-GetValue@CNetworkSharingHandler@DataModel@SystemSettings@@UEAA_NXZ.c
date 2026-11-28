/*
 * XREFs of ?GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ @ 0x18009C180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C374 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CNetworkSharingHandler::GetValue(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetworkSharingHandler::_Initialize((SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this - 32));
  return *((_BYTE *)this + 210);
}
