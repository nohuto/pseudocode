/*
 * XREFs of PciProcessNewDevice @ 0x1C003AAC0
 * Callers:
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001334 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetSaveRestoreData @ 0x1C0001FC0 (PciGetSaveRestoreData.c)
 *     PciMaskMsiInterrupt @ 0x1C00022B0 (PciMaskMsiInterrupt.c)
 *     PciApplyHPX @ 0x1C0003670 (PciApplyHPX.c)
 *     PciDeviceCallCritical @ 0x1C0003DF0 (PciDeviceCallCritical.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     RtlStringCbPrintfW @ 0x1C0005AB0 (RtlStringCbPrintfW.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     ExpressDestroyPort @ 0x1C00071A0 (ExpressDestroyPort.c)
 *     PciGetHackFlagsFromEM @ 0x1C0009E40 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C000A840 (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C000A9AC (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x1C000AB28 (PciProcessDeviceIdData.c)
 *     PciGetHardwarePowerState @ 0x1C000AC04 (PciGetHardwarePowerState.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000ACC4 (PciGetHackFlagsFromRegistry.c)
 *     PciRegisterVideoAdapterBus @ 0x1C000AD18 (PciRegisterVideoAdapterBus.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B000 (PciMaskMsiXInterrupt.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C00180F8 (ExpressDestroyCompatibilityPort.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001AA70 (PciProgramHtMsiMapCapability.c)
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 *     PciOnPostPath @ 0x1C0036200 (PciOnPostPath.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C0037FE4 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0038420 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C0038EB0 (PciProcessInitialConfig.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C00405F8 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C0046B90 (PciGetInterruptRequirement.c)
 *     PciIsThunderboltDevice @ 0x1C004701C (PciIsThunderboltDevice.c)
 *     PciProcessHtCapabilities @ 0x1C00470D8 (PciProcessHtCapabilities.c)
 *     PciIsExtendedConfigAvailable @ 0x1C00472C8 (PciIsExtendedConfigAvailable.c)
 *     PciAreBusNumbersConfigured @ 0x1C0047378 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C0051B8C (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0052F60 (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00576A8 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0057AE0 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, unsigned int a2, __int16 *a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  int IsSubString; // esi
  __int64 v10; // r12
  char *DeviceExtension; // rdi
  unsigned int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  bool v15; // zf
  bool v16; // r14
  int DeviceLocationString; // eax
  PVOID v18; // rbx
  __int16 *v19; // r15
  __int16 *v20; // rdx
  _BYTE *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 Timer; // rax
  int v28; // eax
  int v29; // r8d
  int v30; // r9d
  char v31; // al
  char v32; // al
  __int64 v33; // rcx
  ULONG v34; // r8d
  ULONG v35; // edx
  char v36; // cl
  __int64 v37; // r14
  _BYTE *v38; // rdx
  __int16 v39; // cx
  __int16 v40; // ax
  __int16 v41; // cx
  __int16 v42; // ax
  __int16 v43; // ax
  __int16 v44; // cx
  int HardwarePowerState; // ebx
  __int128 *v46; // rbx
  __int64 v47; // xmm0_8
  __int64 v48; // xmm0_8
  _DWORD *v49; // rcx
  __int128 v50; // xmm0
  int v51; // eax
  __int64 v52; // rcx
  char v53; // al
  int v54; // r8d
  int v55; // r9d
  int v56; // r8d
  int v57; // r9d
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v60; // [rsp+41h] [rbp-BFh] BYREF
  char v61[2]; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v62[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v63; // [rsp+48h] [rbp-B8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  char **v67; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  __int64 v69; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v76; // [rsp+E8h] [rbp-18h]
  _DWORD v77[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v78; // [rsp+F8h] [rbp-8h]
  char v79; // [rsp+F9h] [rbp-7h]
  char v80; // [rsp+FAh] [rbp-6h]
  _BYTE v81[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v82; // [rsp+108h] [rbp+8h]
  char v83[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v84; // [rsp+114h] [rbp+14h]
  int v85; // [rsp+11Ch] [rbp+1Ch]
  __int16 v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  __int64 Data; // [rsp+130h] [rbp+30h] BYREF
  int v89; // [rsp+138h] [rbp+38h]
  __int16 v90; // [rsp+13Ch] [rbp+3Ch]
  __int64 v91; // [rsp+13Eh] [rbp+3Eh]
  __int16 v92; // [rsp+146h] [rbp+46h]
  _BYTE v93[260]; // [rsp+148h] [rbp+48h] BYREF
  int v94; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v95[96]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t v96[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t pszDest[32]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v5 = a5;
  v67 = a5;
  v71 = a3;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 216) + 8LL),
                  0x5D0u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_28:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    *v5 = 0LL;
    return (unsigned int)IsSubString;
  }
  v10 = 2LL;
  v77[0] = 2;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1218] &= 0xF0u;
  *((_WORD *)DeviceExtension + 608) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_DWORD *)DeviceExtension + 352) = 100000;
  *((_DWORD *)DeviceExtension + 353) = 150000;
  *((_DWORD *)DeviceExtension + 354) = 100000;
  *((_DWORD *)DeviceExtension + 355) = 100000;
  *((_DWORD *)DeviceExtension + 356) = 100000;
  *((_DWORD *)DeviceExtension + 357) = 50000;
  *((_DWORD *)DeviceExtension + 358) = 500000;
  *((_DWORD *)DeviceExtension + 359) = 10000;
  v12 = *(_DWORD *)(a1 + 244);
  *((_DWORD *)DeviceExtension + 7) = a2;
  *((_DWORD *)DeviceExtension + 6) = v12;
  *((_QWORD *)DeviceExtension + 10) = a1;
  *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(a1 + 88);
  v77[1] = (unsigned __int16)(v12 >> 8);
  v78 = v12;
  *(_DWORD *)(DeviceExtension + 58) = 458759;
  v80 = (a2 >> 5) & 7;
  *((_QWORD *)DeviceExtension + 175) = 0LL;
  v79 = a2 & 0x1F;
  if ( (int)VslQuerySecureDevice(v77, v81) >= 0 )
  {
    if ( v81[0] )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x2000000000uLL);
      v15 = v81[1] == 0;
      *((_QWORD *)DeviceExtension + 180) = v82;
      if ( !v15 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x4000000000uLL);
    }
  }
  PciBus_PowerReference(a1, 9, v13, v14);
  IsSubString = 0;
  P = 0LL;
  v16 = 0;
  v69 = 0LL;
  if ( a4 && !DeviceExtension[44] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v18 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v69);
      if ( IsSubString >= 0 )
        v16 = v69 != 0;
    }
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42696350u);
  }
  if ( IsSubString < 0 )
    goto LABEL_21;
  v19 = v71;
  v20 = v71;
  *((_QWORD *)DeviceExtension + 166) = *((_QWORD *)DeviceExtension + 166) & 0xFFFFFFFFFFFFFFF7uLL | (8 * !v16);
  IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, v20);
  if ( IsSubString < 0 )
    goto LABEL_21;
  IsSubString = PciSaveCapabilityPointers(v21);
  if ( IsSubString < 0 )
    goto LABEL_21;
  if ( PciOnPostPath((__int64)DeviceExtension) )
    *((_QWORD *)DeviceExtension + 166) |= 0x4000000uLL;
  IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_21:
    v23 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v23 )
      ExpressDestroyPort(v23);
    v24 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v24 )
      ExpressDestroyCompatibilityPort(v24);
    PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
    v25 = *((_QWORD *)DeviceExtension + 132);
    if ( v25 )
      ExDeleteTimer(v25, 0LL, 0LL, 0LL);
    v5 = v67;
    goto LABEL_28;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v72);
  *((_QWORD *)DeviceExtension + 168) |= v72;
  PciMungeHackFlags((__int64)DeviceExtension, v22);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsSubString = 0;
    goto LABEL_21;
  }
  *((_QWORD *)DeviceExtension + 8) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 164);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 165);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)DeviceExtension + 17);
  KeInitializeDpc((PRKDPC)DeviceExtension + 18, (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  Timer = ExAllocateTimer(PciPowerUpDeviceTimerCallback, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 132) = Timer;
  if ( !Timer )
  {
    IsSubString = -1073741670;
    goto LABEL_21;
  }
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsSubString = 0;
  if ( DeviceExtension[47] )
  {
    v28 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v28 < 0 )
      IsSubString = v28;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( IsSubString < 0 )
    goto LABEL_21;
  if ( *((_DWORD *)DeviceExtension + 258) == 1 )
  {
    PciBus_PowerReference(a1, 1, v29, v30);
    *((_QWORD *)DeviceExtension + 163) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v75);
  v31 = v75;
  if ( (v75 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x100000000uLL);
    v31 = v75;
  }
  if ( (v31 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x10000000000uLL);
    v31 = v75;
  }
  if ( (v31 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x400uLL);
  if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, v61, 0x18u, 1u);
    v32 = PciAreBusNumbersConfigured(
            *((_QWORD *)DeviceExtension + 10),
            (unsigned __int8)v61[0],
            (unsigned __int8)v76,
            HIBYTE(v76));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v75 & 0x8000000000000LL) == 0 || !v32 )
    {
      v76 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 512) = v76;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 166, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[37] == 1 && DeviceExtension[38] == 1 && (DeviceExtension[39] & 5) != 5 )
  {
    DeviceExtension[45] = 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 45, 0x3Du, 1u);
    v15 = DeviceExtension[45] == 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
    if ( !v15 )
    {
      v33 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
      if ( !v33 || *(_BYTE *)(v33 + 12) != 2 )
      {
        v34 = *((_DWORD *)DeviceExtension + 7);
        v35 = *((_DWORD *)DeviceExtension + 6);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v35, v34, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v36 = Buffer;
        }
        else
        {
          v36 = DeviceExtension[1020];
          Buffer = v36;
        }
        if ( (unsigned __int8)(v36 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 210) = 1;
          DeviceExtension[844] = v36;
        }
      }
    }
  }
  v60 = 1;
  IsSubString = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)v19, &v75, &v60);
  if ( IsSubString < 0 )
    goto LABEL_21;
  v37 = *((_QWORD *)DeviceExtension + 19);
  if ( DeviceExtension[56] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 9) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort((__int64)DeviceExtension) < 0 )
        DeviceExtension[56] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension);
    }
  }
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 166) & 0x400000000LL) != 0 )
  {
    v38 = (_BYTE *)*((_QWORD *)DeviceExtension + 10);
    if ( (v38[656] & 1) != 0 )
    {
      v39 = *((_WORD *)DeviceExtension + 508);
      DeviceExtension[1018] = v38[668];
      DeviceExtension[1019] = v38[669];
      v40 = v39;
      v41 = v39 & 0xFFBF;
      v42 = v40 | 0x40;
      if ( v38[671] )
        v41 = v42;
      *((_WORD *)DeviceExtension + 508) = v41;
      v43 = v41 | 0x100;
      v44 = v41 & 0xFEFF;
      if ( v38[670] )
        v44 = v43;
      *((_WORD *)DeviceExtension + 508) = v44;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 1uLL);
    }
  }
  if ( DeviceExtension[47] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
      if ( IsSubString < 0 )
        goto LABEL_21;
      if ( !DeviceExtension[44]
        && *((_WORD *)DeviceExtension + 16) == 0x8086
        && DeviceExtension[37] == 12
        && DeviceExtension[38] == 3
        && DeviceExtension[39] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v62, 4u, 2u);
        v63 = v62[0] | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v63, 4u, 2);
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)v62, 4u, 2);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  if ( (DeviceExtension[1344] & 0x10) == 0 )
  {
    IsSubString = PciDeviceCallCritical(
                    (ULONG_PTR)DeviceExtension,
                    (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                    0LL);
    if ( IsSubString < 0 )
      goto LABEL_21;
    IsSubString = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 944);
    if ( IsSubString < 0 )
      goto LABEL_21;
  }
  if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 168) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( DeviceExtension[53] )
    PciMaskMsiXInterrupt((__int64)DeviceExtension);
  if ( DeviceExtension[52] )
    PciMaskMsiInterrupt((__int64)DeviceExtension);
  if ( HardwarePowerState != 1 )
  {
    IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsSubString < 0 )
      goto LABEL_21;
  }
  v46 = (__int128 *)(DeviceExtension + 160);
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 169) + 8LL))(
    DeviceExtension,
    DeviceExtension + 160);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v37 )
  {
    if ( *((_QWORD *)DeviceExtension + 19) )
    {
      v47 = *(_QWORD *)v19;
      v85 = *((_DWORD *)v19 + 2);
      v86 = v19[6];
      v84 = v47;
      v87 = *((_QWORD *)DeviceExtension + 19);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, v83);
      if ( IsSubString < 0 )
        goto LABEL_21;
    }
  }
  if ( v60 )
  {
    v91 = *((_QWORD *)DeviceExtension + 127);
    v48 = *(_QWORD *)v19;
    v92 = *((_WORD *)DeviceExtension + 512);
    v89 = *((_DWORD *)v19 + 2);
    v90 = v19[6];
    Data = v48;
    if ( (*((_DWORD *)DeviceExtension + 336) & 0x800LL) != 0 )
    {
      memset(v93, 0, sizeof(v93));
    }
    else
    {
      v49 = v93;
      do
      {
        v49 += 32;
        v50 = *v46;
        v46 += 8;
        *((_OWORD *)v49 - 8) = v50;
        *((_OWORD *)v49 - 7) = *(v46 - 7);
        *((_OWORD *)v49 - 6) = *(v46 - 6);
        *((_OWORD *)v49 - 5) = *(v46 - 5);
        *((_OWORD *)v49 - 4) = *(v46 - 4);
        *((_OWORD *)v49 - 3) = *(v46 - 3);
        *((_OWORD *)v49 - 2) = *(v46 - 2);
        *((_OWORD *)v49 - 1) = *(v46 - 1);
        --v10;
      }
      while ( v10 );
      *v49 = *(_DWORD *)v46;
    }
    v94 = 0;
    if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 424, v95);
      if ( IsSubString < 0 )
        goto LABEL_21;
      v51 = v94;
      if ( v95[64] )
      {
        v51 = v94 | 1;
        v94 |= 1u;
      }
      if ( v95[0] )
      {
        v51 |= 2u;
        v94 = v51;
      }
      if ( v95[32] )
        v94 = v51 | 4;
    }
    v52 = *((_QWORD *)DeviceExtension + 10);
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v52 + 232), 1u, 0x20006u, &DeviceRegKey);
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
                          v96,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 7) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v96);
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
      goto LABEL_21;
  }
  v53 = DeviceExtension[37];
  if ( v53 )
  {
    if ( v53 != 3 || DeviceExtension[38] )
      goto LABEL_138;
  }
  else if ( DeviceExtension[38] != 1 )
  {
    goto LABEL_138;
  }
  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_138:
  if ( (unsigned __int8)PciIsThunderboltDevice(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 166, 0x8000000000uLL);
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 0, v54, v55);
  PciBus_PowerReference(a1, 4, v56, v57);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 175)
    && (DeviceExtension[1328] & 4) != 0
    && !DeviceExtension[44]
    && DeviceExtension[47] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v67 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  return 0LL;
}
