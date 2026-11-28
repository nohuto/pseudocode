/*
 * XREFs of ?get_Description@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009C600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::get_Description(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Network_Sharing_Description",
           a2,
           a3);
}
