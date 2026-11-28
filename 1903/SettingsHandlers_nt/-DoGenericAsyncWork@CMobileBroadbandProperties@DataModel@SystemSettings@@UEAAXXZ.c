/*
 * XREFs of ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x1801035E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801075E4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180107CF8 (-_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::DoGenericAsyncWork(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  SystemSettings::DataModel::CMobileBroadbandProperties *v1; // rbx

  v1 = (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this - 32);
  if ( (int)SystemSettings::DataModel::CMobileBroadbandProperties::_Initialize((SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this - 32)) >= 0 )
    SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties(v1);
}
