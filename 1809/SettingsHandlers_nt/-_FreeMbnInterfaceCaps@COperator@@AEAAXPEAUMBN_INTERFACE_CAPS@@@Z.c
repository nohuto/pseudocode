/*
 * XREFs of ?_FreeMbnInterfaceCaps@COperator@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x180231A4C
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1802325F0 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperator::_FreeMbnInterfaceCaps(COperator *this, struct MBN_INTERFACE_CAPS *a2)
{
  if ( a2 )
  {
    SysFreeString(a2->deviceID);
    SysFreeString(a2->manufacturer);
    SysFreeString(a2->model);
    SysFreeString(a2->firmwareInfo);
    SysFreeString(a2->customDataClass);
    SysFreeString(a2->customBandClass);
  }
}
