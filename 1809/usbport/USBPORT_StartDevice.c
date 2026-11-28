/*
 * XREFs of USBPORT_StartDevice @ 0x1C001AE28
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C001AB74 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008C88 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001893C (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_MpInterrupts @ 0x1C00191B0 (USBPORT_MpInterrupts.c)
 *     MPf_StartController @ 0x1C0019428 (MPf_StartController.c)
 *     USBPORT_GetHcFlavor @ 0x1C001AC7C (USBPORT_GetHcFlavor.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C001ADC4 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B890 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_StartDM_Timer @ 0x1C001B9E0 (USBPORT_StartDM_Timer.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001BAAC (USBPORT_RuntimePMRegister.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C001BE2C (USBPORT_AllocateControllerCommonBuffers.c)
 *     MPf_GetHcCapabilities @ 0x1C001BF9C (MPf_GetHcCapabilities.c)
 *     MPf_PreStartController @ 0x1C001C064 (MPf_PreStartController.c)
 *     USBPORT_ComputeHcPowerStates @ 0x1C001C0F0 (USBPORT_ComputeHcPowerStates.c)
 *     USBPORT_QueryCapabilities @ 0x1C001C154 (USBPORT_QueryCapabilities.c)
 *     USBPORT_XdpcEnableAll @ 0x1C001C288 (USBPORT_XdpcEnableAll.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C001C390 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C001C4AC (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x1C001C630 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_GetGlobalHacks @ 0x1C001C7D8 (USBPORT_GetGlobalHacks.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0033394 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C0033654 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0033790 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C0033EA8 (USBPORT_IsCompanionController.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  unsigned int *DeviceExtension; // rbx
  __int64 v5; // rcx
  unsigned int v6; // eax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  void *v19; // rdx
  __int64 v20; // r13
  __int64 v21; // rcx
  char v22; // al
  __int64 v23; // rdi
  __int16 *v24; // r14
  int v25; // eax
  void *v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 *v28; // r12
  int v29; // eax
  void *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  void *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int8 v37; // r8
  unsigned int v38; // ecx
  unsigned int v39; // edx
  unsigned int HcFlavor; // eax
  __int16 v41; // dx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // r9
  void *v51; // r8
  __int64 v52; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  _DWORD *v54; // rdi
  KIRQL v55; // cl
  KAFFINITY v56; // rax
  NTSTATUS v57; // eax
  void *v58; // rdx
  __int64 v59; // rcx
  int started; // eax
  int v61; // eax
  int v62; // eax
  __int64 v63; // r9
  void *v64; // r8
  __int64 v65; // r14
  __int64 v66; // rdx
  void *v67; // rdx
  __int64 v68; // rcx
  void *v69; // rdx
  __int64 v70; // rcx
  char v72; // al
  unsigned __int8 v73; // al
  unsigned __int8 v74; // al
  unsigned int HcFlavor_FromACPI; // eax
  _DWORD *v76; // r8
  __int64 v77; // r9
  void *v78; // rdx
  __int64 v79; // rcx
  void *v80; // rdx
  void *v81; // rdx
  __int64 v82; // rax
  struct _DMA_ADAPTER *v83; // rax
  _DEVICE_OBJECT *v84; // rcx
  struct _DMA_ADAPTER *v85; // rax
  unsigned int v86; // [rsp+44h] [rbp-BCh] BYREF
  int v87; // [rsp+48h] [rbp-B8h] BYREF
  int v88; // [rsp+4Ch] [rbp-B4h] BYREF
  int v89; // [rsp+50h] [rbp-B0h] BYREF
  int v90; // [rsp+54h] [rbp-ACh] BYREF
  int v91; // [rsp+58h] [rbp-A8h] BYREF
  int v92; // [rsp+5Ch] [rbp-A4h]
  int v93; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v94; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
  v92 = 0;
  ResultLength = 0;
  v88 = 0;
  v86 = 0;
  v93 = 0;
  v87 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = *((_QWORD *)DeviceExtension + 5)
       + 32LL * (_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & DeviceExtension[8]);
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
  }
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v6 = DeviceExtension[419];
  DeviceExtension[332] = 0;
  if ( (v6 & 0x80u) != 0 )
  {
    DeviceExtension[419] = 0;
    v7 = 128;
  }
  else
  {
    v7 = 0;
  }
  DeviceExtension[419] = v7;
  DeviceExtension[333] = 0;
  DeviceExtension[1314] = 0;
  *((_QWORD *)DeviceExtension + 138) = 0LL;
  *((_QWORD *)DeviceExtension + 139) = 0LL;
  DeviceExtension[421] = 0;
  DeviceExtension[423] = 1;
  DeviceExtension[110] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v8, (unsigned int)&v88, (unsigned int)&v93, (_DWORD)DeviceExtension + 1064, (__int64)&v87);
  DeviceExtension[419] ^= (DeviceExtension[419] ^ (v87 << 9)) & 0x200;
  if ( v88 )
  {
    DeviceExtension[335] = 3;
  }
  else if ( !DeviceExtension[335] )
  {
    v9 = 2 - (unsigned int)USBPORT_SelectiveSuspendRegistry((__int64)DeviceObject);
    DeviceExtension[335] = v9;
  }
  LOBYTE(v10) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v9, *((_QWORD *)DeviceExtension + 128), v10, L"CommonBuffer2GBLimit", 42, &v89, 4);
  v11 = *((_QWORD *)DeviceExtension + 128);
  DeviceExtension[576] = v89 != 0;
  LOBYTE(v12) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v13, v11, v12, L"ForceHCResetOnResume", 42, &v90, 4);
  v14 = *((_QWORD *)DeviceExtension + 128);
  DeviceExtension[1344] = v90 != 0;
  LOBYTE(v15) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v16, v14, v15, L"FastResumeEnable", 34, &v91, 4);
  DeviceExtension[441] = v91 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    DeviceExtension[332] |= 0x20u;
    v18 = 1;
  }
  else
  {
    v18 = 0;
  }
  v92 = v18;
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)DeviceExtension + 128), v17, 4LL, L"DetectedLegacyBIOS");
  v19 = DeviceObject->DeviceExtension;
  v20 = DeviceExtension[330];
  if ( *((_QWORD *)v19 + 5) )
  {
    v21 = *((_QWORD *)v19 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v19 + 6) & *((_DWORD *)v19 + 8));
    *(_DWORD *)v21 = 1347383405;
    *(_QWORD *)(v21 + 8) = v20;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(DeviceExtension, L"URS") )
  {
    *((_BYTE *)DeviceExtension + 7144) = 1;
    LODWORD(v23) = USBPORT_GetUrsDeviceInfo(DeviceObject);
    if ( (int)v23 < 0 )
      goto LABEL_82;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    *((_BYTE *)DeviceExtension + 2096) = 1;
    v22 = 1;
  }
  else
  {
    v22 = *((_BYTE *)DeviceExtension + 2096);
  }
  if ( v22 )
  {
    memset(DeviceExtension + 344, 0, 0x40uLL);
    if ( !*((_BYTE *)DeviceExtension + 7144) )
    {
      LODWORD(v23) = USBPORT_GetAcpiDeviceInfo(DeviceObject);
      if ( (int)v23 < 0 )
        goto LABEL_82;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)DeviceExtension + 189);
    a2[54] = DeviceExtension[380];
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI(DeviceObject, *((_QWORD *)DeviceExtension + 189));
    DeviceExtension[343] = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    if ( DeviceExtension[343] - 4000 <= 1 )
      *((_BYTE *)DeviceExtension + 5776) = 1;
    v28 = (unsigned __int16 *)DeviceExtension + 683;
    *((_WORD *)DeviceExtension + 682) = -1;
    DeviceExtension[332] &= ~0x100u;
    DeviceExtension[342] = -1;
    *((_WORD *)DeviceExtension + 683) = -1;
    goto LABEL_37;
  }
  if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v23) = USBPORT_QueryPciBusInterface(DeviceObject);
    if ( (int)v23 < 0 )
      goto LABEL_82;
  }
  v24 = (__int16 *)(DeviceExtension + 341);
  v25 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, DeviceExtension + 341, 0, 2u);
  v26 = DeviceObject->DeviceExtension;
  LODWORD(v23) = v25;
  if ( *((_QWORD *)v26 + 5) )
  {
    v27 = *((_QWORD *)v26 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v26 + 6) & *((_DWORD *)v26 + 8));
    *(_DWORD *)v27 = 1684633159;
    *(_QWORD *)(v27 + 8) = (unsigned __int16)*v24;
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = v25;
  }
  if ( v25 < 0 )
    goto LABEL_82;
  v28 = (unsigned __int16 *)DeviceExtension + 683;
  v29 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, (char *)DeviceExtension + 1366, 2u, 2u);
  v30 = DeviceObject->DeviceExtension;
  v23 = v29;
  if ( *((_QWORD *)v30 + 5) )
  {
    v31 = *((_QWORD *)v30 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v30 + 6) & *((_DWORD *)v30 + 8));
    *(_DWORD *)v31 = 1684628551;
    v32 = *v28;
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 8) = v32;
    *(_QWORD *)(v31 + 24) = v23;
  }
  if ( (int)v23 < 0 )
    goto LABEL_82;
  v33 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, &v86, 8u, 4u);
  v34 = DeviceObject->DeviceExtension;
  v23 = v33;
  if ( *((_QWORD *)v34 + 5) )
  {
    v35 = *((_QWORD *)v34 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v34 + 6) & *((_DWORD *)v34 + 8));
    *(_DWORD *)v35 = 1986359879;
    v36 = v86;
    *(_QWORD *)(v35 + 16) = 0LL;
    *(_QWORD *)(v35 + 8) = v36;
    *(_QWORD *)(v35 + 24) = v23;
  }
  if ( (int)v23 < 0 )
    goto LABEL_82;
  v37 = v86;
  *((_BYTE *)DeviceExtension + 1368) = v86;
  v38 = HIBYTE(v86);
  *((_BYTE *)DeviceExtension + 1369) = HIBYTE(v86);
  v39 = HIWORD(v86);
  *((_BYTE *)DeviceExtension + 1370) = BYTE2(v86);
  *((_BYTE *)DeviceExtension + 1371) = BYTE1(v86);
  if ( (_BYTE)v38 != 12 || (_BYTE)v39 != 3 )
  {
    DeviceExtension[343] = 0;
    DeviceExtension[332] &= ~0x100u;
    goto LABEL_37;
  }
  HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, *v24, *v28, v37);
  DeviceExtension[343] = HcFlavor;
  a2[1] = HcFlavor;
  if ( *((_BYTE *)DeviceExtension + 1369) == 12
    && *((_BYTE *)DeviceExtension + 1370) == 3
    && *((_BYTE *)DeviceExtension + 1371) < 0x20u
    && (int)USBPORT_IsCompanionController(DeviceObject) >= 0 )
  {
    DeviceExtension[332] &= ~0x100u;
  }
  if ( v93 )
    DeviceExtension[332] &= ~0x100u;
  v41 = *v24;
  if ( *v24 != 4318 )
    goto LABEL_35;
  if ( *v28 == 60 || *v28 == 91 || *v28 == 104 || *v28 == 216 || *v28 == 232 )
  {
    DeviceExtension[576] = 1;
LABEL_35:
    if ( v41 == 4130 )
    {
      if ( *v28 != 30731 )
        goto LABEL_37;
      v72 = *((_BYTE *)DeviceExtension + 1368);
      if ( v72 != 17 && v72 != 20 )
      {
        v73 = v72 - 57;
        goto LABEL_104;
      }
LABEL_105:
      DeviceExtension[332] |= 0x40000u;
      goto LABEL_37;
    }
  }
  if ( v41 == 4098 && *v28 == 17285 )
  {
    v74 = *((_BYTE *)DeviceExtension + 1368);
    if ( v74 >= 0x39u )
    {
      if ( v74 > 0x3Au )
      {
        v73 = v74 - 64;
LABEL_104:
        if ( v73 > 1u )
          goto LABEL_37;
        goto LABEL_105;
      }
      goto LABEL_105;
    }
  }
LABEL_37:
  v42 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 64LL);
  if ( (DeviceExtension[330] & 0x10) != 0 )
    v42 = 448000;
  DeviceExtension[290] = v42;
  USBPORT_XdpcEnableAll(DeviceObject);
  v43 = *((_QWORD *)DeviceExtension + 128);
  LOBYTE(v44) = 1;
  v94 = DeviceExtension[290];
  USBPORT_GetRegistryKeyValueForPdo(v45, v43, v44, L"TotalBusBandwidth", 36, &v94, 4);
  if ( v94 != DeviceExtension[290] )
    DeviceExtension[290] = v94;
  if ( (DeviceExtension[330] & 0x10) == 0 )
  {
    v76 = DeviceExtension + 291;
    v77 = 32LL;
    do
    {
      *v76++ = DeviceExtension[290] - DeviceExtension[290] / 0xA;
      --v77;
    }
    while ( v77 );
  }
  if ( *((_BYTE *)DeviceExtension + 2096) )
  {
    DeviceExtension[336] = 0;
  }
  else if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v23) = IoGetDeviceProperty(
                     *((PDEVICE_OBJECT *)DeviceExtension + 128),
                     DevicePropertyBusNumber,
                     4u,
                     DeviceExtension + 336,
                     &ResultLength);
    if ( (int)v23 < 0 )
      goto LABEL_82;
  }
  LODWORD(v23) = USBPORT_QueryCapabilities(DeviceObject, DeviceExtension + 111);
  if ( (int)v23 < 0 )
    goto LABEL_82;
  if ( !*((_BYTE *)DeviceExtension + 2096) && !*((_BYTE *)DeviceExtension + 7144) )
  {
    v46 = DeviceExtension[113];
    DeviceExtension[337] = HIWORD(DeviceExtension[113]);
    DeviceExtension[338] = (unsigned __int16)v46;
  }
  DeviceExtension[1498] = DeviceExtension[336];
  *((_WORD *)DeviceExtension + 2998) = *((_WORD *)DeviceExtension + 674);
  *((_WORD *)DeviceExtension + 2999) = *((_WORD *)DeviceExtension + 676);
  *((_WORD *)DeviceExtension + 3000) = *((_WORD *)DeviceExtension + 682);
  *((_WORD *)DeviceExtension + 3001) = *v28;
  *((_QWORD *)DeviceExtension + 748) = DeviceObject;
  USBPORT_ComputeHcPowerStates(v46, DeviceExtension + 111, DeviceExtension + 426);
  if ( (v20 & 0x80u) != 0LL )
    DeviceExtension[332] |= 2u;
  if ( (v20 & 0x20) != 0 )
    DeviceExtension[335] = 4;
  if ( (v20 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v78 = DeviceObject->DeviceExtension;
    LODWORD(v23) = -1073741670;
    if ( !*((_QWORD *)v78 + 5) )
      goto LABEL_82;
    v79 = *((_QWORD *)v78 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v78 + 6) & *((_DWORD *)v78 + 8));
    *(_DWORD *)v79 = 1196584814;
    goto LABEL_123;
  }
  if ( (v20 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v80 = DeviceObject->DeviceExtension;
    LODWORD(v23) = -1073741670;
    if ( !*((_QWORD *)v80 + 5) )
      goto LABEL_82;
    v79 = *((_QWORD *)v80 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v80 + 6) & *((_DWORD *)v80 + 8));
    *(_DWORD *)v79 = 1296920430;
    goto LABEL_123;
  }
  if ( (v20 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v81 = DeviceObject->DeviceExtension;
    LODWORD(v23) = -1073741670;
    if ( !*((_QWORD *)v81 + 5) )
      goto LABEL_82;
    v79 = *((_QWORD *)v81 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v81 + 6) & *((_DWORD *)v81 + 8));
    *(_DWORD *)v79 = 1363767150;
LABEL_123:
    *(_QWORD *)(v79 + 8) = 0LL;
    *(_QWORD *)(v79 + 16) = 0LL;
    *(_QWORD *)(v79 + 24) = 0LL;
    goto LABEL_82;
  }
  if ( (v20 & 0x100) != 0 )
  {
    v82 = *((_QWORD *)DeviceExtension + 137);
    *((_QWORD *)DeviceExtension + 266) = 0LL;
    *((_QWORD *)DeviceExtension + 268) = 0LL;
    *(_DWORD *)(v82 + 92) = 0;
LABEL_73:
    started = MPf_StartController((__int64)DeviceExtension, (__int64)a2, 2);
    v61 = USBPORT_MiniportStatus_TO_USBDStatus(started);
    v62 = USBPORT_SetUSBDError(0LL, v61);
    v64 = DeviceObject->DeviceExtension;
    v65 = v63;
    LODWORD(v23) = v62;
    if ( *((_QWORD *)v64 + 5) )
    {
      v66 = *((_QWORD *)v64 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v64 + 6) & *((_DWORD *)v64 + 8));
      *(_DWORD *)v66 = 1414754413;
      *(_QWORD *)(v66 + 8) = v63;
      *(_QWORD *)(v66 + 16) = v62;
      *(_QWORD *)(v66 + 24) = 0LL;
    }
    if ( v62 >= 0 )
    {
      LODWORD(v23) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v23 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)DeviceExtension + 331, 1u);
        v67 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v67 + 5) )
        {
          v68 = *((_QWORD *)v67 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v67 + 6) & *((_DWORD *)v67 + 8));
          *(_DWORD *)v68 = 1364347237;
          *(_QWORD *)(v68 + 8) = v65;
          *(_QWORD *)(v68 + 16) = 0LL;
          *(_QWORD *)(v68 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
          USBPORT_MpInterrupts((__int64)DeviceObject, 1);
        USBPORT_StartDM_Timer(DeviceObject);
        DeviceExtension[332] |= 0x800u;
        USBPORT_Core_IncIoRequestCount(
          (__int64)DeviceObject,
          (__int64)(DeviceExtension + 152),
          (__int64)DeviceExtension,
          1953657939,
          0);
        KeResetEvent((PRKEVENT)(DeviceExtension + 166));
      }
    }
    goto LABEL_82;
  }
  v47 = MPf_PreStartController(DeviceExtension, a2);
  v48 = USBPORT_MiniportStatus_TO_USBDStatus(v47);
  v49 = USBPORT_SetUSBDError(0LL, v48);
  v51 = DeviceObject->DeviceExtension;
  LODWORD(v23) = v49;
  if ( *((_QWORD *)v51 + 5) )
  {
    v52 = *((_QWORD *)v51 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v51 + 6) & *((_DWORD *)v51 + 8));
    *(_DWORD *)v52 = 1397780589;
    *(_QWORD *)(v52 + 8) = v50;
    *(_QWORD *)(v52 + 16) = v49;
    *(_QWORD *)(v52 + 24) = 0LL;
  }
  if ( v49 >= 0 || (_DWORD)v50 == -1073741822 )
  {
    MPf_GetHcCapabilities(DeviceExtension);
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    DeviceExtension[531] = 3;
    DeviceDescription.Version = 3;
    DeviceDescription.MaximumLength = -1;
    DeviceDescription.InterfaceType = PCIBus;
    *(_WORD *)&DeviceDescription.Master = 257;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    DeviceExtension[538] = -1;
    if ( DeviceExtension[577] )
    {
      DeviceDescription.Dma64BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 64;
    }
    else
    {
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
    }
    DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)DeviceExtension + 128), &DeviceDescription, DeviceExtension + 538);
    *((_QWORD *)DeviceExtension + 268) = DmaAdapter;
    if ( !DmaAdapter )
    {
      if ( *((_BYTE *)DeviceExtension + 5776) )
        goto LABEL_134;
      DeviceExtension[531] = 0;
      DeviceDescription.Version = 0;
      v83 = IoGetDmaAdapter(*((PDEVICE_OBJECT *)DeviceExtension + 128), &DeviceDescription, DeviceExtension + 538);
      *((_QWORD *)DeviceExtension + 268) = v83;
      if ( !v83 )
        goto LABEL_134;
    }
    v54 = DeviceExtension + 534;
    if ( DeviceExtension[531] < 3 )
    {
      DeviceExtension[530] = 0;
      memset(&DeviceDescription, 0, sizeof(DeviceDescription));
      DeviceDescription.Version = DeviceExtension[531];
      *(_WORD *)&DeviceDescription.Master = 257;
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
      DeviceDescription.InterfaceType = PCIBus;
      *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
      DeviceDescription.MaximumLength = 0;
      v84 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 128);
      *v54 = -1;
      v85 = IoGetDmaAdapter(v84, &DeviceDescription, DeviceExtension + 534);
      *((_QWORD *)DeviceExtension + 266) = v85;
      if ( !v85 )
      {
LABEL_134:
        LODWORD(v23) = -1073741670;
        goto LABEL_82;
      }
    }
    else
    {
      DeviceExtension[530] = 1;
      *((_QWORD *)DeviceExtension + 266) = 0LL;
      *v54 = -1;
    }
    if ( (*a2 & 4) != 0 )
    {
      memset(&Parameters, 0, sizeof(Parameters));
      DeviceExtension[332] |= 1u;
      DeviceExtension[470] = 0;
      USBPORT_Core_IncIoRequestCount(
        (__int64)DeviceObject,
        (__int64)(DeviceExtension + 1460),
        (__int64)DeviceExtension,
        1683116873,
        0);
      v55 = *((_BYTE *)a2 + 12);
      Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)DeviceExtension + 128);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
      Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
      Parameters.FullySpecified.Vector = a2[2];
      Parameters.FullySpecified.InterruptMode = a2[7];
      v56 = *((_QWORD *)a2 + 2);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v55;
      Parameters.FullySpecified.Irql = v55;
      Parameters.FullySpecified.ProcessorEnableMask = v56;
      Parameters.Version = 1;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 472);
      *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
      v57 = IoConnectInterruptEx(&Parameters);
      v58 = DeviceObject->DeviceExtension;
      LODWORD(v23) = v57;
      if ( *((_QWORD *)v58 + 5) )
      {
        v59 = *((_QWORD *)v58 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v58 + 6) & *((_DWORD *)v58 + 8));
        *(_DWORD *)v59 = 1766018889;
        *(_QWORD *)(v59 + 8) = 0LL;
        *(_QWORD *)(v59 + 16) = 0LL;
        *(_QWORD *)(v59 + 24) = v57;
      }
      if ( (v57 & 0xC0000000) == 0xC0000000 )
      {
        DeviceExtension[332] &= ~1u;
        *((_QWORD *)a2 + 4) = 0LL;
        USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)DeviceExtension + 5840, 1);
        goto LABEL_82;
      }
      *((_QWORD *)a2 + 4) = *((_QWORD *)DeviceExtension + 236);
    }
    LODWORD(v23) = USBPORT_AllocateControllerCommonBuffers(DeviceObject, a2);
    if ( (v23 & 0xC0000000) == 0xC0000000 )
      goto LABEL_82;
    goto LABEL_73;
  }
LABEL_82:
  v69 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v69 + 5) )
  {
    v70 = *((_QWORD *)v69 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v69 + 6) & *((_DWORD *)v69 + 8));
    *(_DWORD *)v70 = 1012159059;
    *(_QWORD *)(v70 + 8) = (int)v23;
    *(_QWORD *)(v70 + 16) = 0LL;
    *(_QWORD *)(v70 + 24) = 0LL;
  }
  return (unsigned int)v23;
}
