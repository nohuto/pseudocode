/*
 * XREFs of PciProcessNewDevice @ 0x1C003DE30
 * Callers:
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001354 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     ExpressDestroyPort @ 0x1C0001B04 (ExpressDestroyPort.c)
 *     PciMaskMsiInterrupt @ 0x1C00027C0 (PciMaskMsiInterrupt.c)
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     RtlStringCbPrintfW @ 0x1C0003530 (RtlStringCbPrintfW.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciNextBusInSegment @ 0x1C0003B80 (PciNextBusInSegment.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciGetSaveRestoreData @ 0x1C0005990 (PciGetSaveRestoreData.c)
 *     PciDoNotEnumerate @ 0x1C0005E80 (PciDoNotEnumerate.c)
 *     PciApplyHPX @ 0x1C00060CC (PciApplyHPX.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0008588 (PciRegisterVideoAdapterBus.c)
 *     PciGetHackFlagsFromEM @ 0x1C000A2F0 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C000A5F4 (PciMungeHackFlags.c)
 *     PciProcessDeviceIdData @ 0x1C000AB44 (PciProcessDeviceIdData.c)
 *     PciGetHardwarePowerState @ 0x1C000AC28 (PciGetHardwarePowerState.c)
 *     PciWalkDevicePath @ 0x1C000AE18 (PciWalkDevicePath.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000AF18 (PciGetHackFlagsFromRegistry.c)
 *     PciBridgeOnVGAPath @ 0x1C000AFD4 (PciBridgeOnVGAPath.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B1B8 (PciMaskMsiXInterrupt.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0019060 (ExpressDestroyCompatibilityPort.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001CC50 (PciProgramHtMsiMapCapability.c)
 *     PciDeviceOptInFpb @ 0x1C0036030 (PciDeviceOptInFpb.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     PciProcessInitialConfig @ 0x1C003B650 (PciProcessInitialConfig.c)
 *     PciProcessPowerCapability @ 0x1C003F060 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C003F4C0 (PciSaveCapabilityPointers.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 *     PciGetInterruptRequirement @ 0x1C00419A0 (PciGetInterruptRequirement.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C00423B8 (PciDeviceRequirementsToBridgeRequirements.c)
 *     ExpressProcessNewPort @ 0x1C004A9A8 (ExpressProcessNewPort.c)
 *     PciProcessHtCapabilities @ 0x1C004B1D4 (PciProcessHtCapabilities.c)
 *     PciIsExtendedConfigAvailable @ 0x1C004B73C (PciIsExtendedConfigAvailable.c)
 *     PciAreBusNumbersConfigured @ 0x1C004BF58 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C0057B8C (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0059050 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0060754 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0060BE8 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, unsigned int a2, __int16 *a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  __int64 v8; // r12
  bool v9; // r14
  int IsSubString; // esi
  __int64 v11; // r13
  char *DeviceExtension; // rdi
  unsigned int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int DeviceLocationString; // eax
  PVOID v17; // rbx
  __int16 *v18; // r15
  __int16 *v19; // rdx
  __int64 v20; // rdx
  int v21; // esi
  unsigned int v22; // r12d
  unsigned int v23; // ebx
  int v24; // r14d
  unsigned int v25; // ebx
  int v26; // ecx
  __int16 v27; // r15
  _QWORD *v28; // r13
  _QWORD *v29; // r8
  _QWORD *BusInSegment; // rdx
  __int64 v31; // rax
  int v32; // eax
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 Timer; // rax
  int v37; // eax
  int v38; // r8d
  int v39; // r9d
  char v40; // al
  char v41; // al
  __int64 v42; // rcx
  ULONG v43; // r8d
  ULONG v44; // edx
  char v45; // cl
  __int64 v46; // r14
  _DWORD *v47; // rax
  _DWORD *v48; // rax
  BOOL v49; // ecx
  __int64 v50; // rax
  int v51; // eax
  _BYTE *v52; // r8
  __int16 v53; // dx
  __int16 v54; // cx
  __int16 v55; // dx
  __int16 v56; // cx
  __int16 v57; // dx
  __int16 v58; // cx
  int HardwarePowerState; // ebx
  __int128 *v60; // rbx
  __int64 v61; // xmm0_8
  __int64 v62; // xmm0_8
  _DWORD *v63; // rcx
  __int128 v64; // xmm0
  int v65; // eax
  __int64 v66; // rcx
  char v67; // al
  __int64 v68; // rax
  __int64 v69; // rax
  int v70; // r8d
  int v71; // r9d
  int v72; // r8d
  int v73; // r9d
  _QWORD *v75; // rcx
  _QWORD *v76; // rcx
  __int64 v77; // rcx
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v80; // [rsp+41h] [rbp-BFh] BYREF
  char v81; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int8 v82; // [rsp+43h] [rbp-BDh] BYREF
  _WORD v83[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v84; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+50h] [rbp-B0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-A8h] BYREF
  __int16 *v87; // [rsp+60h] [rbp-A0h]
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  char **v90; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v92; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v98; // [rsp+F0h] [rbp-10h]
  _DWORD v99[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v100; // [rsp+100h] [rbp+0h]
  char v101; // [rsp+101h] [rbp+1h]
  char v102; // [rsp+102h] [rbp+2h]
  _BYTE v103[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v104; // [rsp+110h] [rbp+10h]
  char v105[4]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v106; // [rsp+11Ch] [rbp+1Ch]
  int v107; // [rsp+124h] [rbp+24h]
  __int16 v108; // [rsp+128h] [rbp+28h]
  __int64 v109; // [rsp+130h] [rbp+30h]
  __int64 Data; // [rsp+140h] [rbp+40h] BYREF
  int v111; // [rsp+148h] [rbp+48h]
  __int16 v112; // [rsp+14Ch] [rbp+4Ch]
  __int64 v113; // [rsp+14Eh] [rbp+4Eh]
  __int16 v114; // [rsp+156h] [rbp+56h]
  _BYTE v115[260]; // [rsp+158h] [rbp+58h] BYREF
  int v116; // [rsp+25Ch] [rbp+15Ch]
  _BYTE v117[96]; // [rsp+260h] [rbp+160h] BYREF
  wchar_t v118[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t pszDest[32]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v5 = a5;
  v90 = a5;
  v87 = a3;
  v8 = a1;
  v85 = a1;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  v9 = 0;
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(v8 + 216) + 8LL),
                  0x6C0u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_193:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    *v5 = 0LL;
    return (unsigned int)IsSubString;
  }
  v11 = 2LL;
  v99[0] = 2;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1218] &= 0xF0u;
  *((_WORD *)DeviceExtension + 608) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_DWORD *)DeviceExtension + 354) = 100000;
  *((_DWORD *)DeviceExtension + 355) = 150000;
  *((_DWORD *)DeviceExtension + 356) = 100000;
  *((_DWORD *)DeviceExtension + 357) = 100000;
  *((_DWORD *)DeviceExtension + 358) = 100000;
  *((_DWORD *)DeviceExtension + 359) = 50000;
  *((_DWORD *)DeviceExtension + 360) = 500000;
  *((_DWORD *)DeviceExtension + 361) = 10000;
  v13 = *(_DWORD *)(v8 + 244);
  *((_DWORD *)DeviceExtension + 7) = a2;
  *((_DWORD *)DeviceExtension + 6) = v13;
  *((_QWORD *)DeviceExtension + 10) = v8;
  *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(v8 + 88);
  v99[1] = (unsigned __int16)(v13 >> 8);
  v100 = v13;
  *(_DWORD *)(DeviceExtension + 58) = 458759;
  v102 = (a2 >> 5) & 7;
  *((_QWORD *)DeviceExtension + 176) = 0LL;
  v101 = a2 & 0x1F;
  if ( (int)VslQuerySecureDevice(v99, v103) >= 0 )
  {
    if ( v103[0] )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x2000000000uLL);
      *((_QWORD *)DeviceExtension + 181) = v104;
      if ( v103[1] )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x4000000000uLL);
    }
  }
  PciBus_PowerReference(v8, 9, v14, v15);
  P = 0LL;
  IsSubString = 0;
  v92 = 0LL;
  if ( a4 && !DeviceExtension[44] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v17 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v92);
      if ( IsSubString >= 0 )
        v9 = v92 != 0;
    }
    if ( v17 )
      ExFreePoolWithTag(v17, 0x42696350u);
  }
  if ( IsSubString < 0
    || (v18 = v87,
        v19 = v87,
        *((_QWORD *)DeviceExtension + 167) = *((_QWORD *)DeviceExtension + 167) & 0xFFFFFFFFFFFFFFF7uLL | (8 * !v9),
        IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, v19),
        IsSubString < 0)
    || (IsSubString = PciSaveCapabilityPointers(), IsSubString < 0) )
  {
LABEL_186:
    v75 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v75 )
      ExpressDestroyPort(v75);
    v76 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v76 )
      ExpressDestroyCompatibilityPort(v76);
    PciBus_PowerDereference((volatile signed __int32 *)v8, 9);
    v77 = *((_QWORD *)DeviceExtension + 132);
    if ( v77 )
      ExDeleteTimer(v77, 0LL, 0LL, 0LL);
    v5 = v90;
    goto LABEL_193;
  }
  if ( (*((_DWORD *)DeviceExtension + 334) & 0x4000000) != 0 )
    goto LABEL_46;
  v20 = PciPostVgaDeviceId;
  if ( PciPostVgaDeviceId )
  {
    v21 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3);
    v22 = 0;
    if ( *(_WORD *)(PciPostVgaDeviceId + 6) )
    {
      while ( 1 )
      {
        v23 = *(unsigned __int16 *)(*(_QWORD *)(v20 + 8) + 2LL * v22);
        v24 = (unsigned __int8)v23;
        v25 = v23 >> 8;
        if ( v21 == (unsigned __int8)*((_DWORD *)DeviceExtension + 6) )
        {
          v26 = *((_DWORD *)DeviceExtension + 7);
          if ( v24 == (v26 & 0x1F) && v25 == (unsigned __int8)v26 >> 5 )
            break;
        }
        v27 = *(_WORD *)v20;
        v28 = 0LL;
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
        v29 = PciSegmentList;
        if ( PciSegmentList )
        {
          while ( 1 )
          {
            if ( *((_WORD *)v29 + 4) == v27 )
            {
              BusInSegment = (_QWORD *)v29[2];
              if ( BusInSegment )
                break;
            }
LABEL_30:
            v29 = (_QWORD *)*v29;
            if ( !v29 )
              goto LABEL_33;
          }
          while ( 1 )
          {
            v31 = BusInSegment[7];
            if ( v31 )
            {
              if ( (unsigned __int8)*(_DWORD *)(v31 + 244) == v21 )
              {
                v32 = *(_DWORD *)(BusInSegment[12] + 8LL);
                if ( (v32 & 0x1F) == v24 && (unsigned __int8)v32 >> 5 == v25 )
                  break;
              }
            }
            BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
            if ( !BusInSegment )
              goto LABEL_30;
          }
          v28 = BusInSegment;
        }
LABEL_33:
        KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
        KeLeaveCriticalRegion();
        if ( v28 )
        {
          ++v22;
          v20 = PciPostVgaDeviceId;
          v21 = (unsigned __int8)*((_DWORD *)v28 + 61);
          if ( v22 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
            continue;
        }
        v18 = v87;
        v11 = 2LL;
        goto LABEL_36;
      }
      v18 = v87;
      v11 = 2LL;
      goto LABEL_46;
    }
  }
LABEL_36:
  v33 = DeviceExtension[37];
  if ( !v33 )
  {
    if ( DeviceExtension[38] != 1 )
      goto LABEL_47;
    goto LABEL_46;
  }
  if ( v33 == 3 )
  {
    if ( DeviceExtension[38] )
      goto LABEL_47;
    goto LABEL_46;
  }
  if ( v33 == 6 && PciBridgeOnVGAPath((__int64)DeviceExtension) )
LABEL_46:
    *((_QWORD *)DeviceExtension + 167) |= 0x4000000uLL;
LABEL_47:
  IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsSubString < 0 )
  {
    v8 = v85;
    goto LABEL_186;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v94);
  *((_QWORD *)DeviceExtension + 169) |= v94;
  PciMungeHackFlags((__int64)DeviceExtension, v34, v35);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsSubString = 0;
LABEL_50:
    v8 = v85;
    goto LABEL_186;
  }
  *((_QWORD *)DeviceExtension + 8) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 165);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 166);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)DeviceExtension + 17);
  KeInitializeDpc((PRKDPC)DeviceExtension + 18, (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  Timer = ExAllocateTimer(PciPowerUpDeviceTimerCallback, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 132) = Timer;
  if ( !Timer )
  {
    v8 = v85;
    IsSubString = -1073741670;
    goto LABEL_186;
  }
  PciApplyInitialHacks(DeviceExtension);
  IsSubString = 0;
  if ( DeviceExtension[47] )
  {
    v37 = PciProcessPowerCapability(DeviceExtension);
    if ( v37 < 0 )
      IsSubString = v37;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( PciDeviceOptInFpb((__int64)DeviceExtension) )
    PciFpbPdoInitializeNode(DeviceExtension);
  if ( IsSubString < 0 )
    goto LABEL_50;
  v8 = v85;
  if ( *((_DWORD *)DeviceExtension + 258) == 1 )
  {
    PciBus_PowerReference(v85, 1, v38, v39);
    *((_QWORD *)DeviceExtension + 163) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v97);
  v40 = v97;
  if ( (v97 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x100000000uLL);
    v40 = v97;
  }
  if ( (v40 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x10000000000uLL);
    v40 = v97;
  }
  if ( (v40 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x400uLL);
  if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v82, 0x18u, 1u);
    v41 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 10), v82, (unsigned __int8)v98, HIBYTE(v98));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v97 & 0x8000000000000LL) == 0 || !v41 )
    {
      v98 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 512) = v98;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 167, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[37] == 1 && DeviceExtension[38] == 1 && (DeviceExtension[39] & 5) != 5 )
  {
    DeviceExtension[45] = 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 45, 0x3Du, 1u);
    *((_DWORD *)DeviceExtension + 210) = 0;
    if ( DeviceExtension[45] )
    {
      v42 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
      if ( !v42 || *(_BYTE *)(v42 + 12) != 2 )
      {
        v43 = *((_DWORD *)DeviceExtension + 7);
        v44 = *((_DWORD *)DeviceExtension + 6);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v44, v43, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v45 = Buffer;
        }
        else
        {
          v45 = DeviceExtension[1020];
          Buffer = v45;
        }
        if ( (unsigned __int8)(v45 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 210) = 1;
          DeviceExtension[844] = v45;
        }
      }
    }
  }
  v80 = 1;
  IsSubString = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)v18, &v97, &v80);
  if ( IsSubString < 0 )
    goto LABEL_186;
  v46 = *((_QWORD *)DeviceExtension + 19);
  if ( DeviceExtension[56] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 9) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort(DeviceExtension) < 0 )
        DeviceExtension[56] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension);
    }
  }
  v47 = (_DWORD *)*((_QWORD *)DeviceExtension + 17);
  v49 = 1;
  if ( !v47 || *v47 != 6 )
  {
    v48 = (_DWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( !v48 || *v48 != 6 )
      v49 = 0;
  }
  v50 = *((_QWORD *)DeviceExtension + 10);
  if ( v49 )
  {
    v51 = *(_DWORD *)(v50 + 692);
  }
  else if ( *(_QWORD *)(v50 + 96) )
  {
    v51 = *(_DWORD *)(v50 + 692) + 1;
  }
  else
  {
    v51 = 0;
  }
  *((_DWORD *)DeviceExtension + 328) = v51;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 167) & 0x400000000LL) != 0 )
  {
    v52 = (_BYTE *)*((_QWORD *)DeviceExtension + 10);
    if ( (v52[680] & 1) != 0 )
    {
      v53 = *((_WORD *)DeviceExtension + 508);
      DeviceExtension[1018] = v52[696];
      v54 = v53 & 0xFFBF;
      v55 = v53 | 0x40;
      DeviceExtension[1019] = v52[697];
      if ( !v52[699] )
        v55 = v54;
      *((_WORD *)DeviceExtension + 508) = v55;
      v56 = v55;
      v57 = v55 | 0x100;
      v58 = v56 & 0xFEFF;
      if ( !v52[698] )
        v57 = v58;
      *((_WORD *)DeviceExtension + 508) = v57;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 1uLL);
    }
  }
  if ( DeviceExtension[47] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
      if ( IsSubString < 0 )
        goto LABEL_186;
      if ( !DeviceExtension[44]
        && *((_WORD *)DeviceExtension + 16) == 0x8086
        && DeviceExtension[37] == 12
        && DeviceExtension[38] == 3
        && DeviceExtension[39] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v83, 4u, 2u);
        v84 = v83[0] | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v84, 4u, 2);
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)v83, 4u, 2);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  if ( (DeviceExtension[1352] & 0x10) == 0 )
  {
    IsSubString = PciDeviceCallCritical(
                    (ULONG_PTR)DeviceExtension,
                    (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                    0LL);
    if ( IsSubString < 0 )
      goto LABEL_186;
    IsSubString = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 944);
    if ( IsSubString < 0 )
      goto LABEL_186;
  }
  if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 169) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( DeviceExtension[53] )
    PciMaskMsiXInterrupt((__int64)DeviceExtension);
  if ( DeviceExtension[52] )
    PciMaskMsiInterrupt((__int64)DeviceExtension);
  if ( HardwarePowerState != 1 )
  {
    IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsSubString < 0 )
      goto LABEL_186;
  }
  v60 = (__int128 *)(DeviceExtension + 160);
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 170) + 8LL))(
    DeviceExtension,
    DeviceExtension + 160);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v46 )
  {
    if ( *((_QWORD *)DeviceExtension + 19) )
    {
      v61 = *(_QWORD *)v18;
      v107 = *((_DWORD *)v18 + 2);
      v108 = v18[6];
      v106 = v61;
      v109 = *((_QWORD *)DeviceExtension + 19);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, v105);
      if ( IsSubString < 0 )
        goto LABEL_186;
    }
  }
  if ( v80 )
  {
    v113 = *((_QWORD *)DeviceExtension + 127);
    v62 = *(_QWORD *)v18;
    v114 = *((_WORD *)DeviceExtension + 512);
    v111 = *((_DWORD *)v18 + 2);
    v112 = v18[6];
    Data = v62;
    if ( (*((_DWORD *)DeviceExtension + 338) & 0x800LL) != 0 )
    {
      memset(v115, 0, sizeof(v115));
    }
    else
    {
      v63 = v115;
      do
      {
        v63 += 32;
        v64 = *v60;
        v60 += 8;
        *((_OWORD *)v63 - 8) = v64;
        *((_OWORD *)v63 - 7) = *(v60 - 7);
        *((_OWORD *)v63 - 6) = *(v60 - 6);
        *((_OWORD *)v63 - 5) = *(v60 - 5);
        *((_OWORD *)v63 - 4) = *(v60 - 4);
        *((_OWORD *)v63 - 3) = *(v60 - 3);
        *((_OWORD *)v63 - 2) = *(v60 - 2);
        *((_OWORD *)v63 - 1) = *(v60 - 1);
        --v11;
      }
      while ( v11 );
      *v63 = *(_DWORD *)v60;
    }
    v116 = 0;
    if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 424, v117);
      if ( IsSubString < 0 )
        goto LABEL_186;
      v65 = v116;
      if ( v117[64] )
      {
        v65 = v116 | 1;
        v116 |= 1u;
      }
      if ( v117[0] )
      {
        v65 |= 2u;
        v116 = v65;
      }
      if ( v117[32] )
        v116 = v65 | 4;
    }
    v66 = *((_QWORD *)DeviceExtension + 10);
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v66 + 232), 1u, 0x20006u, &DeviceRegKey);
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
          DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 7) >> 5) & 7;
          IsSubString = RtlStringCbPrintfW(
                          v118,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 7) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v118);
            IsSubString = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x120u);
          }
        }
      }
    }
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( IsSubString < 0 )
      goto LABEL_186;
  }
  v67 = DeviceExtension[37];
  if ( !v67 )
  {
    if ( DeviceExtension[38] != 1 )
      goto LABEL_171;
    goto LABEL_170;
  }
  if ( v67 == 3 && !DeviceExtension[38] )
LABEL_170:
    PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_171:
  if ( (*((_QWORD *)DeviceExtension + 167) & 0x8000000000LL) != 0
    || (v68 = *((_QWORD *)DeviceExtension + 17)) != 0 && *(_WORD *)(v68 + 1584)
    || (v69 = *((_QWORD *)DeviceExtension + 16)) != 0 && *(_WORD *)(v69 + 42)
    || (v81 = 0,
        (int)PciWalkDevicePath(
               (__int64)DeviceExtension,
               (__int64 (__fastcall *)(__int64, __int64))PciIsThunderboltDeviceCallback,
               (__int64)&v81,
               0LL) >= 0)
    && v81 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 167, 0x8000000000uLL);
  }
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(v8, 0, v70, v71);
  PciBus_PowerReference(v8, 4, v72, v73);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 176)
    && (DeviceExtension[1336] & 4) != 0
    && !DeviceExtension[44]
    && DeviceExtension[47] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v90 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)v8, 9);
  return 0LL;
}
