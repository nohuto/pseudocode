/*
 * XREFs of PciProcessNewDevice @ 0x1C003D7B0
 * Callers:
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001438 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciApplyHPX @ 0x1C00022A0 (PciApplyHPX.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x1C0005264 (PciNextBusInSegment.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     ExpressDestroyPort @ 0x1C0006A1C (ExpressDestroyPort.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0006AB4 (PciRegisterVideoAdapterBus.c)
 *     PciMaskMsiInterrupt @ 0x1C0009DC8 (PciMaskMsiInterrupt.c)
 *     PciGetSaveRestoreData @ 0x1C000A030 (PciGetSaveRestoreData.c)
 *     PciKsrGetValidData @ 0x1C000A2B8 (PciKsrGetValidData.c)
 *     PciGetHackFlagsFromEM @ 0x1C000BF40 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C000C1A4 (PciMungeHackFlags.c)
 *     PciDeviceCallCritical @ 0x1C000CB20 (PciDeviceCallCritical.c)
 *     PciDoNotEnumerate @ 0x1C000CBF4 (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x1C000CCF0 (PciProcessDeviceIdData.c)
 *     PciGetHardwarePowerState @ 0x1C000CDD8 (PciGetHardwarePowerState.c)
 *     PciWalkDevicePath @ 0x1C000D074 (PciWalkDevicePath.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000D178 (PciGetHackFlagsFromRegistry.c)
 *     PciBridgeOnVGAPath @ 0x1C000D2DC (PciBridgeOnVGAPath.c)
 *     PciMaskMsiXInterrupt @ 0x1C000D448 (PciMaskMsiXInterrupt.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0019850 (ExpressDestroyCompatibilityPort.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001D6D8 (PciProgramHtMsiMapCapability.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C003A8FC (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C003CEA0 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C003D310 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C003EAD0 (PciProcessInitialConfig.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 *     PciGetInterruptRequirement @ 0x1C004E570 (PciGetInterruptRequirement.c)
 *     ExpressProcessNewPort @ 0x1C004E948 (ExpressProcessNewPort.c)
 *     PciProcessHtCapabilities @ 0x1C004F1AC (PciProcessHtCapabilities.c)
 *     PciIsExtendedConfigAvailable @ 0x1C004FA58 (PciIsExtendedConfigAvailable.c)
 *     PciAreBusNumbersConfigured @ 0x1C00506C8 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C00594F0 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABB4 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C494 (PciFpbPdoInitializeNode.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C00629E0 (PciUnconfigureTraditionalBusNumber.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0062FB4 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0063484 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, unsigned int a2, __int16 *a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  __int64 v7; // r12
  struct _IO_WORKITEM *v9; // r14
  int IsSubString; // esi
  PIO_WORKITEM WorkItem; // rax
  char *DeviceExtension; // rdi
  unsigned int v13; // ecx
  __int64 v14; // r13
  int v15; // r8d
  int v16; // r9d
  bool v17; // zf
  bool v18; // r14
  int DeviceLocationString; // eax
  PVOID v20; // rbx
  __int16 *v21; // r15
  __int16 *v22; // rdx
  _BYTE *v23; // rcx
  __int64 v24; // rdx
  int v25; // r14d
  unsigned int v26; // r12d
  unsigned int v27; // ebx
  int v28; // esi
  unsigned int v29; // ebx
  int v30; // ecx
  __int16 v31; // r15
  _QWORD *v32; // r13
  _QWORD *v33; // r8
  _QWORD *BusInSegment; // rdx
  __int64 v35; // rax
  int v36; // eax
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 Timer; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  int v45; // eax
  int v46; // r8d
  int v47; // r9d
  char v48; // al
  char v49; // al
  __int64 v50; // rcx
  ULONG v51; // r8d
  ULONG v52; // edx
  char v53; // cl
  __int64 v54; // r12
  _DWORD *v55; // rax
  _DWORD *v56; // rax
  BOOL v57; // ecx
  __int64 v58; // rax
  int v59; // eax
  _BYTE *v60; // r8
  __int16 v61; // dx
  __int16 v62; // cx
  __int16 v63; // dx
  __int16 v64; // cx
  __int16 v65; // dx
  __int16 v66; // cx
  unsigned int HardwarePowerState; // ebx
  __int64 v68; // r14
  unsigned int v69; // r15d
  __int128 *v70; // rax
  __int64 v71; // rdx
  __int128 *v72; // rcx
  __int128 v73; // xmm0
  __int128 *v74; // rbx
  __int64 v75; // rdx
  _DWORD *v76; // rcx
  __int128 *v77; // rax
  __int128 v78; // xmm0
  __int16 *v79; // r14
  __int64 v80; // xmm0_8
  __int64 v81; // xmm0_8
  _DWORD *v82; // rcx
  __int128 v83; // xmm0
  int v84; // eax
  __int64 v85; // rcx
  char v86; // al
  __int64 v87; // rax
  __int64 v88; // rax
  volatile signed __int32 *v89; // rbx
  int v90; // r8d
  int v91; // r9d
  int v92; // r8d
  int v93; // r9d
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v96; // [rsp+41h] [rbp-BFh] BYREF
  char v97; // [rsp+42h] [rbp-BEh] BYREF
  char v98[5]; // [rsp+43h] [rbp-BDh] BYREF
  __int64 v99; // [rsp+48h] [rbp-B8h]
  __int16 v100; // [rsp+50h] [rbp-B0h] BYREF
  __int16 *v101; // [rsp+58h] [rbp-A8h]
  __int16 v102; // [rsp+60h] [rbp-A0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v105; // [rsp+78h] [rbp-88h]
  __int64 v106; // [rsp+80h] [rbp-80h]
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  char **v108; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v111; // [rsp+B0h] [rbp-50h] BYREF
  struct _IO_WORKITEM *v112; // [rsp+B8h] [rbp-48h]
  __int64 v113; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v116; // [rsp+110h] [rbp+10h]
  __int64 v117; // [rsp+118h] [rbp+18h]
  __int128 v118; // [rsp+120h] [rbp+20h]
  int v119; // [rsp+130h] [rbp+30h] BYREF
  __int64 v120; // [rsp+134h] [rbp+34h]
  int v121; // [rsp+13Ch] [rbp+3Ch]
  __int128 v122; // [rsp+140h] [rbp+40h]
  __int64 v123; // [rsp+150h] [rbp+50h]
  __int64 v124; // [rsp+160h] [rbp+60h] BYREF
  __int16 v125; // [rsp+168h] [rbp+68h]
  _DWORD v126[2]; // [rsp+170h] [rbp+70h] BYREF
  char v127; // [rsp+178h] [rbp+78h]
  char v128; // [rsp+179h] [rbp+79h]
  char v129; // [rsp+17Ah] [rbp+7Ah]
  char v130; // [rsp+17Bh] [rbp+7Bh]
  __int64 v131; // [rsp+180h] [rbp+80h] BYREF
  __int64 v132; // [rsp+188h] [rbp+88h]
  __int128 v133; // [rsp+190h] [rbp+90h] BYREF
  __int64 v134; // [rsp+1A0h] [rbp+A0h]
  __int64 v135; // [rsp+1A8h] [rbp+A8h]
  _QWORD Data[36]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v137[160]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t v138[16]; // [rsp+370h] [rbp+270h] BYREF
  wchar_t pszDest[32]; // [rsp+390h] [rbp+290h] BYREF

  v5 = a5;
  v101 = a3;
  v7 = a1;
  v99 = a1;
  v108 = a5;
  memset(v137, 0, sizeof(v137));
  memset(Data, 0, sizeof(Data));
  v124 = 0LL;
  v106 = 0LL;
  v9 = 0LL;
  v125 = 0;
  v133 = 0uLL;
  v134 = 0LL;
  v135 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(v7 + 264) + 8LL),
                  0x6F8u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString < 0 || (WorkItem = IoAllocateWorkItem(DeviceObject), v112 = WorkItem, (v9 = WorkItem) == 0LL) )
  {
LABEL_61:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    if ( v9 )
      IoFreeWorkItem(v9);
    *v5 = 0LL;
    return (unsigned int)IsSubString;
  }
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1266] &= 0xF0u;
  *((_QWORD *)DeviceExtension + 9) = WorkItem;
  *((_WORD *)DeviceExtension + 632) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_DWORD *)DeviceExtension + 368) = 100000;
  *((_DWORD *)DeviceExtension + 369) = 150000;
  *((_DWORD *)DeviceExtension + 370) = 100000;
  *((_DWORD *)DeviceExtension + 371) = 100000;
  *((_DWORD *)DeviceExtension + 372) = 100000;
  *((_DWORD *)DeviceExtension + 373) = 50000;
  *((_DWORD *)DeviceExtension + 374) = 500000;
  *((_DWORD *)DeviceExtension + 375) = 10000;
  v13 = *(_DWORD *)(v7 + 292);
  *((_DWORD *)DeviceExtension + 8) = a2;
  *((_DWORD *)DeviceExtension + 7) = v13;
  *((_QWORD *)DeviceExtension + 16) = v7;
  *((_QWORD *)DeviceExtension + 15) = *(_QWORD *)(v7 + 136);
  v131 = 0LL;
  v132 = 0LL;
  v130 = 0;
  v126[1] = (unsigned __int16)(v13 >> 8);
  *((_QWORD *)DeviceExtension + 183) = 0LL;
  v127 = v13;
  v14 = 2LL;
  *(_DWORD *)(DeviceExtension + 62) = 458759;
  v129 = (a2 >> 5) & 7;
  v126[0] = 2;
  v128 = a2 & 0x1F;
  if ( (int)VslQuerySecureDevice(v126, &v131) >= 0 )
  {
    if ( (_BYTE)v131 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x2000000000uLL);
      v17 = BYTE1(v131) == 0;
      *((_QWORD *)DeviceExtension + 188) = v132;
      if ( !v17 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x4000000000uLL);
    }
  }
  PciBus_PowerReference(v7, 9, v15, v16);
  v18 = 0;
  P = 0LL;
  IsSubString = 0;
  v111 = 0LL;
  if ( a4 && !DeviceExtension[48] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v20 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v111);
      if ( IsSubString >= 0 )
        v18 = v111 != 0;
    }
    if ( v20 )
      ExFreePoolWithTag(v20, 0x42696350u);
  }
  if ( IsSubString < 0
    || (v21 = v101,
        v22 = v101,
        *((_QWORD *)DeviceExtension + 173) = *((_QWORD *)DeviceExtension + 173) & 0xFFFFFFFFFFFFFFF7uLL | (8 * !v18),
        IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, v22),
        IsSubString < 0)
    || (IsSubString = PciSaveCapabilityPointers(v23), IsSubString < 0) )
  {
LABEL_54:
    v41 = (_QWORD *)*((_QWORD *)DeviceExtension + 23);
    if ( v41 )
      ExpressDestroyPort(v41);
    v42 = (_QWORD *)*((_QWORD *)DeviceExtension + 22);
    if ( v42 )
      ExpressDestroyCompatibilityPort(v42);
    PciBus_PowerDereference((volatile signed __int32 *)v7, 9);
    v43 = *((_QWORD *)DeviceExtension + 138);
    if ( v43 )
      ExDeleteTimer(v43, 0LL, 0LL, 0LL);
    v5 = v108;
    v9 = v112;
    goto LABEL_61;
  }
  if ( (*((_DWORD *)DeviceExtension + 346) & 0x4000000) != 0 )
    goto LABEL_47;
  v24 = PciPostVgaDeviceId;
  if ( PciPostVgaDeviceId )
  {
    v25 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3);
    v26 = 0;
    if ( (*(_WORD *)(PciPostVgaDeviceId + 2) & 0xF8) != 0 )
    {
      while ( 1 )
      {
        v27 = *(unsigned __int16 *)(*(_QWORD *)(v24 + 8) + 2LL * v26);
        v28 = (unsigned __int8)v27;
        v29 = v27 >> 8;
        if ( v25 == (unsigned __int8)*((_DWORD *)DeviceExtension + 7) )
        {
          v30 = *((_DWORD *)DeviceExtension + 8);
          if ( v28 == (v30 & 0x1F) && v29 == (unsigned __int8)v30 >> 5 )
            break;
        }
        v31 = *(_WORD *)v24;
        v32 = 0LL;
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
        v33 = PciSegmentList;
        if ( PciSegmentList )
        {
          while ( 1 )
          {
            if ( *((_WORD *)v33 + 4) == v31 )
            {
              BusInSegment = (_QWORD *)v33[2];
              if ( BusInSegment )
                break;
            }
LABEL_31:
            v33 = (_QWORD *)*v33;
            if ( !v33 )
              goto LABEL_34;
          }
          while ( 1 )
          {
            v35 = BusInSegment[13];
            if ( v35 )
            {
              if ( (unsigned __int8)*(_DWORD *)(v35 + 292) == v25 )
              {
                v36 = *(_DWORD *)(BusInSegment[18] + 8LL);
                if ( (v36 & 0x1F) == v28 && (unsigned __int8)v36 >> 5 == v29 )
                  break;
              }
            }
            BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
            if ( !BusInSegment )
              goto LABEL_31;
          }
          v32 = BusInSegment;
        }
LABEL_34:
        KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
        KeLeaveCriticalRegion();
        if ( v32 )
        {
          ++v26;
          v24 = PciPostVgaDeviceId;
          v25 = (unsigned __int8)*((_DWORD *)v32 + 73);
          if ( v26 < ((*(unsigned __int16 *)(PciPostVgaDeviceId + 2) >> 3) & 0x1Fu) )
            continue;
        }
        v21 = v101;
        v14 = 2LL;
        goto LABEL_37;
      }
      v21 = v101;
      v14 = 2LL;
      goto LABEL_47;
    }
  }
LABEL_37:
  v37 = DeviceExtension[41];
  if ( !v37 )
  {
    if ( DeviceExtension[42] != 1 )
      goto LABEL_48;
    goto LABEL_47;
  }
  if ( v37 == 3 )
  {
    if ( DeviceExtension[42] )
      goto LABEL_48;
    goto LABEL_47;
  }
  if ( v37 == 6 && PciBridgeOnVGAPath((__int64)DeviceExtension) )
LABEL_47:
    *((_QWORD *)DeviceExtension + 173) |= 0x4000000uLL;
LABEL_48:
  IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_53:
    v7 = v99;
    goto LABEL_54;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v113);
  *((_QWORD *)DeviceExtension + 176) |= v113;
  PciMungeHackFlags((__int64)DeviceExtension, v38, v39);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    v7 = v99;
    IsSubString = 0;
    goto LABEL_54;
  }
  *((_QWORD *)DeviceExtension + 14) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 171);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 172);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 144), 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1136));
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1200), (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  Timer = ExAllocateTimer(PciPowerUpDeviceTimerCallback, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 138) = Timer;
  if ( !Timer )
  {
    IsSubString = -1073741670;
    goto LABEL_53;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension) && *(_BYTE *)(v106 + 26) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x80000000000uLL);
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsSubString = 0;
  if ( DeviceExtension[51] )
  {
    v45 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v45 < 0 )
      IsSubString = v45;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( DeviceExtension[61]
    && (*((_QWORD *)DeviceExtension + 176) & 0x10000000000000LL) == 0
    && (*(_QWORD *)(*((_QWORD *)DeviceExtension + 16) + 728LL) & 0x2000000000LL) == 0 )
  {
    if ( PciFpbDefaultPolicy == 1 )
    {
      if ( (PciSystemWideHackFlags & 0x200000) == 0 )
        goto LABEL_80;
    }
    else if ( (PciSystemWideHackFlags & 0x100000) != 0 )
    {
      goto LABEL_80;
    }
    PciFpbPdoInitializeNode(DeviceExtension);
  }
LABEL_80:
  if ( IsSubString < 0 )
    goto LABEL_53;
  if ( DeviceExtension[48] == 1 && (*(_QWORD *)(*((_QWORD *)DeviceExtension + 16) + 728LL) & 0x800000000LL) != 0 )
  {
    PciUnconfigureTraditionalBusNumber(DeviceExtension);
    v116 = 0LL;
    v117 = 0LL;
    v118 = 0LL;
    v122 = 0LL;
    v123 = 0LL;
    v119 = 0;
    v120 = 0LL;
    v121 = 0;
    PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v119, 0x20u, 16);
  }
  v7 = v99;
  if ( *((_DWORD *)DeviceExtension + 270) == 1 )
  {
    PciBus_PowerReference(v99, 1, v46, v47);
    *((_QWORD *)DeviceExtension + 169) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v124);
  v48 = v124;
  if ( (v124 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x100000000uLL);
    v48 = v124;
  }
  if ( (v48 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x10000000000uLL);
    v48 = v124;
  }
  if ( (v48 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x400uLL);
  if ( (unsigned __int8)(DeviceExtension[48] - 1) <= 1u )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, v98, 0x18u, 1u);
    v49 = PciAreBusNumbersConfigured(
            *((_QWORD *)DeviceExtension + 16),
            (unsigned __int8)v98[0],
            (unsigned __int8)v125,
            HIBYTE(v125));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[60] && (v124 & 0x8000000000000LL) == 0 || !v49 )
    {
      v125 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 536) = v125;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 173, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[41] == 1 && DeviceExtension[42] == 1 && (DeviceExtension[43] & 5) != 5 )
  {
    DeviceExtension[49] = 0;
    *((_DWORD *)DeviceExtension + 222) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 49, 0x3Du, 1u);
    *((_DWORD *)DeviceExtension + 222) = 0;
    if ( DeviceExtension[49] )
    {
      v50 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 16) + 144LL);
      if ( !v50 || *(_BYTE *)(v50 + 12) != 2 )
      {
        v51 = *((_DWORD *)DeviceExtension + 8);
        v52 = *((_DWORD *)DeviceExtension + 7);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v52, v51, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v53 = Buffer;
        }
        else
        {
          v53 = DeviceExtension[1068];
          Buffer = v53;
        }
        if ( (unsigned __int8)(v53 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 222) = 1;
          DeviceExtension[892] = v53;
        }
      }
    }
  }
  v96 = 1;
  IsSubString = PciProcessInitialConfig(DeviceExtension, v21, &v124, &v96);
  if ( IsSubString < 0 )
    goto LABEL_54;
  v54 = *((_QWORD *)DeviceExtension + 25);
  if ( DeviceExtension[60] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 15) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort(DeviceExtension) < 0 )
        DeviceExtension[60] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension);
    }
  }
  v55 = (_DWORD *)*((_QWORD *)DeviceExtension + 23);
  v57 = 1;
  if ( !v55 || *v55 != 6 )
  {
    v56 = (_DWORD *)*((_QWORD *)DeviceExtension + 22);
    if ( !v56 || *v56 != 6 )
      v57 = 0;
  }
  v58 = *((_QWORD *)DeviceExtension + 16);
  if ( v57 )
  {
    v59 = *(_DWORD *)(v58 + 740);
  }
  else if ( *(_QWORD *)(v58 + 144) )
  {
    v59 = *(_DWORD *)(v58 + 740) + 1;
  }
  else
  {
    v59 = 0;
  }
  *((_DWORD *)DeviceExtension + 340) = v59;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 173) & 0x400000000LL) != 0 )
  {
    v60 = (_BYTE *)*((_QWORD *)DeviceExtension + 16);
    if ( (v60[728] & 1) != 0 )
    {
      v61 = *((_WORD *)DeviceExtension + 532);
      DeviceExtension[1066] = v60[748];
      v62 = v61 & 0xFFBF;
      v63 = v61 | 0x40;
      DeviceExtension[1067] = v60[749];
      if ( !v60[751] )
        v63 = v62;
      *((_WORD *)DeviceExtension + 532) = v63;
      v64 = v63;
      v65 = v63 | 0x100;
      v66 = v64 & 0xFEFF;
      if ( !v60[750] )
        v65 = v66;
      *((_WORD *)DeviceExtension + 532) = v65;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 1uLL);
    }
  }
  if ( DeviceExtension[51] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsSubString = PciSetHardwarePowerStatePassive(DeviceExtension, 1LL);
      if ( IsSubString < 0 )
        goto LABEL_53;
      if ( !DeviceExtension[48]
        && *((_WORD *)DeviceExtension + 18) == 0x8086
        && DeviceExtension[41] == 12
        && DeviceExtension[42] == 3
        && DeviceExtension[43] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, &v100, 4u, 2u);
        v102 = v100 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v102, 4u, 2);
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v100, 4u, 2);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v68 = v106;
  v69 = v105;
  if ( (DeviceExtension[1408] & 0x10) == 0 )
  {
    if ( v106 && v105 > 1 )
    {
      v70 = (__int128 *)(DeviceExtension + 472);
      v71 = 3LL;
      v72 = (__int128 *)(v106 + 32);
      do
      {
        v70 += 8;
        v73 = *v72;
        v72 += 8;
        *(v70 - 8) = v73;
        *(v70 - 7) = *(v72 - 7);
        *(v70 - 6) = *(v72 - 6);
        *(v70 - 5) = *(v72 - 5);
        *(v70 - 4) = *(v72 - 4);
        *(v70 - 3) = *(v72 - 3);
        *(v70 - 2) = *(v72 - 2);
        *(v70 - 1) = *(v72 - 1);
        --v71;
      }
      while ( v71 );
      *v70 = *v72;
      v70[1] = v72[1];
    }
    else
    {
      IsSubString = PciDeviceCallCritical(
                      (ULONG_PTR)DeviceExtension,
                      (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                      0LL);
      if ( IsSubString < 0 )
        goto LABEL_53;
    }
    IsSubString = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 992);
    if ( IsSubString < 0 )
      goto LABEL_53;
  }
  if ( DeviceExtension[59] && (*((_QWORD *)DeviceExtension + 176) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( (*((_QWORD *)DeviceExtension + 173) & 0x80000000000LL) != 0 )
  {
    if ( DeviceExtension[57] )
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    if ( DeviceExtension[56] )
      PciMaskMsiInterrupt((__int64)DeviceExtension);
  }
  if ( HardwarePowerState != 1 )
  {
    IsSubString = PciSetHardwarePowerStatePassive(DeviceExtension, HardwarePowerState);
    if ( IsSubString < 0 )
      goto LABEL_53;
  }
  if ( v68 && v69 > 1 )
  {
    v74 = (__int128 *)(DeviceExtension + 208);
    v75 = 2LL;
    v76 = DeviceExtension + 208;
    v77 = (__int128 *)(v68 + 448);
    do
    {
      v76 += 32;
      v78 = *v77;
      v77 += 8;
      *((_OWORD *)v76 - 8) = v78;
      *((_OWORD *)v76 - 7) = *(v77 - 7);
      *((_OWORD *)v76 - 6) = *(v77 - 6);
      *((_OWORD *)v76 - 5) = *(v77 - 5);
      *((_OWORD *)v76 - 4) = *(v77 - 4);
      *((_OWORD *)v76 - 3) = *(v77 - 3);
      *((_OWORD *)v76 - 2) = *(v77 - 2);
      *((_OWORD *)v76 - 1) = *(v77 - 1);
      --v75;
    }
    while ( v75 );
    *v76 = *(_DWORD *)v77;
  }
  else
  {
    v74 = (__int128 *)(DeviceExtension + 208);
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 177) + 8LL))(
      DeviceExtension,
      DeviceExtension + 208);
  }
  v79 = v101;
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v54 )
  {
    if ( *((_QWORD *)DeviceExtension + 25) )
    {
      v80 = *(_QWORD *)v101;
      HIDWORD(v133) = *((_DWORD *)v101 + 2);
      LOWORD(v134) = v101[6];
      *(_QWORD *)((char *)&v133 + 4) = v80;
      v135 = *((_QWORD *)DeviceExtension + 25);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, &v133);
      if ( IsSubString < 0 )
        goto LABEL_53;
    }
  }
  if ( v96 )
  {
    *(_QWORD *)((char *)&Data[1] + 6) = *((_QWORD *)DeviceExtension + 133);
    v81 = *(_QWORD *)v79;
    HIWORD(Data[2]) = *((_WORD *)DeviceExtension + 536);
    LODWORD(Data[1]) = *((_DWORD *)v79 + 2);
    WORD2(Data[1]) = v79[6];
    Data[0] = v81;
    if ( (*((_DWORD *)DeviceExtension + 352) & 0x800LL) != 0 )
    {
      memset(&Data[3], 0, 0x104uLL);
    }
    else
    {
      v82 = &Data[3];
      do
      {
        v82 += 32;
        v83 = *v74;
        v74 += 8;
        *((_OWORD *)v82 - 8) = v83;
        *((_OWORD *)v82 - 7) = *(v74 - 7);
        *((_OWORD *)v82 - 6) = *(v74 - 6);
        *((_OWORD *)v82 - 5) = *(v74 - 5);
        *((_OWORD *)v82 - 4) = *(v74 - 4);
        *((_OWORD *)v82 - 3) = *(v74 - 3);
        *((_OWORD *)v82 - 2) = *(v74 - 2);
        *((_OWORD *)v82 - 1) = *(v74 - 1);
        --v14;
      }
      while ( v14 );
      *v82 = *(_DWORD *)v74;
    }
    HIDWORD(Data[35]) = 0;
    if ( (unsigned __int8)(DeviceExtension[48] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(
                      (__int64)DeviceExtension,
                      (__int64)(DeviceExtension + 472),
                      (__int64)v137);
      if ( IsSubString < 0 )
        goto LABEL_53;
      v84 = HIDWORD(Data[35]);
      if ( v137[64] )
      {
        v84 = HIDWORD(Data[35]) | 1;
        HIDWORD(Data[35]) |= 1u;
      }
      if ( v137[0] )
      {
        v84 |= 2u;
        HIDWORD(Data[35]) = v84;
      }
      if ( v137[32] )
        HIDWORD(Data[35]) = v84 | 4;
    }
    v85 = *((_QWORD *)DeviceExtension + 16);
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = 0LL;
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v85 + 280), 1u, 0x20006u, &DeviceRegKey);
    if ( IsSubString >= 0 )
    {
      ValueName.Buffer = (wchar_t *)L"BiosConfig";
      ObjectAttributes.RootDirectory = DeviceRegKey;
      ObjectAttributes.ObjectName = &ValueName;
      *(_DWORD *)&ValueName.Length = 1441812;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      IsSubString = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
      if ( IsSubString >= 0 )
      {
        if ( KeyHandle )
        {
          DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 8) >> 5) & 7;
          IsSubString = RtlStringCbPrintfW(
                          v138,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 8) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v138);
            IsSubString = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, 0x120u);
          }
        }
      }
    }
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( IsSubString < 0 )
      goto LABEL_53;
  }
  v86 = DeviceExtension[41];
  if ( !v86 )
  {
    if ( DeviceExtension[42] != 1 )
      goto LABEL_208;
    goto LABEL_207;
  }
  if ( v86 == 3 && !DeviceExtension[42] )
LABEL_207:
    PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_208:
  if ( (*((_QWORD *)DeviceExtension + 173) & 0x8000000000LL) != 0
    || (v87 = *((_QWORD *)DeviceExtension + 23)) != 0 && *(_WORD *)(v87 + 1592)
    || (v88 = *((_QWORD *)DeviceExtension + 22)) != 0 && *(_WORD *)(v88 + 42)
    || (v97 = 0,
        (int)PciWalkDevicePath(
               (__int64)DeviceExtension,
               (__int64 (__fastcall *)(__int64, __int64))PciIsThunderboltDeviceCallback,
               (__int64)&v97,
               0LL) >= 0)
    && v97 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x8000000000uLL);
  }
  v89 = (volatile signed __int32 *)v99;
  *((_DWORD *)DeviceExtension + 348) ^= (*((_DWORD *)DeviceExtension + 348) ^ *(_DWORD *)(v99 + 744)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit(DeviceExtension);
  PciBus_PowerReference((__int64)v89, 0, v90, v91);
  PciBus_PowerReference((__int64)v89, 4, v92, v93);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 183)
    && (DeviceExtension[1384] & 4) != 0
    && !DeviceExtension[48]
    && DeviceExtension[51] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v108 = DeviceExtension;
  PciBus_PowerDereference(v89, 9);
  return 0LL;
}
