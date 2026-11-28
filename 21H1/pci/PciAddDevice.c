/*
 * XREFs of PciAddDevice @ 0x1C003E800
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0005574 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x1C00056C0 (WPP_RECORDER_SF_q.c)
 *     PciFpgaControlInit @ 0x1C0005780 (PciFpgaControlInit.c)
 *     RtlStringCbPrintfA @ 0x1C00057BC (RtlStringCbPrintfA.c)
 *     PciGetHPXParameters @ 0x1C0005838 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000594C (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_d @ 0x1C00070AC (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C001D0E0 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C00255F8 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciIsExternalFacingPort @ 0x1C003D77C (PciIsExternalFacingPort.c)
 *     PciProcessNewBridgedBus @ 0x1C003D860 (PciProcessNewBridgedBus.c)
 *     PciBusGetSecondaryInterface @ 0x1C003E2D4 (PciBusGetSecondaryInterface.c)
 *     PciIsHotplugInD3Supported @ 0x1C003E398 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003E470 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciFindDeviceInTree @ 0x1C003E5FC (PciFindDeviceInTree.c)
 *     PciAddBusToTree @ 0x1C003E73C (PciAddBusToTree.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C003F2B8 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0045F10 (PciUpdateLegacyHardwareDescription.c)
 *     PciSendPnpIrp @ 0x1C0047290 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C004A398 (PciGetBusHackFlags.c)
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C0054B04 (PciCreateControlDevice.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0055024 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0055870 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C005DE3C (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  struct _IO_WORKITEM *WorkItem; // r15
  int BusHackFlags; // ebx
  _DWORD *DeviceExtension; // rdi
  signed __int32 v6; // r12d
  int v7; // edx
  PDEVICE_OBJECT v8; // rax
  __int64 v9; // rdx
  int Default; // eax
  _DEVICE_OBJECT *v11; // rcx
  char **v12; // rcx
  _QWORD *v13; // rcx
  bool v15; // zf
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // rax
  int v19; // edx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rax
  void (__fastcall *v23)(_QWORD, char *); // rax
  int v24; // ebx
  __int64 v25; // rdx
  int v26; // eax
  int v27; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  char v29; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v30[7]; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-79h] BYREF
  __int64 v33; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v35; // [rsp+68h] [rbp-61h] BYREF
  int v36; // [rsp+6Ah] [rbp-5Fh]
  __int16 v37; // [rsp+6Eh] [rbp-5Bh]
  GUID *v38; // [rsp+70h] [rbp-59h]
  int v39; // [rsp+78h] [rbp-51h]
  int v40; // [rsp+7Ch] [rbp-4Dh]
  _DWORD *v41; // [rsp+80h] [rbp-49h]
  __int64 v42; // [rsp+88h] [rbp-41h]
  __int128 v43; // [rsp+90h] [rbp-39h]
  __int128 v44; // [rsp+A0h] [rbp-29h]
  __int128 v45; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-9h]
  char pszDest[16]; // [rsp+D0h] [rbp+7h] BYREF

  v30[0] = 0;
  DeviceRegKey = 0LL;
  v36 = 0;
  v37 = 0;
  v40 = 0;
  v33 = 0LL;
  v43 = 0LL;
  v32 = 0;
  WorkItem = 0LL;
  v44 = 0LL;
  SourceDevice = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x4F0u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 || (WorkItem = IoAllocateWorkItem(SourceDevice)) == 0LL )
  {
LABEL_26:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x4F0uLL);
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
  pszDest[0] = 0;
  *(_QWORD *)&v46 = 0LL;
  BYTE8(v46) = 0;
  *(_QWORD *)&v45 = 48LL;
  HIDWORD(v46) = 16;
  *((_QWORD *)&v45 + 1) = 0xC800001000LL;
  v6 = _InterlockedExchangeAdd(&dword_1C0033BB8, 1u);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v6 + 1);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v45, DeviceExtension + 216);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  *(_QWORD *)&v45 = 48LL;
  *(_QWORD *)&v46 = 0LL;
  BYTE8(v46) = 0;
  pszDest[0] = 0;
  HIDWORD(v46) = 16;
  *((_QWORD *)&v45 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v6 + 1);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v45, DeviceExtension + 218);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 108),
      v7,
      2,
      10,
      (__int64)&WPP_88b1b8a3bedc38b1669e3a547ae74bb7_Traceguids,
      (char)a2);
  }
  v8 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 34) = v8;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_SF_q(Default, 2, 2, 11, (__int64)&WPP_88b1b8a3bedc38b1669e3a547ae74bb7_Traceguids, (char)a2);
    }
    BusHackFlags = -1073741810;
    goto LABEL_13;
  }
  *((_QWORD *)DeviceExtension + 91) |= 0x100uLL;
  DeviceExtension[164] = 1;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 184);
  if ( BusHackFlags < 0 )
    goto LABEL_13;
  v15 = (PciSystemWideHackFlags & 0x4000) == 0;
  DeviceExtension[99] = 0;
  if ( v15 )
  {
    v35 = 2075;
    v38 = &GUID_D3COLD_SUPPORT_INTERFACE;
    v39 = 65608;
    v41 = DeviceExtension + 220;
    v42 = 0LL;
    if ( (int)PciSendPnpIrp(a2, &v35) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 115))(
           *((_QWORD *)DeviceExtension + 111),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      DeviceExtension[99] = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  PciFindDeviceInTree((__int64)a2, &v33, &v32);
  v16 = v33;
  if ( !v33 )
  {
    BusHackFlags = PciProcessNewRootBus(DeviceExtension);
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
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 33), v30) < 0 || v30[0] )
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
          else
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_72;
      }
      BusHackFlags = -1073741823;
    }
LABEL_13:
    v11 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v11 )
      IoDetachDevice(v11);
    v12 = (char **)*((_QWORD *)DeviceExtension + 18);
    if ( v12 )
    {
      if ( v12[116] )
      {
        ExpressDestroyVirtualBridge(v12[116]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 928LL) = 0LL;
        v12 = (char **)*((_QWORD *)DeviceExtension + 18);
      }
      ExFreePoolWithTag(v12, 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v13 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v13 && (_DWORD *)v13[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v13, 0x42696350u);
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *((_QWORD *)DeviceExtension + 108) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    if ( *((_QWORD *)DeviceExtension + 109) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    goto LABEL_26;
  }
  if ( !DeviceExtension[99] )
  {
    v17 = 1;
    if ( *(int *)(v33 + 396) > 1 )
      v17 = 4;
    DeviceExtension[99] = v17;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v16 + 136);
  PciAddBusToTree(DeviceExtension, v16);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v32);
  if ( BusHackFlags < 0 )
    goto LABEL_89;
  v18 = *(_QWORD *)(v16 + 728);
  if ( (v18 & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
    v18 = *(_QWORD *)(v16 + 728);
  }
  if ( (v18 & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v22 = *((_QWORD *)DeviceExtension + 13);
    if ( v22 && !*(_QWORD *)(v22 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v23 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 116);
    v29 = 0;
    if ( v23 )
    {
      v23(*((_QWORD *)DeviceExtension + 111), &v29);
      if ( v29 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 960LL) && PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 960LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                             + 18)
                                                                                           + 952LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x800000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_qD(
      *((_QWORD *)DeviceExtension + 108),
      v19,
      v20,
      v21,
      DeviceCharacteristics,
      (char)DeviceExtension,
      *(_DWORD *)(v33 + 292));
LABEL_72:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
  if ( DeviceExtension[72] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || (v24 = 8, !*((_QWORD *)DeviceExtension + 18)) )
  {
    v24 = 11;
  }
  DeviceExtension[158] = v24;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 19, DeviceExtension + 80, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 19);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 19, 0, (unsigned __int8)DeviceExtension[73] + 1);
  if ( (DeviceExtension[73] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription(DeviceExtension);
    if ( BusHackFlags < 0 )
      goto LABEL_89;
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
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v26 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v25);
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_d(v26, v27, 2, 13, (__int64)&WPP_88b1b8a3bedc38b1669e3a547ae74bb7_Traceguids, BusHackFlags);
      }
LABEL_89:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_13;
    }
  }
  if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
