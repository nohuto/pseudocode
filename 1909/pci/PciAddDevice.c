/*
 * XREFs of PciAddDevice @ 0x1C0038CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0001D78 (WPP_RECORDER_SF_qD.c)
 *     PciGetHPXParameters @ 0x1C0001E04 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0001F18 (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C00020A0 (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0018F48 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001FFC8 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0036DB8 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0037014 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciProcessNewRootBus @ 0x1C00371A4 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C00375B8 (PciCreateControlDevice.c)
 *     PciBusGetSecondaryInterface @ 0x1C0038914 (PciBusGetSecondaryInterface.c)
 *     PciIsHotplugInD3Supported @ 0x1C00389DC (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0038AB4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciAddBusToTree @ 0x1C0039848 (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C0039900 (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C0039C00 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C0039D08 (PciGetBusHackFlags.c)
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003F9B0 (PciUpdateLegacyHardwareDescription.c)
 *     PciIsExternalFacingPort @ 0x1C0047418 (PciIsExternalFacingPort.c)
 *     PciRemoveBusFromTree @ 0x1C0058A28 (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  struct _IO_WORKITEM *WorkItem; // r15
  int BusHackFlags; // ebx
  _DWORD *DeviceExtension; // rdi
  int v6; // edx
  PDEVICE_OBJECT v7; // rax
  __int64 v8; // rdx
  int Default; // eax
  _DEVICE_OBJECT *v10; // rcx
  char **v11; // rcx
  _QWORD *v12; // rcx
  bool v14; // zf
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rax
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // rax
  void (__fastcall *v21)(_QWORD, char *); // rax
  int v22; // ebx
  __int64 v23; // rdx
  int v24; // eax
  int v25; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  char v27; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v28[7]; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-79h] BYREF
  __int64 v31; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v33; // [rsp+68h] [rbp-61h] BYREF
  int v34; // [rsp+6Ah] [rbp-5Fh]
  __int16 v35; // [rsp+6Eh] [rbp-5Bh]
  GUID *v36; // [rsp+70h] [rbp-59h]
  int v37; // [rsp+78h] [rbp-51h]
  int v38; // [rsp+7Ch] [rbp-4Dh]
  _DWORD *v39; // [rsp+80h] [rbp-49h]
  __int64 v40; // [rsp+88h] [rbp-41h]
  __int128 v41; // [rsp+90h] [rbp-39h]
  __int128 v42; // [rsp+A0h] [rbp-29h]
  __int64 v43; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-11h]
  __int64 v45; // [rsp+C0h] [rbp-9h]
  __int64 v46; // [rsp+C8h] [rbp-1h]
  char pszDest[8]; // [rsp+D0h] [rbp+7h] BYREF
  __int64 v48; // [rsp+D8h] [rbp+Fh]

  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  *(_QWORD *)pszDest = 0LL;
  v48 = 0LL;
  v34 = 0;
  WorkItem = 0LL;
  v35 = 0;
  v38 = 0;
  v41 = 0LL;
  v30 = 0;
  v42 = 0LL;
  SourceDevice = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x4E0u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 || (WorkItem = IoAllocateWorkItem(SourceDevice)) == 0LL )
  {
LABEL_21:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x4E0uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = a2;
  DeviceExtension[89] = 1;
  DeviceExtension[156] = 12;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 7, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 8, SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 70);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 71);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 72);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 73);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 25, NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 1, 0x42696350u, 0, 0, 0x20u);
  *((_QWORD *)DeviceExtension + 67) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 66) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 69) = DeviceExtension + 136;
  *((_QWORD *)DeviceExtension + 68) = DeviceExtension + 136;
  v43 = 48LL;
  pszDest[0] = 0;
  HIDWORD(v46) = 16;
  v45 = 0LL;
  LOBYTE(v46) = 0;
  v44 = 0xC800000400LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C002E730));
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v43, DeviceExtension + 214);
  if ( BusHackFlags < 0 )
    goto LABEL_12;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 107),
      v6,
      2,
      10,
      (__int64)&WPP_55e35b14fc7537021b29bd250b62d709_Traceguids,
      (char)a2);
  }
  v7 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 34) = v7;
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_SF_q(Default, 2, 2, 11, (__int64)&WPP_55e35b14fc7537021b29bd250b62d709_Traceguids, (char)a2);
    }
    BusHackFlags = -1073741810;
    goto LABEL_12;
  }
  *((_QWORD *)DeviceExtension + 91) |= 0x100uLL;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  DeviceExtension[164] = 1;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 184);
  if ( BusHackFlags < 0 )
    goto LABEL_12;
  v14 = (PciSystemWideHackFlags & 0x4000) == 0;
  DeviceExtension[99] = 0;
  if ( v14 )
  {
    v33 = 2075;
    v36 = &GUID_D3COLD_SUPPORT_INTERFACE;
    v37 = 65608;
    v39 = DeviceExtension + 216;
    v40 = 0LL;
    if ( (int)PciSendPnpIrp(a2, &v33) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 113))(
           *((_QWORD *)DeviceExtension + 109),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      DeviceExtension[99] = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  PciFindDeviceInTree(a2, &v31, &v30);
  v15 = v31;
  if ( !v31 )
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 17), DeviceExtension + 73, DeviceExtension + 74);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 17) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL), 0, (unsigned __int8)DeviceExtension[73] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (unsigned __int8)DeviceExtension[74] + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 80LL) - (unsigned __int8)DeviceExtension[74] - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
             (unsigned __int8)DeviceExtension[73],
             DeviceExtension[74] - DeviceExtension[73] + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
          (unsigned __int8)DeviceExtension[73],
          (unsigned __int8)DeviceExtension[74] - (unsigned __int8)DeviceExtension[73] + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 1584LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 33), v28) < 0
            || v28[0] )
          {
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
          }
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_67;
      }
      BusHackFlags = -1073741823;
    }
LABEL_12:
    v10 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v10 )
      IoDetachDevice(v10);
    v11 = (char **)*((_QWORD *)DeviceExtension + 18);
    if ( v11 )
    {
      if ( v11[116] )
      {
        ExpressDestroyVirtualBridge(v11[116]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 928LL) = 0LL;
        v11 = (char **)*((_QWORD *)DeviceExtension + 18);
      }
      ExFreePoolWithTag(v11, 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v12 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v12 && (_DWORD *)v12[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    goto LABEL_21;
  }
  if ( !DeviceExtension[99] )
  {
    v16 = 1;
    if ( *(int *)(v31 + 396) > 1 )
      v16 = 4;
    DeviceExtension[99] = v16;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v15 + 136);
  PciAddBusToTree(DeviceExtension, v15);
  BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v30);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  v17 = *(_QWORD *)(v15 + 728);
  if ( (v17 & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
    v17 = *(_QWORD *)(v15 + 728);
  }
  if ( (v17 & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v20 = *((_QWORD *)DeviceExtension + 13);
    if ( v20 && !*(_QWORD *)(v20 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v21 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 114);
    v27 = 0;
    if ( v21 )
    {
      v21(*((_QWORD *)DeviceExtension + 109), &v27);
      if ( v27 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 960LL)
    && (unsigned __int8)PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 960LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                             + 18)
                                                                                           + 952LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x800000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_qD(
      *((_QWORD *)DeviceExtension + 107),
      *(_DWORD *)(v31 + 292),
      v18,
      v19,
      DeviceCharacteristics,
      (char)DeviceExtension,
      *(_DWORD *)(v31 + 292));
LABEL_67:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
  if ( DeviceExtension[72] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || (v22 = 8, !*((_QWORD *)DeviceExtension + 18)) )
  {
    v22 = 11;
  }
  DeviceExtension[158] = v22;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 19, DeviceExtension + 80, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 19);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 19, 0, (unsigned __int8)DeviceExtension[73] + 1);
  if ( (DeviceExtension[73] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription(DeviceExtension);
    if ( BusHackFlags < 0 )
      goto LABEL_84;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 91) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v24 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v23);
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_d(v24, v25, 2, 13, (__int64)&WPP_55e35b14fc7537021b29bd250b62d709_Traceguids, BusHackFlags);
      }
LABEL_84:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_12;
    }
  }
  if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
