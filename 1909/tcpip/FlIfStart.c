/*
 * XREFs of FlIfStart @ 0x1C00D4370
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00D441C (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01B319C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS IsolationInterfaceInfo; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_1C0206370 = (__int64)&qword_1C0206368;
  qword_1C0206368 = &qword_1C0206368;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    *((_DWORD *)&ProviderCharacteristics.Header + 1) = 0;
    ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)&FlIfProviderQueryObject;
    ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
    ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
    *(_OWORD *)&ProviderCharacteristics.Reserved1 = 0LL;
    IsolationInterfaceInfo = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlIsolationState);
    if ( IsolationInterfaceInfo >= 0 )
    {
      IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
      if ( IsolationInterfaceInfo >= 0 )
      {
        FlStartedModules |= 0x200uLL;
        return 0;
      }
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    }
    ExDeleteResourceLite(&Resource);
    return IsolationInterfaceInfo;
  }
  return result;
}
