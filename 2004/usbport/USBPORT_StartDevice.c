/*
 * XREFs of USBPORT_StartDevice @ 0x1C001A404
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C001A16C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008984 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C000998C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013490 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001844C (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_MpInterrupts @ 0x1C0018C20 (USBPORT_MpInterrupts.c)
 *     MPf_StartController @ 0x1C0018E98 (MPf_StartController.c)
 *     USBPORT_GetHcFlavor @ 0x1C001A278 (USBPORT_GetHcFlavor.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C001A3A0 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001AE5C (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_StartDM_Timer @ 0x1C001AF9C (USBPORT_StartDM_Timer.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001B068 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C001B3FC (USBPORT_AllocateControllerCommonBuffers.c)
 *     MPf_GetHcCapabilities @ 0x1C001B578 (MPf_GetHcCapabilities.c)
 *     MPf_PreStartController @ 0x1C001B64C (MPf_PreStartController.c)
 *     USBPORT_ComputeHcPowerStates @ 0x1C001B6D8 (USBPORT_ComputeHcPowerStates.c)
 *     USBPORT_QueryCapabilities @ 0x1C001B740 (USBPORT_QueryCapabilities.c)
 *     USBPORT_XdpcEnableAll @ 0x1C001B884 (USBPORT_XdpcEnableAll.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C001B98C (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C001BAC0 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x1C001BC5C (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_GetGlobalHacks @ 0x1C001BE10 (USBPORT_GetGlobalHacks.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00326CC (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C00329A4 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0032AE0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C00331E8 (USBPORT_IsCompanionController.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  unsigned int *DeviceExtension; // rbx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rdi
  __int16 *v23; // r14
  int v24; // eax
  void *v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 *v27; // r12
  int v28; // eax
  void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int8 v36; // r8
  unsigned int v37; // ecx
  unsigned int v38; // edx
  unsigned int HcFlavor; // eax
  __int16 v40; // dx
  int v41; // ecx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  __int64 v49; // r9
  void *v50; // r8
  __int64 v51; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  _DWORD *v53; // rdi
  KIRQL v54; // cl
  KAFFINITY v55; // rax
  NTSTATUS v56; // eax
  void *v57; // rdx
  __int64 v58; // rcx
  int started; // eax
  int v60; // eax
  int v61; // eax
  __int64 v62; // r9
  void *v63; // r8
  __int64 v64; // r14
  __int64 v65; // rdx
  void *v66; // rdx
  __int64 v67; // rcx
  void *v68; // rdx
  __int64 v69; // rcx
  char v71; // al
  unsigned __int8 v72; // al
  unsigned __int8 v73; // al
  unsigned int HcFlavor_FromACPI; // eax
  _DWORD *v75; // r8
  __int64 v76; // r9
  void *v77; // rdx
  __int64 v78; // rcx
  void *v79; // rdx
  void *v80; // rdx
  __int64 v81; // rax
  struct _DMA_ADAPTER *v82; // rax
  _DEVICE_OBJECT *v83; // rcx
  struct _DMA_ADAPTER *v84; // rax
  unsigned int v85; // [rsp+44h] [rbp-BCh] BYREF
  int v86; // [rsp+48h] [rbp-B8h] BYREF
  int v87; // [rsp+4Ch] [rbp-B4h] BYREF
  int v88; // [rsp+50h] [rbp-B0h] BYREF
  int v89; // [rsp+54h] [rbp-ACh] BYREF
  int v90; // [rsp+58h] [rbp-A8h] BYREF
  int v91; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v92[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  ResultLength = 0;
  v87 = 0;
  v85 = 0;
  v91 = 0;
  v86 = 0;
  v88 = 0;
  v89 = 0;
  v90 = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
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
  v6 = DeviceExtension[419] & 0x80;
  *((_QWORD *)DeviceExtension + 166) = 0LL;
  DeviceExtension[419] = v6;
  DeviceExtension[1314] = 0;
  *((_QWORD *)DeviceExtension + 138) = 0LL;
  *((_QWORD *)DeviceExtension + 139) = 0LL;
  DeviceExtension[421] = 0;
  DeviceExtension[423] = 1;
  DeviceExtension[110] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v7, (unsigned int)&v87, (unsigned int)&v91, (_DWORD)DeviceExtension + 1064, (__int64)&v86);
  DeviceExtension[419] ^= (DeviceExtension[419] ^ (v86 << 9)) & 0x200;
  if ( v87 )
  {
    DeviceExtension[335] = 3;
  }
  else if ( !DeviceExtension[335] )
  {
    v8 = 2 - (unsigned int)USBPORT_SelectiveSuspendRegistry((__int64)DeviceObject);
    DeviceExtension[335] = v8;
  }
  LOBYTE(v9) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v8, *((_QWORD *)DeviceExtension + 128), v9, L"CommonBuffer2GBLimit", 42, &v88, 4);
  v10 = *((_QWORD *)DeviceExtension + 128);
  DeviceExtension[576] = v88 != 0;
  LOBYTE(v11) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v12, v10, v11, L"ForceHCResetOnResume", 42, &v89, 4);
  v13 = *((_QWORD *)DeviceExtension + 128);
  DeviceExtension[1344] = v89 != 0;
  LOBYTE(v14) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v15, v13, v14, L"FastResumeEnable", 34, &v90, 4);
  DeviceExtension[441] = v90 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    DeviceExtension[332] |= 0x20u;
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  v92[1] = v17;
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)DeviceExtension + 128), v16, 4LL, L"DetectedLegacyBIOS");
  v18 = DeviceObject->DeviceExtension;
  v19 = DeviceExtension[330];
  if ( *((_QWORD *)v18 + 5) )
  {
    v20 = *((_QWORD *)v18 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v18 + 6) & *((_DWORD *)v18 + 8));
    *(_DWORD *)v20 = 1347383405;
    *(_QWORD *)(v20 + 8) = v19;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(DeviceExtension, L"URS") )
  {
    *((_BYTE *)DeviceExtension + 7144) = 1;
    LODWORD(v22) = USBPORT_GetUrsDeviceInfo(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_80;
  }
  if ( (v19 & 0x2000) != 0 )
  {
    *((_BYTE *)DeviceExtension + 2096) = 1;
    v21 = 1;
  }
  else
  {
    v21 = *((_BYTE *)DeviceExtension + 2096);
  }
  if ( v21 )
  {
    memset(DeviceExtension + 344, 0, 0x40uLL);
    if ( !*((_BYTE *)DeviceExtension + 7144) )
    {
      LODWORD(v22) = USBPORT_GetAcpiDeviceInfo(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_80;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)DeviceExtension + 189);
    a2[54] = DeviceExtension[380];
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI(DeviceObject, *((_QWORD *)DeviceExtension + 189));
    DeviceExtension[343] = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    if ( DeviceExtension[343] - 4000 <= 1 )
      *((_BYTE *)DeviceExtension + 5776) = 1;
    v27 = (unsigned __int16 *)DeviceExtension + 683;
    *((_WORD *)DeviceExtension + 682) = -1;
    DeviceExtension[332] &= ~0x100u;
    DeviceExtension[342] = -1;
    *((_WORD *)DeviceExtension + 683) = -1;
    goto LABEL_35;
  }
  if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v22) = USBPORT_QueryPciBusInterface(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_80;
  }
  v23 = (__int16 *)(DeviceExtension + 341);
  v24 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, DeviceExtension + 341, 0, 2u);
  v25 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v24;
  if ( *((_QWORD *)v25 + 5) )
  {
    v26 = *((_QWORD *)v25 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
    *(_DWORD *)v26 = 1684633159;
    *(_QWORD *)(v26 + 8) = (unsigned __int16)*v23;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v24;
  }
  if ( v24 < 0 )
    goto LABEL_80;
  v27 = (unsigned __int16 *)DeviceExtension + 683;
  v28 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, (char *)DeviceExtension + 1366, 2u, 2u);
  v29 = DeviceObject->DeviceExtension;
  v22 = v28;
  if ( *((_QWORD *)v29 + 5) )
  {
    v30 = *((_QWORD *)v29 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v29 + 6) & *((_DWORD *)v29 + 8));
    *(_DWORD *)v30 = 1684628551;
    v31 = *v27;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 8) = v31;
    *(_QWORD *)(v30 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_80;
  v32 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, &v85, 8u, 4u);
  v33 = DeviceObject->DeviceExtension;
  v22 = v32;
  if ( *((_QWORD *)v33 + 5) )
  {
    v34 = *((_QWORD *)v33 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v33 + 6) & *((_DWORD *)v33 + 8));
    *(_DWORD *)v34 = 1986359879;
    v35 = v85;
    *(_QWORD *)(v34 + 16) = 0LL;
    *(_QWORD *)(v34 + 8) = v35;
    *(_QWORD *)(v34 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_80;
  v36 = v85;
  *((_BYTE *)DeviceExtension + 1368) = v85;
  v37 = HIBYTE(v85);
  *((_BYTE *)DeviceExtension + 1369) = HIBYTE(v85);
  v38 = HIWORD(v85);
  *((_BYTE *)DeviceExtension + 1370) = BYTE2(v85);
  *((_BYTE *)DeviceExtension + 1371) = BYTE1(v85);
  if ( (_BYTE)v37 != 12 || (_BYTE)v38 != 3 )
  {
    DeviceExtension[343] = 0;
    DeviceExtension[332] &= ~0x100u;
    goto LABEL_35;
  }
  HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, *v23, *v27, v36);
  DeviceExtension[343] = HcFlavor;
  a2[1] = HcFlavor;
  if ( *((_BYTE *)DeviceExtension + 1369) == 12
    && *((_BYTE *)DeviceExtension + 1370) == 3
    && *((_BYTE *)DeviceExtension + 1371) < 0x20u
    && (int)USBPORT_IsCompanionController(DeviceObject) >= 0 )
  {
    DeviceExtension[332] &= ~0x100u;
  }
  if ( v91 )
    DeviceExtension[332] &= ~0x100u;
  v40 = *v23;
  if ( *v23 != 4318 )
    goto LABEL_33;
  if ( *v27 == 60 || *v27 == 91 || *v27 == 104 || *v27 == 216 || *v27 == 232 )
  {
    DeviceExtension[576] = 1;
LABEL_33:
    if ( v40 == 4130 )
    {
      if ( *v27 != 30731 )
        goto LABEL_35;
      v71 = *((_BYTE *)DeviceExtension + 1368);
      if ( v71 != 17 && v71 != 20 )
      {
        v72 = v71 - 57;
        goto LABEL_101;
      }
LABEL_102:
      DeviceExtension[332] |= 0x40000u;
      goto LABEL_35;
    }
  }
  if ( v40 == 4098 && *v27 == 17285 )
  {
    v73 = *((_BYTE *)DeviceExtension + 1368);
    if ( v73 >= 0x39u )
    {
      if ( v73 > 0x3Au )
      {
        v72 = v73 - 64;
LABEL_101:
        if ( v72 > 1u )
          goto LABEL_35;
        goto LABEL_102;
      }
      goto LABEL_102;
    }
  }
LABEL_35:
  v41 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 64LL);
  if ( (DeviceExtension[330] & 0x10) != 0 )
    v41 = 448000;
  DeviceExtension[290] = v41;
  USBPORT_XdpcEnableAll(DeviceObject);
  v42 = *((_QWORD *)DeviceExtension + 128);
  LOBYTE(v43) = 1;
  v92[0] = DeviceExtension[290];
  USBPORT_GetRegistryKeyValueForPdo(v44, v42, v43, L"TotalBusBandwidth", 36, v92, 4);
  if ( v92[0] != DeviceExtension[290] )
    DeviceExtension[290] = v92[0];
  if ( (DeviceExtension[330] & 0x10) == 0 )
  {
    v75 = DeviceExtension + 291;
    v76 = 32LL;
    do
    {
      *v75++ = DeviceExtension[290] - DeviceExtension[290] / 0xA;
      --v76;
    }
    while ( v76 );
  }
  if ( *((_BYTE *)DeviceExtension + 2096) )
  {
    DeviceExtension[336] = 0;
  }
  else if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v22) = IoGetDeviceProperty(
                     *((PDEVICE_OBJECT *)DeviceExtension + 128),
                     DevicePropertyBusNumber,
                     4u,
                     DeviceExtension + 336,
                     &ResultLength);
    if ( (int)v22 < 0 )
      goto LABEL_80;
  }
  LODWORD(v22) = USBPORT_QueryCapabilities(DeviceObject, DeviceExtension + 111);
  if ( (int)v22 < 0 )
    goto LABEL_80;
  if ( !*((_BYTE *)DeviceExtension + 2096) && !*((_BYTE *)DeviceExtension + 7144) )
  {
    v45 = DeviceExtension[113];
    DeviceExtension[337] = HIWORD(DeviceExtension[113]);
    DeviceExtension[338] = (unsigned __int16)v45;
  }
  DeviceExtension[1498] = DeviceExtension[336];
  *((_WORD *)DeviceExtension + 2998) = *((_WORD *)DeviceExtension + 674);
  *((_WORD *)DeviceExtension + 2999) = *((_WORD *)DeviceExtension + 676);
  *((_WORD *)DeviceExtension + 3000) = *((_WORD *)DeviceExtension + 682);
  *((_WORD *)DeviceExtension + 3001) = *v27;
  *((_QWORD *)DeviceExtension + 748) = DeviceObject;
  USBPORT_ComputeHcPowerStates(v45, DeviceExtension + 111, DeviceExtension + 426);
  if ( (v19 & 0x80u) != 0LL )
    DeviceExtension[332] |= 2u;
  if ( (v19 & 0x20) != 0 )
    DeviceExtension[335] = 4;
  if ( (v19 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v77 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v77 + 5) )
      goto LABEL_80;
    v78 = *((_QWORD *)v77 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v77 + 6) & *((_DWORD *)v77 + 8));
    *(_DWORD *)v78 = 1196584814;
    goto LABEL_120;
  }
  if ( (v19 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v79 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v79 + 5) )
      goto LABEL_80;
    v78 = *((_QWORD *)v79 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v79 + 6) & *((_DWORD *)v79 + 8));
    *(_DWORD *)v78 = 1296920430;
    goto LABEL_120;
  }
  if ( (v19 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v80 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v80 + 5) )
      goto LABEL_80;
    v78 = *((_QWORD *)v80 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v80 + 6) & *((_DWORD *)v80 + 8));
    *(_DWORD *)v78 = 1363767150;
LABEL_120:
    *(_QWORD *)(v78 + 8) = 0LL;
    *(_QWORD *)(v78 + 16) = 0LL;
    *(_QWORD *)(v78 + 24) = 0LL;
    goto LABEL_80;
  }
  if ( (v19 & 0x100) != 0 )
  {
    v81 = *((_QWORD *)DeviceExtension + 137);
    *((_QWORD *)DeviceExtension + 266) = 0LL;
    *((_QWORD *)DeviceExtension + 268) = 0LL;
    *(_DWORD *)(v81 + 92) = 0;
LABEL_71:
    started = MPf_StartController((__int64)DeviceExtension, (__int64)a2, 2);
    v60 = USBPORT_MiniportStatus_TO_USBDStatus(started);
    v61 = USBPORT_SetUSBDError(0LL, v60);
    v63 = DeviceObject->DeviceExtension;
    v64 = v62;
    LODWORD(v22) = v61;
    if ( *((_QWORD *)v63 + 5) )
    {
      v65 = *((_QWORD *)v63 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v63 + 6) & *((_DWORD *)v63 + 8));
      *(_DWORD *)v65 = 1414754413;
      *(_QWORD *)(v65 + 8) = v62;
      *(_QWORD *)(v65 + 16) = v61;
      *(_QWORD *)(v65 + 24) = 0LL;
    }
    if ( v61 >= 0 )
    {
      LODWORD(v22) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v22 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)DeviceExtension + 331, 1u);
        v66 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v66 + 5) )
        {
          v67 = *((_QWORD *)v66 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v66 + 6) & *((_DWORD *)v66 + 8));
          *(_DWORD *)v67 = 1364347237;
          *(_QWORD *)(v67 + 8) = v64;
          *(_QWORD *)(v67 + 16) = 0LL;
          *(_QWORD *)(v67 + 24) = 0LL;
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
    goto LABEL_80;
  }
  v46 = MPf_PreStartController(DeviceExtension, a2);
  v47 = USBPORT_MiniportStatus_TO_USBDStatus(v46);
  v48 = USBPORT_SetUSBDError(0LL, v47);
  v50 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v48;
  if ( *((_QWORD *)v50 + 5) )
  {
    v51 = *((_QWORD *)v50 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
    *(_DWORD *)v51 = 1397780589;
    *(_QWORD *)(v51 + 8) = v49;
    *(_QWORD *)(v51 + 16) = v48;
    *(_QWORD *)(v51 + 24) = 0LL;
  }
  if ( v48 >= 0 || (_DWORD)v49 == -1073741822 )
  {
    MPf_GetHcCapabilities(DeviceExtension);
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
        goto LABEL_131;
      DeviceExtension[531] = 0;
      DeviceDescription.Version = 0;
      v82 = IoGetDmaAdapter(*((PDEVICE_OBJECT *)DeviceExtension + 128), &DeviceDescription, DeviceExtension + 538);
      *((_QWORD *)DeviceExtension + 268) = v82;
      if ( !v82 )
        goto LABEL_131;
    }
    v53 = DeviceExtension + 534;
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
      v83 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 128);
      *v53 = -1;
      v84 = IoGetDmaAdapter(v83, &DeviceDescription, DeviceExtension + 534);
      *((_QWORD *)DeviceExtension + 266) = v84;
      if ( !v84 )
      {
LABEL_131:
        LODWORD(v22) = -1073741670;
        goto LABEL_80;
      }
    }
    else
    {
      DeviceExtension[530] = 1;
      *((_QWORD *)DeviceExtension + 266) = 0LL;
      *v53 = -1;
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
      v54 = *((_BYTE *)a2 + 12);
      Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)DeviceExtension + 128);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
      Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
      Parameters.FullySpecified.Vector = a2[2];
      Parameters.FullySpecified.InterruptMode = a2[7];
      v55 = *((_QWORD *)a2 + 2);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v54;
      Parameters.FullySpecified.Irql = v54;
      Parameters.FullySpecified.ProcessorEnableMask = v55;
      Parameters.Version = 1;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 472);
      *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
      v56 = IoConnectInterruptEx(&Parameters);
      v57 = DeviceObject->DeviceExtension;
      LODWORD(v22) = v56;
      if ( *((_QWORD *)v57 + 5) )
      {
        v58 = *((_QWORD *)v57 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v57 + 6) & *((_DWORD *)v57 + 8));
        *(_DWORD *)v58 = 1766018889;
        *(_QWORD *)(v58 + 8) = 0LL;
        *(_QWORD *)(v58 + 16) = 0LL;
        *(_QWORD *)(v58 + 24) = v56;
      }
      if ( (v56 & 0xC0000000) == 0xC0000000 )
      {
        DeviceExtension[332] &= ~1u;
        *((_QWORD *)a2 + 4) = 0LL;
        USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 730, 1);
        goto LABEL_80;
      }
      *((_QWORD *)a2 + 4) = *((_QWORD *)DeviceExtension + 236);
    }
    LODWORD(v22) = USBPORT_AllocateControllerCommonBuffers(DeviceObject, a2);
    if ( (v22 & 0xC0000000) == 0xC0000000 )
      goto LABEL_80;
    goto LABEL_71;
  }
LABEL_80:
  v68 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v68 + 5) )
  {
    v69 = *((_QWORD *)v68 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v68 + 6) & *((_DWORD *)v68 + 8));
    *(_DWORD *)v69 = 1012159059;
    *(_QWORD *)(v69 + 8) = (int)v22;
    *(_QWORD *)(v69 + 16) = 0LL;
    *(_QWORD *)(v69 + 24) = 0LL;
  }
  return (unsigned int)v22;
}
