/*
 * XREFs of USBD_CreateHandle @ 0x1C000B4C0
 * Callers:
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 * Callees:
 *     USBDInternal_BuildAndSendQueryInterfaceSynchronously @ 0x1C0002700 (USBDInternal_BuildAndSendQueryInterfaceSynchronously.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C000B950 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C000BBD4 (USBDInternal_BuildServicePath.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall USBD_CreateHandle(
        PDEVICE_OBJECT DeviceObject,
        PDEVICE_OBJECT TargetDeviceObject,
        ULONG USBDClientContractVersion,
        ULONG PoolTag,
        USBD_HANDLE *USBDHandle)
{
  char v5; // r13
  PVOID v6; // rsi
  NTSTATUS v9; // ebx
  USBD_HANDLE PoolWithTag; // rax
  USBD_HANDLE v12; // rdi
  int InterfaceSynchronously; // eax
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  char v17; // al
  void (__fastcall *v18)(_QWORD); // rax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  void (__fastcall *v23)(__int64); // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v28)(__int64); // [rsp+80h] [rbp-80h]
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0;
  v6 = 0LL;
  P[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
      DbgPrintEx(0x4Du, 0, "Irql Too High\n", PoolTag);
    v9 = -1073741496;
    goto LABEL_56;
  }
  if ( !*((_BYTE *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 4) )
  {
    WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
    memset(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( RtlGetVersion(&VersionInformation) >= 0
      && (VersionInformation.dwMajorVersion > 6
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
    {
      WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 512;
    }
  }
  *((_BYTE *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 4) = 1;
  if ( !DeviceObject )
  {
    if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
      DbgPrintEx(0x4Du, 0, "DeviceObject cannot be NULL\n", *(_QWORD *)&PoolTag);
    goto LABEL_14;
  }
  if ( !TargetDeviceObject )
  {
    if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
    {
      DbgPrintEx(0x4Du, 0, "TargetDeviceObject cannot be NULL\n", *(_QWORD *)&PoolTag);
      v9 = -1073741811;
LABEL_56:
      if ( USBDHandle )
        *USBDHandle = 0LL;
      goto LABEL_39;
    }
LABEL_14:
    v9 = -1073741811;
    goto LABEL_56;
  }
  if ( USBDHandle )
  {
    USBDInternal_BuildServicePath(DeviceObject, P, *(_QWORD *)&USBDClientContractVersion, *(_QWORD *)&PoolTag);
    PoolWithTag = (USBD_HANDLE)ExAllocatePoolWithTag(
                                 (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters,
                                 0xE8uLL,
                                 0x43627355u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
        DbgPrintEx(0x4Du, 0, "Allocation Failed\n");
      v6 = P[0];
      v9 = -1073741670;
      goto LABEL_56;
    }
    memset(PoolWithTag, 0, 0xE8uLL);
    v6 = P[0];
    if ( P[0] )
      USBDInternal_QueryUsbVerifierSettings(DeviceObject, P[0], v12 + 2);
    *(_DWORD *)v12 = 1145197397;
    *((_DWORD *)v12 + 54) = 1539;
    *((_DWORD *)v12 + 2) = 100860104;
    *((_DWORD *)v12 + 55) = 1;
    *((_DWORD *)v12 + 10) = 1538;
    *((_QWORD *)v12 + 7) = DeviceObject;
    *((_DWORD *)v12 + 16) = 1130525525;
    *((_QWORD *)v12 + 9) = v12;
    *((_QWORD *)v12 + 26) = TargetDeviceObject;
    InterfaceSynchronously = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
                               DeviceObject,
                               TargetDeviceObject,
                               (unsigned __int64)&GUID_USBD_INTERFACE,
                               (unsigned __int16 *)v12 + 4);
    v9 = InterfaceSynchronously;
    if ( InterfaceSynchronously < 0 )
    {
      if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
        DbgPrintEx(
          0x4Du,
          3u,
          "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_603, 0x%x\n",
          TargetDeviceObject,
          InterfaceSynchronously);
      *((_WORD *)v12 + 4) = 152;
      *((_WORD *)v12 + 5) = 1538;
      *((_DWORD *)v12 + 54) = 1538;
      v15 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
              DeviceObject,
              TargetDeviceObject,
              (unsigned __int64)&GUID_USBD_INTERFACE,
              (unsigned __int16 *)v12 + 4);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) == 0;
        *((_DWORD *)v12 + 54) = 1536;
        if ( !v16 )
          DbgPrintEx(
            0x4Du,
            3u,
            "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_602, 0x%x\n",
            TargetDeviceObject,
            v15);
        v9 = 0;
LABEL_31:
        if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
          DbgPrintEx(0x4Du, 3u, "USBD_CreateHandle Successful: usbdHandleInfo 0x%p\n", v12);
        if ( *((_DWORD *)v12 + 54) == 1536 )
        {
          v20 = 65608LL;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v14 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
                  DeviceObject,
                  TargetDeviceObject,
                  (unsigned __int64)&USB_BUS_INTERFACE_USBDI_GUID,
                  (unsigned __int16 *)&v20);
          v9 = v14;
          if ( v14 < 0 )
          {
            if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
              DbgPrintEx(
                0x4Du,
                0,
                "Core stack (TargetDevieObject 0x%p) failed query to USB_BUS_INTERFACE_USBDI_GUID : USB_BUSIF_USBDI_VERSION_1, 0x%x\n",
                TargetDeviceObject,
                v14);
            *((_DWORD *)v12 + 54) = -1;
            v9 = 0;
            goto LABEL_38;
          }
          v17 = (char)v28;
          if ( v28 )
            v17 = v28(v21);
          *((_BYTE *)v12 + 224) = v17;
          v23(v21);
        }
        if ( v9 < 0 )
        {
          if ( v5 )
          {
            v18 = (void (__fastcall *)(_QWORD))*((_QWORD *)v12 + 14);
            if ( v18 )
              v18(*((_QWORD *)v12 + 6));
          }
          ExFreePoolWithTag(v12, 0x43627355u);
          goto LABEL_56;
        }
LABEL_38:
        *USBDHandle = v12;
LABEL_39:
        if ( v6 )
          ExFreePoolWithTag(v6, 0x43627355u);
        return v9;
      }
    }
    else
    {
      *((_DWORD *)v12 + 54) = *((unsigned __int16 *)v12 + 5);
    }
    v5 = 1;
    goto LABEL_31;
  }
  if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
    DbgPrintEx(0x4Du, 0, "USBDHandle cannot be NULL\n", *(_QWORD *)&PoolTag);
  return -1073741811;
}
