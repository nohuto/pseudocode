/*
 * XREFs of ?FreeInterfaceCaps@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800E769C
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EB69C (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::FreeInterfaceCaps(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct MBN_INTERFACE_CAPS *a2)
{
  SysFreeString(a2->customDataClass);
  SysFreeString(a2->customBandClass);
  SysFreeString(a2->deviceID);
  SysFreeString(a2->manufacturer);
  SysFreeString(a2->model);
  SysFreeString(a2->firmwareInfo);
}
