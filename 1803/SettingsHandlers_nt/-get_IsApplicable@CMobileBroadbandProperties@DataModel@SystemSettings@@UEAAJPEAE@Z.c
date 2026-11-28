/*
 * XREFs of ?get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF25C (-_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::get_IsApplicable(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMobileBroadbandProperties::_Initialize((SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 840);
  return 0LL;
}
