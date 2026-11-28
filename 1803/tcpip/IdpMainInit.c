/*
 * XREFs of IdpMainInit @ 0x1C023948C
 * Callers:
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00E88BC (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpInitializeTimerManager @ 0x1C0143A58 (WfpInitializeTimerManager.c)
 *     WfpAllowBfeGenericAll @ 0x1C01442AC (WfpAllowBfeGenericAll.c)
 *     IdpMainShutdown @ 0x1C0210C70 (IdpMainShutdown.c)
 *     IdpStateInit @ 0x1C023083C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0231144 (IdpQosInit.c)
 *     IdpCalloutInit @ 0x1C0231868 (IdpCalloutInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  int v9; // r8d
  __int64 v10; // rbx
  __int64 v11; // rax
  NTSTATUS v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v8 = "IoCeateDevice";
LABEL_3:
    v9 = v6;
LABEL_4:
    v10 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v9);
    goto LABEL_20;
  }
  v11 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  LODWORD(v10) = v11;
  if ( v11 )
  {
LABEL_21:
    IdpMainShutdown();
    return (unsigned int)v10;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( v6 )
  {
    v8 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v8 = "FwpmEventProviderCreate0";
    goto LABEL_3;
  }
  v12 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v12 )
  {
    v12 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v12 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v12 < 0 )
  {
    v9 = v12;
    v8 = "NetTrcRegister";
    goto LABEL_4;
  }
  v13 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  LODWORD(v10) = v13;
  if ( v13 )
    goto LABEL_21;
  gIdpTimerManagerInit = 1;
  v14 = IdpStateInit();
  LODWORD(v10) = v14;
  if ( v14 )
    goto LABEL_21;
  v15 = IdpQosInit();
  LODWORD(v10) = v15;
  if ( v15 )
    goto LABEL_21;
  v10 = IdpCalloutInit();
  if ( v10 )
    goto LABEL_21;
  *a2 = gIdpDeviceObject;
  *a3 = IdpDispatchIoctl;
LABEL_20:
  if ( v10 )
    goto LABEL_21;
  return (unsigned int)v10;
}
