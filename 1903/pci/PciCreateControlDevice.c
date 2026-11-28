/*
 * XREFs of PciCreateControlDevice @ 0x1C00375B8
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WdmlibInit @ 0x1C0037528 (WdmlibInit.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0037754 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciCleanupCtrlDevExt @ 0x1C00593D0 (PciCleanupCtrlDevExt.c)
 */

__int64 PciCreateControlDevice()
{
  void *DpcData; // rbx
  int DevicePathsFromRegistry; // ebx
  _DWORD *DeviceExtension; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&SymbolicLinkName.Length = 0LL;
  SymbolicLinkName.Buffer = 0LL;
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
  if ( DevicePathsFromRegistry < 0
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl"),
        IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        DeviceExtension = PciControlDevice->DeviceExtension,
        memset(DeviceExtension, 0, 0x30uLL),
        KeInitializeEvent((PRKEVENT)(DeviceExtension + 2), SynchronizationEvent, 1u),
        *DeviceExtension = 1130980176,
        DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(DeviceExtension),
        DevicePathsFromRegistry < 0) )
  {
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
