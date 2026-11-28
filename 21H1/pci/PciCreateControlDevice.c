/*
 * XREFs of PciCreateControlDevice @ 0x1C0054B04
 * Callers:
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0054CA0 (VmProxyReadDevicePathsFromRegistry.c)
 *     WdmlibInit @ 0x1C0054D5C (WdmlibInit.c)
 *     PciCleanupCtrlDevExt @ 0x1C005E9C4 (PciCleanupCtrlDevExt.c)
 */

__int64 PciCreateControlDevice()
{
  void *DpcData; // rbx
  int DevicePathsFromRegistry; // ebx
  char *DeviceExtension; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  DestinationString = 0LL;
  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  SymbolicLinkName = 0LL;
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  v7 = *(_OWORD *)L"A;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v10 = *(_OWORD *)L"A;;;NS)";
  v9 = *(_OWORD *)L"BA)(A;;GA;;;NS)";
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  DpcData = WPP_MAIN_CB.Dpc.DpcData;
  if ( !WdmlibInitialized )
    WdmlibInit();
  DevicePathsFromRegistry = ((__int64 (__fastcall *)(void *, __int64, _UNICODE_STRING *))PfnIoCreateDeviceSecure)(
                              DpcData,
                              48LL,
                              &DestinationString);
  if ( DevicePathsFromRegistry < 0 )
    goto LABEL_7;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl");
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  DeviceExtension = (char *)PciControlDevice->DeviceExtension;
  *(_OWORD *)DeviceExtension = 0LL;
  *((_OWORD *)DeviceExtension + 1) = 0LL;
  *((_OWORD *)DeviceExtension + 2) = 0LL;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 8), SynchronizationEvent, 1u);
  *(_DWORD *)DeviceExtension = 1130980176;
  DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(DeviceExtension);
  if ( DevicePathsFromRegistry < 0 )
  {
LABEL_7:
    if ( PciControlDevice )
    {
      PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
      IoDeleteDevice(PciControlDevice);
      PciControlDevice = 0LL;
    }
  }
  else
  {
    PciControlDevice->Flags &= ~0x80u;
    return 0;
  }
  return (unsigned int)DevicePathsFromRegistry;
}
