/*
 * XREFs of FlIfStart @ 0x1C01A4950
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A4B80 (FlIfpDeregisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C01A4D38 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpRegisterNdisIfProvider @ 0x1C01A4E10 (FlIfpRegisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  int IsolationInterfaceInfo; // ebx

  qword_1C02044D0 = (__int64)&qword_1C02044C8;
  qword_1C02044C8 = &qword_1C02044C8;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    IsolationInterfaceInfo = FlIfpRegisterNdisIfProvider(&FlIsolationState);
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
