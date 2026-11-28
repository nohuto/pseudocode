/*
 * XREFs of FlIfStart @ 0x1C018E760
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C018E9A4 (FlIfpDeregisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C018EB24 (FlIfpQueryIsolationInterfaceInfo.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS IsolationInterfaceInfo; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_1C01E5690 = (__int64)&qword_1C01E5688;
  qword_1C01E5688 = &qword_1C01E5688;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    memset(&ProviderCharacteristics, 0, sizeof(ProviderCharacteristics));
    ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
    ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)FlIfProviderQueryObject;
    ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
    IsolationInterfaceInfo = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlIsolationState);
    if ( IsolationInterfaceInfo < 0 )
    {
LABEL_3:
      ExDeleteResourceLite(&Resource);
      return IsolationInterfaceInfo;
    }
    IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
    if ( IsolationInterfaceInfo < 0 )
    {
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
      goto LABEL_3;
    }
    FlStartedModules |= 0x200uLL;
    return 0;
  }
  return result;
}
