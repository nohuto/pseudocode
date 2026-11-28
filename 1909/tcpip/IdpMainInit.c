/*
 * XREFs of IdpMainInit @ 0x1C025E548
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00A2B88 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpAllowBfeGenericAll @ 0x1C00A7F64 (WfpAllowBfeGenericAll.c)
 *     WfpInitializeTimerManager @ 0x1C00AB7EC (WfpInitializeTimerManager.c)
 *     IdpMainShutdown @ 0x1C0236B84 (IdpMainShutdown.c)
 *     IdpCalloutInit @ 0x1C0255008 (IdpCalloutInit.c)
 *     IdpStateInit @ 0x1C0255108 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255178 (IdpQosInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  NTSTATUS v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v17; // rdx
  int v18; // r8d
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v17 = "IoCeateDevice";
LABEL_19:
    v18 = v6;
LABEL_21:
    v11 = WfpReportSysErrorAsNtStatus(v7, (int)v17, v18);
    goto LABEL_14;
  }
  v8 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  LODWORD(v11) = v8;
  if ( v8 )
  {
LABEL_16:
    IdpMainShutdown(v10, v9);
    return (unsigned int)v11;
  }
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v6 )
  {
    v17 = "IoCreateSymbolicLink";
    goto LABEL_19;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v17 = "FwpmEventProviderCreate0";
    goto LABEL_19;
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
    v18 = v12;
    v17 = "NetTrcRegister";
    goto LABEL_21;
  }
  v13 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  LODWORD(v11) = v13;
  if ( v13 )
    goto LABEL_16;
  gIdpTimerManagerInit = 1;
  v14 = IdpStateInit();
  LODWORD(v11) = v14;
  if ( v14 )
    goto LABEL_16;
  v15 = IdpQosInit();
  LODWORD(v11) = v15;
  if ( v15 )
    goto LABEL_16;
  v11 = IdpCalloutInit();
  if ( v11 )
    goto LABEL_16;
  *a2 = gIdpDeviceObject;
  *a3 = IdpDispatchIoctl;
LABEL_14:
  if ( v11 )
    goto LABEL_16;
  return (unsigned int)v11;
}
