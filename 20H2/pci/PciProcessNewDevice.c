/*
 * XREFs of PciProcessNewDevice @ 0x1C0046570
 * Callers:
 *     PciScanBus @ 0x1C0045000 (PciScanBus.c)
 * Callees:
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001B30 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciDeviceCallCritical @ 0x1C0005B5C (PciDeviceCallCritical.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0006540 (PciFindOrCreateCfgAccessLog.c)
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciKsrGetValidData @ 0x1C0007050 (PciKsrGetValidData.c)
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciGetSaveRestoreData @ 0x1C000BDF8 (PciGetSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x1C000C728 (PciMaskMsiInterrupt.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C000D2D0 (RtlStringCbPrintfW.c)
 *     PciRegisterVideoAdapterBus @ 0x1C000E2F4 (PciRegisterVideoAdapterBus.c)
 *     PciGetHackFlagsFromEM @ 0x1C000F2E4 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C000F540 (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C000F6B8 (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x1C0010000 (PciProcessDeviceIdData.c)
 *     PciApplyHPX @ 0x1C0010268 (PciApplyHPX.c)
 *     ExpressDestroyPort @ 0x1C0010BD0 (ExpressDestroyPort.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C0010FB8 (PciGetHackFlagsFromRegistry.c)
 *     PciGetHardwarePowerState @ 0x1C001112C (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011228 (PciMaskMsiXInterrupt.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C001EBF8 (ExpressDestroyCompatibilityPort.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0022B98 (PciProgramHtMsiMapCapability.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003E590 (PciSetHardwarePowerStatePassive.c)
 *     PciOnPostPath @ 0x1C003F554 (PciOnPostPath.c)
 *     VmProxyIsProxyDevice @ 0x1C004478C (VmProxyIsProxyDevice.c)
 *     PciSaveCapabilityPointers @ 0x1C0045EC0 (PciSaveCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C00460F4 (PciProcessPowerCapability.c)
 *     PciProcessInitialConfig @ 0x1C0047600 (PciProcessInitialConfig.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C0049100 (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C004DD48 (PciDeviceRequirementsToBridgeRequirements.c)
 *     ExpressProcessNewPort @ 0x1C005338C (ExpressProcessNewPort.c)
 *     PciCfgInitializeRecord @ 0x1C0054420 (PciCfgInitializeRecord.c)
 *     PciGetInterruptRequirement @ 0x1C0054B5C (PciGetInterruptRequirement.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 *     PciIsThunderboltDevice @ 0x1C005528C (PciIsThunderboltDevice.c)
 *     PciProcessHtCapabilities @ 0x1C0055304 (PciProcessHtCapabilities.c)
 *     PciCfgDestroyRecord @ 0x1C00558EC (PciCfgDestroyRecord.c)
 *     PciProcessVsmProtection @ 0x1C00561AC (PciProcessVsmProtection.c)
 *     PciIsExtendedConfigAvailable @ 0x1C0056AEC (PciIsExtendedConfigAvailable.c)
 *     PciGetHalReportedInterruptLine @ 0x1C0056B94 (PciGetHalReportedInterruptLine.c)
 *     PciAreBusNumbersConfigured @ 0x1C0057528 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C00610D4 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0062A38 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbPdoInitializeNode @ 0x1C00646C4 (PciFpbPdoInitializeNode.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C006B784 (PciUnconfigureTraditionalBusNumber.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int16 *a3, __int64 a4, char **a5)
{
  __int64 v7; // r13
  PVOID PoolWithTag; // rax
  PVOID v10; // rdi
  struct _IO_WORKITEM *v12; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM WorkItem; // rax
  char *DeviceExtension; // rdi
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 Timer; // rax
  int v23; // eax
  int v24; // r8d
  int v25; // r9d
  char v26; // al
  char v27; // al
  __int64 v28; // rcx
  char HalReportedInterruptLine; // al
  __int64 v30; // r12
  __int64 v31; // r13
  _DWORD *v32; // rax
  _DWORD *v33; // rax
  BOOL v34; // ecx
  __int64 v35; // rax
  int v36; // eax
  _BYTE *v37; // r8
  __int16 v38; // dx
  __int16 v39; // cx
  __int16 v40; // dx
  __int16 v41; // cx
  __int16 v42; // dx
  __int16 v43; // cx
  __int64 v44; // r14
  int HardwarePowerState; // r15d
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int128 *v48; // rax
  __int64 v49; // rdx
  __int128 *v50; // rcx
  __int128 v51; // xmm0
  __int128 *v52; // rbx
  __int64 v53; // rdx
  _DWORD *v54; // rcx
  __int128 *v55; // rax
  __int128 v56; // xmm0
  __int16 *v57; // r15
  __int64 v58; // xmm0_8
  __int64 v59; // xmm0_8
  _DWORD *v60; // rcx
  __int128 v61; // xmm0
  int v62; // eax
  __int64 v63; // rcx
  char v64; // al
  volatile signed __int32 *v65; // rbx
  int v66; // r8d
  int v67; // r9d
  int v68; // r8d
  int v69; // r9d
  _QWORD *v70; // rcx
  _QWORD *v71; // rcx
  __int64 v72; // rcx
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  bool v74; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v75; // [rsp+41h] [rbp-BFh] BYREF
  char v76[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int8 v77[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v78; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v79; // [rsp+50h] [rbp-B0h]
  struct _IO_WORKITEM *v80; // [rsp+58h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 v83; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v84; // [rsp+78h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h] BYREF
  char **v91; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+118h] [rbp+18h]
  __int128 v96; // [rsp+120h] [rbp+20h]
  int v97; // [rsp+130h] [rbp+30h] BYREF
  __int64 v98; // [rsp+134h] [rbp+34h]
  int v99; // [rsp+13Ch] [rbp+3Ch]
  __int128 v100; // [rsp+140h] [rbp+40h]
  __int64 v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+160h] [rbp+60h] BYREF
  __int16 v103; // [rsp+168h] [rbp+68h]
  __int128 v104; // [rsp+170h] [rbp+70h] BYREF
  __int128 v105; // [rsp+180h] [rbp+80h]
  _QWORD Data[36]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v107[160]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t v108[16]; // [rsp+350h] [rbp+250h] BYREF
  wchar_t pszDest[32]; // [rsp+370h] [rbp+270h] BYREF

  v84 = a3;
  v7 = a1;
  v79 = a1;
  v91 = a5;
  memset(v107, 0, sizeof(v107));
  *(_WORD *)v77 = 0;
  BitMapHeader = 0LL;
  v78 = 0;
  memset(Data, 0, sizeof(Data));
  v82 = 0;
  v90 = 0LL;
  v102 = 0LL;
  v103 = 0;
  DeviceObject = 0LL;
  v104 = 0LL;
  v75 = 0;
  v105 = 0LL;
  DestinationString = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x42696350u);
  P = PoolWithTag;
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)PoolWithTag, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v74 = 0;
  v83 = 0LL;
  v12 = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(v7 + 264) + 8LL),
                    0x748u,
                    &DestinationString,
                    0x22u,
                    0,
                    0,
                    &DeviceObject);
  if ( IsProxyDevice < 0 )
    goto LABEL_181;
  WorkItem = IoAllocateWorkItem(DeviceObject);
  v80 = WorkItem;
  v12 = WorkItem;
  if ( !WorkItem )
    goto LABEL_181;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1282] &= 0xF0u;
  *((_DWORD *)DeviceExtension + 374) = 100000;
  *((_DWORD *)DeviceExtension + 375) = 150000;
  *((_DWORD *)DeviceExtension + 376) = 100000;
  *((_DWORD *)DeviceExtension + 377) = 100000;
  *((_DWORD *)DeviceExtension + 378) = 100000;
  *((_DWORD *)DeviceExtension + 379) = 50000;
  *((_DWORD *)DeviceExtension + 380) = 500000;
  *((_DWORD *)DeviceExtension + 381) = 10000;
  *((_QWORD *)DeviceExtension + 11) = WorkItem;
  *((_WORD *)DeviceExtension + 640) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_DWORD *)DeviceExtension + 7) = *(_DWORD *)(v7 + 292);
  *((_DWORD *)DeviceExtension + 8) = a2;
  *((_QWORD *)DeviceExtension + 18) = v7;
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v7 + 136);
  *(_DWORD *)(DeviceExtension + 62) = 458759;
  *((_QWORD *)DeviceExtension + 186) = 0LL;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)(*(_DWORD *)(v7 + 292) >> 8),
                                        *(_DWORD *)(v7 + 292),
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection(DeviceExtension);
  PciBus_PowerReference(v7, 9, v16, v17);
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v74);
  if ( IsProxyDevice < 0 )
    goto LABEL_172;
  v18 = 0LL;
  if ( !v74 )
    v18 = 8LL;
  *((_QWORD *)DeviceExtension + 175) = v18 | *((_QWORD *)DeviceExtension + 175) & 0xFFFFFFFFFFFFFFF7uLL;
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
  if ( IsProxyDevice < 0 )
    goto LABEL_172;
  IsProxyDevice = PciSaveCapabilityPointers(v19, &BitMapHeader);
  if ( IsProxyDevice < 0 )
    goto LABEL_172;
  if ( PciOnPostPath((__int64)DeviceExtension) )
    *((_QWORD *)DeviceExtension + 175) |= 0x4000000uLL;
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsProxyDevice < 0 )
  {
LABEL_172:
    v70 = (_QWORD *)*((_QWORD *)DeviceExtension + 25);
    if ( v70 )
      ExpressDestroyPort(v70);
    v71 = (_QWORD *)*((_QWORD *)DeviceExtension + 24);
    if ( v71 )
      ExpressDestroyCompatibilityPort(v71);
    PciBus_PowerDereference((volatile signed __int32 *)v7, 9);
    v72 = *((_QWORD *)DeviceExtension + 140);
    if ( v72 )
      ExDeleteTimer(v72, 0LL, 0LL, 0LL);
    if ( *((_QWORD *)DeviceExtension + 9) )
      PciCfgDestroyRecord(DeviceExtension);
    v10 = P;
LABEL_181:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    if ( v12 )
      IoFreeWorkItem(v12);
    ExFreePoolWithTag(v10, 0x42696350u);
    *v91 = 0LL;
    return (unsigned int)IsProxyDevice;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v90);
  *((_QWORD *)DeviceExtension + 178) |= v90;
  PciMungeHackFlags((__int64)DeviceExtension, v20, v21);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsProxyDevice = 0;
    goto LABEL_172;
  }
  *((_QWORD *)DeviceExtension + 16) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 173);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 174);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)DeviceExtension + 18);
  KeInitializeDpc((PRKDPC)DeviceExtension + 19, (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 230);
  DeviceExtension[1848] = 1;
  Timer = ExAllocateTimer(PciPowerUpDeviceTimerCallback, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 140) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    goto LABEL_172;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, (__int64)&v83, (__int64)&v82) )
  {
    if ( *(_BYTE *)(v83 + 26) )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x80000000000uLL);
  }
  else
  {
    v83 = 0LL;
  }
  PciApplyInitialHacks(DeviceExtension);
  IsProxyDevice = 0;
  if ( DeviceExtension[51] )
  {
    v23 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v23 < 0 )
      IsProxyDevice = v23;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( DeviceExtension[61]
    && (*((_QWORD *)DeviceExtension + 178) & 0x10000000000000LL) == 0
    && (*(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 728LL) & 0x2000000000LL) == 0 )
  {
    if ( PciFpbDefaultPolicy == 1 )
    {
      if ( (PciSystemWideHackFlags & 0x200000) != 0 )
        goto LABEL_31;
    }
    else if ( (PciSystemWideHackFlags & 0x100000) == 0 )
    {
LABEL_31:
      PciFpbPdoInitializeNode(DeviceExtension);
    }
  }
  if ( IsProxyDevice < 0 )
    goto LABEL_172;
  if ( DeviceExtension[48] == 1 && (*(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 728LL) & 0x800000000LL) != 0 )
  {
    PciUnconfigureTraditionalBusNumber(DeviceExtension);
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    v97 = 0;
    v98 = 0LL;
    v99 = 0;
    PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v97, 0x20u, 0x10u);
  }
  if ( *((_DWORD *)DeviceExtension + 274) == 1 )
  {
    PciBus_PowerReference(v7, 1, v24, v25);
    *((_QWORD *)DeviceExtension + 171) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v102);
  v26 = v102;
  if ( (v102 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x100000000uLL);
    v26 = v102;
  }
  if ( (v26 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x10000000000uLL);
    v26 = v102;
  }
  if ( (v26 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x400uLL);
  if ( (unsigned __int8)(DeviceExtension[48] - 1) <= 1u )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v75, 0x18u, 1u);
    v27 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v75, (unsigned __int8)v103, HIBYTE(v103));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[60] && (v102 & 0x8000000000000LL) == 0 || !v27 )
    {
      v103 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 544) = v103;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 175, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[41] == 1 && DeviceExtension[42] == 1 && (DeviceExtension[43] & 5) != 5 )
  {
    DeviceExtension[49] = 0;
    *((_DWORD *)DeviceExtension + 226) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)DeviceExtension + 49, 0x3Du, 1u);
    *((_DWORD *)DeviceExtension + 226) = 0;
    if ( DeviceExtension[49] )
    {
      v28 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL);
      if ( !v28 || *(_BYTE *)(v28 + 12) != 2 )
      {
        HalReportedInterruptLine = PciGetHalReportedInterruptLine(DeviceExtension);
        if ( (unsigned __int8)(HalReportedInterruptLine - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 226) = 1;
          DeviceExtension[908] = HalReportedInterruptLine;
        }
      }
    }
  }
  v76[0] = 1;
  IsProxyDevice = PciProcessInitialConfig(DeviceExtension, a3, &v102, v76);
  if ( IsProxyDevice < 0 )
    goto LABEL_172;
  v30 = *((_QWORD *)DeviceExtension + 27);
  v31 = v83;
  if ( DeviceExtension[60] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort(DeviceExtension, v83, &BitMapHeader) < 0 )
        DeviceExtension[60] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension, &BitMapHeader);
    }
  }
  PciCfgGetRawConfigSpaceRangesToCapture(DeviceExtension, &BitMapHeader);
  IsProxyDevice = PciCfgInitializeRecord(DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
    goto LABEL_171;
  v32 = (_DWORD *)*((_QWORD *)DeviceExtension + 25);
  v34 = 1;
  if ( !v32 || *v32 != 6 )
  {
    v33 = (_DWORD *)*((_QWORD *)DeviceExtension + 24);
    if ( !v33 || *v33 != 6 )
      v34 = 0;
  }
  v35 = *((_QWORD *)DeviceExtension + 18);
  if ( v34 )
  {
    v36 = *(_DWORD *)(v35 + 740);
  }
  else if ( *(_QWORD *)(v35 + 144) )
  {
    v36 = *(_DWORD *)(v35 + 740) + 1;
  }
  else
  {
    v36 = 0;
  }
  *((_DWORD *)DeviceExtension + 344) = v36;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 175) & 0x400000000LL) != 0 )
  {
    v37 = (_BYTE *)*((_QWORD *)DeviceExtension + 18);
    if ( (v37[728] & 1) != 0 )
    {
      v38 = *((_WORD *)DeviceExtension + 540);
      DeviceExtension[1082] = v37[748];
      v39 = v38 & 0xFFBF;
      v40 = v38 | 0x40;
      DeviceExtension[1083] = v37[749];
      if ( !v37[751] )
        v40 = v39;
      *((_WORD *)DeviceExtension + 540) = v40;
      v41 = v40;
      v42 = v40 | 0x100;
      v43 = v41 & 0xFEFF;
      if ( !v37[750] )
        v42 = v43;
      *((_WORD *)DeviceExtension + 540) = v42;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 1uLL);
      v31 = v83;
    }
  }
  v44 = 2LL;
  if ( DeviceExtension[51] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
      if ( IsProxyDevice < 0 )
        goto LABEL_171;
      if ( !DeviceExtension[48]
        && *((_WORD *)DeviceExtension + 18) == 0x8086
        && DeviceExtension[41] == 12
        && DeviceExtension[42] == 3
        && DeviceExtension[43] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v77, 4u, 2u);
        v78 = *(_WORD *)v77 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v78, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v77, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v46 = v82;
  if ( (DeviceExtension[1424] & 0x10) == 0 )
  {
    if ( !v31
      || v82 <= 1
      || (*((_QWORD *)DeviceExtension + 175) & 0x80000000000LL) == 0
      && (v47 = *((_QWORD *)DeviceExtension + 25)) != 0
      && *(_WORD *)(v47 + 376)
      && v82 < 3 )
    {
      IsProxyDevice = PciDeviceCallCritical(
                        (ULONG_PTR)DeviceExtension,
                        (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                        0LL);
      if ( IsProxyDevice < 0 )
        goto LABEL_171;
    }
    else
    {
      v48 = (__int128 *)(DeviceExtension + 488);
      v49 = 3LL;
      v50 = (__int128 *)(v31 + 32);
      do
      {
        v48 += 8;
        v51 = *v50;
        v50 += 8;
        *(v48 - 8) = v51;
        *(v48 - 7) = *(v50 - 7);
        *(v48 - 6) = *(v50 - 6);
        *(v48 - 5) = *(v50 - 5);
        *(v48 - 4) = *(v50 - 4);
        *(v48 - 3) = *(v50 - 3);
        *(v48 - 2) = *(v50 - 2);
        *(v48 - 1) = *(v50 - 1);
        --v49;
      }
      while ( v49 );
      *v48 = *v50;
      v48[1] = v50[1];
    }
    IsProxyDevice = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 1008);
    if ( IsProxyDevice < 0 )
      goto LABEL_171;
  }
  if ( DeviceExtension[59] && (*((_QWORD *)DeviceExtension + 178) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( (*((_QWORD *)DeviceExtension + 175) & 0x80000000000LL) == 0 || DeviceExtension[48] )
  {
    if ( DeviceExtension[57] )
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    if ( DeviceExtension[56] )
      PciMaskMsiInterrupt((__int64)DeviceExtension);
  }
  if ( HardwarePowerState != 1 )
  {
    IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsProxyDevice < 0 )
      goto LABEL_171;
  }
  if ( v31 && v46 > 1 )
  {
    v52 = (__int128 *)(DeviceExtension + 224);
    v53 = 2LL;
    v54 = DeviceExtension + 224;
    v55 = (__int128 *)(v31 + 448);
    do
    {
      v54 += 32;
      v56 = *v55;
      v55 += 8;
      *((_OWORD *)v54 - 8) = v56;
      *((_OWORD *)v54 - 7) = *(v55 - 7);
      *((_OWORD *)v54 - 6) = *(v55 - 6);
      *((_OWORD *)v54 - 5) = *(v55 - 5);
      *((_OWORD *)v54 - 4) = *(v55 - 4);
      *((_OWORD *)v54 - 3) = *(v55 - 3);
      *((_OWORD *)v54 - 2) = *(v55 - 2);
      *((_OWORD *)v54 - 1) = *(v55 - 1);
      --v53;
    }
    while ( v53 );
    *v54 = *(_DWORD *)v55;
  }
  else
  {
    v52 = (__int128 *)(DeviceExtension + 224);
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 179) + 8LL))(
      DeviceExtension,
      DeviceExtension + 224);
  }
  v57 = v84;
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v30 )
  {
    if ( *((_QWORD *)DeviceExtension + 27) )
    {
      v58 = *(_QWORD *)v84;
      HIDWORD(v104) = *((_DWORD *)v84 + 2);
      LOWORD(v105) = v84[6];
      *(_QWORD *)((char *)&v104 + 4) = v58;
      *((_QWORD *)&v105 + 1) = *((_QWORD *)DeviceExtension + 27);
      IsProxyDevice = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, &v104);
      if ( IsProxyDevice < 0 )
        goto LABEL_171;
    }
  }
  if ( !v76[0] )
    goto LABEL_157;
  *(_QWORD *)((char *)&Data[1] + 6) = *((_QWORD *)DeviceExtension + 135);
  v59 = *(_QWORD *)v57;
  HIWORD(Data[2]) = *((_WORD *)DeviceExtension + 544);
  LODWORD(Data[1]) = *((_DWORD *)v57 + 2);
  WORD2(Data[1]) = v57[6];
  Data[0] = v59;
  if ( (*((_DWORD *)DeviceExtension + 356) & 0x800LL) != 0 )
  {
    memset(&Data[3], 0, 0x104uLL);
  }
  else
  {
    v60 = &Data[3];
    do
    {
      v60 += 32;
      v61 = *v52;
      v52 += 8;
      *((_OWORD *)v60 - 8) = v61;
      *((_OWORD *)v60 - 7) = *(v52 - 7);
      *((_OWORD *)v60 - 6) = *(v52 - 6);
      *((_OWORD *)v60 - 5) = *(v52 - 5);
      *((_OWORD *)v60 - 4) = *(v52 - 4);
      *((_OWORD *)v60 - 3) = *(v52 - 3);
      *((_OWORD *)v60 - 2) = *(v52 - 2);
      *((_OWORD *)v60 - 1) = *(v52 - 1);
      --v44;
    }
    while ( v44 );
    *v60 = *(_DWORD *)v52;
  }
  HIDWORD(Data[35]) = 0;
  if ( (unsigned __int8)(DeviceExtension[48] - 1) <= 1u )
  {
    IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 488, v107);
    if ( IsProxyDevice >= 0 )
    {
      v62 = HIDWORD(Data[35]);
      if ( v107[64] )
      {
        v62 = HIDWORD(Data[35]) | 1;
        HIDWORD(Data[35]) |= 1u;
      }
      if ( v107[0] )
      {
        v62 |= 2u;
        HIDWORD(Data[35]) = v62;
      }
      if ( v107[32] )
        HIDWORD(Data[35]) = v62 | 4;
      goto LABEL_147;
    }
LABEL_171:
    v12 = v80;
    v7 = v79;
    goto LABEL_172;
  }
LABEL_147:
  v63 = *((_QWORD *)DeviceExtension + 18);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  IsProxyDevice = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v63 + 280), 1u, 0x20006u, &DeviceRegKey);
  if ( IsProxyDevice >= 0 )
  {
    ValueName.Buffer = (wchar_t *)L"BiosConfig";
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &ValueName;
    *(_DWORD *)&ValueName.Length = 1441812;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    IsProxyDevice = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( IsProxyDevice >= 0 )
    {
      if ( KeyHandle )
      {
        DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 8) >> 5) & 7;
        IsProxyDevice = RtlStringCbPrintfW(
                          v108,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 8) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
        if ( IsProxyDevice >= 0 )
        {
          RtlInitUnicodeString(&ValueName, (PCWSTR)v108);
          IsProxyDevice = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, 0x120u);
        }
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( IsProxyDevice < 0 )
    goto LABEL_171;
LABEL_157:
  v64 = DeviceExtension[41];
  if ( v64 )
  {
    if ( v64 != 3 || DeviceExtension[42] )
      goto LABEL_163;
  }
  else if ( DeviceExtension[42] != 1 )
  {
    goto LABEL_163;
  }
  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_163:
  if ( (unsigned __int8)PciIsThunderboltDevice(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 175, 0x8000000000uLL);
  v65 = (volatile signed __int32 *)v79;
  *((_DWORD *)DeviceExtension + 352) ^= (*((_DWORD *)DeviceExtension + 352) ^ *(_DWORD *)(v79 + 744)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference((__int64)v65, 0, v66, v67);
  PciBus_PowerReference((__int64)v65, 4, v68, v69);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 186)
    && (DeviceExtension[1400] & 4) != 0
    && !DeviceExtension[48]
    && DeviceExtension[51] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v91 = DeviceExtension;
  PciBus_PowerDereference(v65, 9);
  ExFreePoolWithTag(P, 0x42696350u);
  return 0LL;
}
