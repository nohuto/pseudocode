/*
 * XREFs of PciAddDevice @ 0x1C00347F0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetHPXParameters @ 0x1C0002874 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000298C (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C0002B08 (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0002B80 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0017808 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001D43C (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciIsBusD3ColdCapable @ 0x1C0033030 (PciIsBusD3ColdCapable.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0033618 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C0033848 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C0033F80 (PciCreateControlDevice.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0034F94 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciAddBusToTree @ 0x1C0035108 (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C00351A4 (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C00353E0 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C00354B4 (PciGetBusHackFlags.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003564C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C0035764 (PciIsHotplugInD3Supported.c)
 *     PciBusGetSecondaryInterface @ 0x1C0035828 (PciBusGetSecondaryInterface.c)
 *     PciProcessNewBridgedBus @ 0x1C0036630 (PciProcessNewBridgedBus.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003A1E0 (PciUpdateLegacyHardwareDescription.c)
 *     PciIsExternalFacingPort @ 0x1C004085C (PciIsExternalFacingPort.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0041F24 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C00511C8 (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  int BusHackFlags; // ebx
  _DWORD *DeviceExtension; // rdi
  int v5; // edx
  PDEVICE_OBJECT v6; // rax
  int Default; // eax
  _DEVICE_OBJECT *v8; // rcx
  char **v9; // rcx
  _QWORD *v10; // rcx
  bool v12; // zf
  __int64 v13; // rsi
  int v14; // eax
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v18; // ebx
  int v19; // eax
  int v20; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  _BYTE v22[8]; // [rsp+40h] [rbp-89h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v27; // [rsp+68h] [rbp-61h] BYREF
  GUID *v28; // [rsp+70h] [rbp-59h]
  int v29; // [rsp+78h] [rbp-51h]
  _DWORD *v30; // [rsp+80h] [rbp-49h]
  __int64 v31; // [rsp+88h] [rbp-41h]
  __int64 v32; // [rsp+B0h] [rbp-19h] BYREF
  int v33; // [rsp+B8h] [rbp-11h]
  int v34; // [rsp+BCh] [rbp-Dh]
  __int64 v35; // [rsp+C0h] [rbp-9h]
  char v36; // [rsp+C8h] [rbp-1h]
  int v37; // [rsp+CCh] [rbp+3h]
  char pszDest[16]; // [rsp+D0h] [rbp+7h] BYREF

  SourceDevice = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x398u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
  {
LABEL_14:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x398uLL);
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 27) = SourceDevice;
  *((_QWORD *)DeviceExtension + 29) = a2;
  DeviceExtension[77] = 1;
  DeviceExtension[144] = 12;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 5, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 6, SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 64);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 65);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 66);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 67);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 23, NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 6), 0x42696350u, 0, 0, 0x20u);
  *((_QWORD *)DeviceExtension + 61) = DeviceExtension + 120;
  *((_QWORD *)DeviceExtension + 60) = DeviceExtension + 120;
  *((_QWORD *)DeviceExtension + 63) = DeviceExtension + 124;
  *((_QWORD *)DeviceExtension + 62) = DeviceExtension + 124;
  v32 = 48LL;
  v34 = 200;
  pszDest[0] = 0;
  v37 = 16;
  v35 = 0LL;
  v36 = 0;
  v33 = 1024;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C002B710));
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v32, DeviceExtension + 194);
  if ( BusHackFlags < 0 )
  {
LABEL_5:
    v8 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 28);
    if ( v8 )
      IoDetachDevice(v8);
    v9 = (char **)*((_QWORD *)DeviceExtension + 12);
    if ( v9 )
    {
      if ( v9[84] )
      {
        ExpressDestroyVirtualBridge(v9[84]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 672LL) = 0LL;
        v9 = (char **)*((_QWORD *)DeviceExtension + 12);
      }
      ExFreePoolWithTag(v9, 0x42696350u);
      *((_QWORD *)DeviceExtension + 12) = 0LL;
    }
    v10 = (_QWORD *)*((_QWORD *)DeviceExtension + 11);
    if ( v10 && (_DWORD *)v10[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v10, 0x42696350u);
      *((_QWORD *)DeviceExtension + 11) = 0LL;
    }
    goto LABEL_14;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_q(
    *((_QWORD *)DeviceExtension + 97),
    v5,
    2,
    10,
    (__int64)&WPP_1dd1e5110e2f3d4a09a8d525d70f8403_Traceguids,
    (char)a2);
  v6 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 28) = v6;
  if ( !v6 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_q(Default, 2, 2, 11, (__int64)&WPP_1dd1e5110e2f3d4a09a8d525d70f8403_Traceguids, (char)a2);
    BusHackFlags = -1073741810;
    goto LABEL_5;
  }
  *((_QWORD *)DeviceExtension + 82) |= 0x100uLL;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  DeviceExtension[152] = 1;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 82, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 166);
  if ( BusHackFlags < 0 )
    goto LABEL_5;
  v12 = (PciSystemWideHackFlags & 0x4000) == 0;
  DeviceExtension[87] = 0;
  if ( v12 )
  {
    v27 = 2075;
    v28 = &GUID_D3COLD_SUPPORT_INTERFACE;
    v29 = 65608;
    v30 = DeviceExtension + 196;
    v31 = 0LL;
    if ( (int)PciSendPnpIrp(a2, &v27) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 103))(
           *((_QWORD *)DeviceExtension + 99),
           1LL,
           DeviceExtension + 87) < 0 )
    {
      DeviceExtension[87] = 0;
    }
  }
  PciFindDeviceInTree(a2, &v24, &v25);
  v13 = v24;
  if ( v24 )
  {
    if ( !DeviceExtension[87] )
    {
      v14 = 1;
      if ( *(int *)(v24 + 348) > 1 )
        v14 = 4;
      DeviceExtension[87] = v14;
    }
    *((_QWORD *)DeviceExtension + 11) = *(_QWORD *)(v13 + 88);
    PciAddBusToTree(DeviceExtension, v13);
    BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v25);
    if ( BusHackFlags < 0 )
      goto LABEL_64;
    PciBusGetSecondaryInterface(DeviceExtension);
    if ( (unsigned __int8)PciIsHotplugInD3Supported(DeviceExtension) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 82, 0x2000000uLL);
      v13 = v24;
    }
    if ( (unsigned __int8)PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 82, 0x80000000uLL);
      if ( PciIsBusD3ColdCapable((__int64)DeviceExtension) )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 82, 0x400000000uLL);
      v13 = v24;
    }
    if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 704LL)
      && (unsigned __int8)PciIsExternalFacingPort(DeviceExtension) )
    {
      (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 12) + 704LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                               + 12)
                                                                                             + 696LL));
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 82, 0x20000000uLL);
      v13 = v24;
      *(_DWORD *)(*((_QWORD *)DeviceExtension + 12) + 664LL) |= 0x800000u;
    }
    WPP_RECORDER_SF_qD(
      *((_QWORD *)DeviceExtension + 97),
      v15,
      v16,
      v17,
      DeviceCharacteristics,
      (char)DeviceExtension,
      *(_DWORD *)(v13 + 244));
  }
  else
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags < 0 )
      goto LABEL_5;
    PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 11), DeviceExtension + 61, DeviceExtension + 62);
    RtlInitializeBitMap(
      (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
      (PULONG)(*((_QWORD *)DeviceExtension + 11) + 96LL),
      0x101u);
    RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL));
    RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL), 0, (unsigned __int8)DeviceExtension[61] + 1);
    RtlSetBits(
      (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
      (unsigned __int8)DeviceExtension[62] + 1,
      *(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 80LL) - (unsigned __int8)DeviceExtension[62] - 1);
    if ( !RtlAreBitsClear(
            (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
            (unsigned __int8)DeviceExtension[61],
            DeviceExtension[62] - DeviceExtension[61] + 1)
      && (PciSystemWideHackFlags & 8) == 0 )
    {
      BusHackFlags = -1073741823;
      goto LABEL_5;
    }
    RtlSetBits(
      (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
      (unsigned __int8)DeviceExtension[61],
      (unsigned __int8)DeviceExtension[62] - (unsigned __int8)DeviceExtension[61] + 1);
    if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 1584LL) & 1) == 0 )
    {
      if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 27), v22) < 0 || v22[0] )
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 2u);
      else
        _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 0xFFFFFFFD);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 1u);
    }
    PciAddBusToTree(DeviceExtension, 0LL);
  }
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
  if ( DeviceExtension[60] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || (v18 = 8, !*((_QWORD *)DeviceExtension + 12)) )
  {
    v18 = 11;
  }
  DeviceExtension[146] = v18;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 16, DeviceExtension + 68, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 16);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 16, 0, (unsigned __int8)DeviceExtension[61] + 1);
  *((_QWORD *)DeviceExtension + 108) = DeviceExtension + 214;
  *((_QWORD *)DeviceExtension + 107) = DeviceExtension + 214;
  if ( (DeviceExtension[61] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription(DeviceExtension);
    if ( BusHackFlags < 0 )
    {
LABEL_64:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_5;
    }
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 42), DeviceExtension + 46, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 29), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 82) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      v19 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v20) = 4;
      WPP_RECORDER_SF_d(v19, v20, 2, 13, (__int64)&WPP_1dd1e5110e2f3d4a09a8d525d70f8403_Traceguids, BusHackFlags);
      goto LABEL_64;
    }
  }
  if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
