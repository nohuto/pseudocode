/*
 * XREFs of USBPORT_StartDevice @ 0x1C001DD38
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C00207B0 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C000AF0C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001B700 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_XdpcEnableAll @ 0x1C001B8B0 (USBPORT_XdpcEnableAll.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001E850 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001E978 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C001F610 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_GetHcFlavor @ 0x1C001F674 (USBPORT_GetHcFlavor.c)
 *     USBPORT_StartDM_Timer @ 0x1C001F798 (USBPORT_StartDM_Timer.c)
 *     USBPORT_MpInterrupts @ 0x1C001F850 (USBPORT_MpInterrupts.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001F9AC (USBPORT_RuntimePMRegister.c)
 *     MPf_StartController @ 0x1C001FD08 (MPf_StartController.c)
 *     MPf_GetHcCapabilities @ 0x1C001FE24 (MPf_GetHcCapabilities.c)
 *     MPf_PreStartController @ 0x1C001FEEC (MPf_PreStartController.c)
 *     USBPORT_ComputeHcPowerStates @ 0x1C001FF78 (USBPORT_ComputeHcPowerStates.c)
 *     USBPORT_QueryCapabilities @ 0x1C001FFF0 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0020104 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0020204 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x1C0020368 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_GetGlobalHacks @ 0x1C00204E4 (USBPORT_GetGlobalHacks.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0030678 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C0030914 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0030A2C (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C00310E8 (USBPORT_IsCompanionController.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  void *DeviceExtension; // rdx
  __int64 v5; // rcx
  unsigned int *v6; // rbx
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
  void *v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  unsigned __int16 *v23; // r15
  int v24; // eax
  void *v25; // rdx
  __int64 v26; // rcx
  _WORD *v27; // r12
  int v28; // eax
  void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r9
  void *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // r8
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
  KIRQL v54; // cl
  KAFFINITY v55; // rax
  NTSTATUS v56; // eax
  void *v57; // rdx
  __int64 v58; // rcx
  int started; // eax
  __int64 v60; // r15
  int v61; // eax
  int v62; // eax
  void *v63; // r8
  __int64 v64; // rdx
  void *v65; // rdx
  __int64 v66; // rcx
  void *v67; // rdx
  __int64 v68; // rcx
  char v70; // al
  unsigned __int8 v71; // al
  unsigned __int8 v72; // al
  unsigned int HcFlavor_FromACPI; // eax
  _DWORD *v74; // r8
  __int64 v75; // r9
  void *v76; // rdx
  __int64 v77; // rcx
  void *v78; // rdx
  void *v79; // rdx
  __int64 v80; // rax
  _DEVICE_OBJECT *v81; // rcx
  struct _DMA_ADAPTER *v82; // rax
  unsigned int v83; // [rsp+44h] [rbp-BCh] BYREF
  int v84; // [rsp+48h] [rbp-B8h]
  int v85; // [rsp+4Ch] [rbp-B4h] BYREF
  int v86; // [rsp+50h] [rbp-B0h] BYREF
  int v87; // [rsp+54h] [rbp-ACh] BYREF
  int v88; // [rsp+58h] [rbp-A8h] BYREF
  int v89; // [rsp+5Ch] [rbp-A4h] BYREF
  int v90; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v91; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  v84 = 0;
  ResultLength = 0;
  v86 = 0;
  v83 = 0;
  v90 = 0;
  v85 = 0;
  v87 = 0;
  v88 = 0;
  v89 = 0;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = *((_QWORD *)DeviceExtension + 5)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & *((_DWORD *)DeviceExtension
                                                                                                + 8));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = (unsigned int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  v7 = v6[419] & 0x80;
  *((_QWORD *)v6 + 166) = 0LL;
  v6[419] = v7;
  v6[1314] = 0;
  *((_QWORD *)v6 + 138) = 0LL;
  *((_QWORD *)v6 + 139) = 0LL;
  v6[421] = 0;
  v6[423] = 1;
  v6[110] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v8, (unsigned int)&v86, (unsigned int)&v90, (_DWORD)v6 + 1064, (__int64)&v85);
  v6[419] ^= (v6[419] ^ (v85 << 9)) & 0x200;
  if ( v86 )
    v6[335] = 3;
  if ( !v6[335] )
  {
    v9 = 2 - (unsigned int)((unsigned __int8)USBPORT_SelectiveSuspendRegistry(DeviceObject) != 0);
    v6[335] = v9;
  }
  LOBYTE(v10) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v9, *((_QWORD *)v6 + 128), v10, L"CommonBuffer2GBLimit", 42, &v87, 4);
  v11 = *((_QWORD *)v6 + 128);
  v6[576] = v87 != 0;
  LOBYTE(v12) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v13, v11, v12, L"ForceHCResetOnResume", 42, &v88, 4);
  v14 = *((_QWORD *)v6 + 128);
  v6[1344] = v88 != 0;
  LOBYTE(v15) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v16, v14, v15, L"FastResumeEnable", 34, &v89, 4);
  v6[441] = v89 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    v6[332] |= 0x20u;
    v84 = 1;
  }
  else
  {
    v84 = 0;
  }
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)v6 + 128), v17, 4LL, L"DetectedLegacyBIOS");
  v18 = DeviceObject->DeviceExtension;
  v19 = v6[330];
  if ( *((_QWORD *)v18 + 5) )
  {
    v20 = *((_QWORD *)v18 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v18 + 6) & *((_DWORD *)v18 + 8));
    *(_DWORD *)v20 = 1347383405;
    *(_QWORD *)(v20 + 8) = v19;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(v6, L"URS") )
  {
    *((_BYTE *)v6 + 7144) = 1;
    LODWORD(v22) = USBPORT_GetUrsDeviceInfo(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  if ( (v19 & 0x2000) != 0 )
    *((_BYTE *)v6 + 2096) = 1;
  if ( *((_BYTE *)v6 + 2096) )
  {
    memset(v6 + 344, 0, 0x40uLL);
    if ( !*((_BYTE *)v6 + 7144) )
    {
      LODWORD(v22) = USBPORT_GetAcpiDeviceInfo(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_81;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)v6 + 189);
    a2[54] = v6[380];
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI(DeviceObject, *((_QWORD *)v6 + 189));
    v6[343] = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    if ( v6[343] - 4000 <= 1 )
      *((_BYTE *)v6 + 5776) = 1;
    v27 = (_WORD *)v6 + 683;
    *((_WORD *)v6 + 682) = -1;
    v6[332] &= ~0x100u;
    v6[342] = -1;
    *((_WORD *)v6 + 683) = -1;
  }
  else
  {
    if ( !*((_BYTE *)v6 + 7144) )
    {
      LODWORD(v22) = USBPORT_QueryPciBusInterface(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_81;
    }
    v23 = (unsigned __int16 *)(v6 + 341);
    LOBYTE(v21) = 1;
    v24 = USBPORT_ReadWriteConfigSpace(DeviceObject, v21, v6 + 341, 0LL, 2);
    v25 = DeviceObject->DeviceExtension;
    LODWORD(v22) = v24;
    if ( *((_QWORD *)v25 + 5) )
    {
      v26 = *((_QWORD *)v25 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
      *(_DWORD *)v26 = 1684633159;
      *(_QWORD *)(v26 + 8) = *v23;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = v24;
    }
    if ( v24 < 0 )
      goto LABEL_81;
    v27 = (_WORD *)v6 + 683;
    LOBYTE(v25) = 1;
    v28 = USBPORT_ReadWriteConfigSpace(DeviceObject, v25, (char *)v6 + 1366, 2LL, 2);
    v29 = DeviceObject->DeviceExtension;
    v22 = v28;
    if ( *((_QWORD *)v29 + 5) )
    {
      v30 = *((_QWORD *)v29 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v29 + 6) & *((_DWORD *)v29 + 8));
      *(_DWORD *)v30 = 1684628551;
      v31 = (unsigned __int16)*v27;
      *(_QWORD *)(v30 + 16) = 0LL;
      *(_QWORD *)(v30 + 8) = v31;
      *(_QWORD *)(v30 + 24) = v22;
    }
    if ( (int)v22 < 0 )
      goto LABEL_81;
    LOBYTE(v29) = 1;
    v32 = USBPORT_ReadWriteConfigSpace(DeviceObject, v29, &v83, 8LL, 4);
    v34 = DeviceObject->DeviceExtension;
    v22 = v32;
    if ( *((_QWORD *)v34 + 5) )
    {
      v35 = *((_QWORD *)v34 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v34 + 6) & *((_DWORD *)v34 + 8));
      *(_DWORD *)v35 = 1986359879;
      v36 = v83;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 8) = v36;
      *(_QWORD *)(v35 + 24) = v22;
    }
    if ( (int)v22 < 0 )
      goto LABEL_81;
    v37 = v83;
    *((_BYTE *)v6 + 1368) = v83;
    v38 = HIBYTE(v83);
    *((_BYTE *)v6 + 1369) = HIBYTE(v83);
    v39 = HIWORD(v83);
    *((_BYTE *)v6 + 1370) = BYTE2(v83);
    *((_BYTE *)v6 + 1371) = BYTE1(v83);
    if ( (_BYTE)v38 != 12 || (_BYTE)v39 != 3 )
    {
      v6[343] = 0;
      v6[332] &= ~0x100u;
      goto LABEL_36;
    }
    LOBYTE(v33) = v37;
    HcFlavor = USBPORT_GetHcFlavor(DeviceObject, *v23, (unsigned __int16)*v27, v33);
    v6[343] = HcFlavor;
    a2[1] = HcFlavor;
    if ( *((_BYTE *)v6 + 1369) == 12
      && *((_BYTE *)v6 + 1370) == 3
      && *((_BYTE *)v6 + 1371) < 0x20u
      && (int)USBPORT_IsCompanionController(DeviceObject) >= 0 )
    {
      v6[332] &= ~0x100u;
    }
    if ( v90 )
      v6[332] &= ~0x100u;
    v41 = *v23;
    if ( *v23 == 4318 )
    {
      if ( *v27 != 60 && *v27 != 91 && *v27 != 104 && *v27 != 216 && *v27 != 232 )
        goto LABEL_36;
      v6[576] = 1;
    }
    if ( v41 == 4130 )
    {
      if ( *v27 != 30731 )
        goto LABEL_36;
      v70 = *((_BYTE *)v6 + 1368);
      if ( v70 != 17 && v70 != 20 )
      {
        v71 = v70 - 57;
        goto LABEL_104;
      }
LABEL_105:
      v6[332] |= 0x40000u;
      goto LABEL_36;
    }
    if ( v41 == 4098 && *v27 == 17285 )
    {
      v72 = *((_BYTE *)v6 + 1368);
      if ( v72 >= 0x39u )
      {
        if ( v72 > 0x3Au )
        {
          v71 = v72 - 64;
LABEL_104:
          if ( v71 > 1u )
            goto LABEL_36;
          goto LABEL_105;
        }
        goto LABEL_105;
      }
    }
  }
LABEL_36:
  v42 = *(_DWORD *)(*((_QWORD *)v6 + 137) + 64LL);
  if ( (v6[330] & 0x10) != 0 )
    v42 = 448000;
  v6[290] = v42;
  USBPORT_XdpcEnableAll((__int64)DeviceObject);
  v43 = *((_QWORD *)v6 + 128);
  LOBYTE(v44) = 1;
  v91 = v6[290];
  USBPORT_GetRegistryKeyValueForPdo(v45, v43, v44, L"TotalBusBandwidth", 36, &v91, 4);
  if ( v91 != v6[290] )
    v6[290] = v91;
  if ( (v6[330] & 0x10) == 0 )
  {
    v74 = v6 + 291;
    v75 = 32LL;
    do
    {
      *v74++ = v6[290] - v6[290] / 0xA;
      --v75;
    }
    while ( v75 );
  }
  if ( *((_BYTE *)v6 + 2096) )
  {
    v6[336] = 0;
  }
  else if ( !*((_BYTE *)v6 + 7144) )
  {
    LODWORD(v22) = IoGetDeviceProperty(
                     *((PDEVICE_OBJECT *)v6 + 128),
                     DevicePropertyBusNumber,
                     4u,
                     v6 + 336,
                     &ResultLength);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  LODWORD(v22) = USBPORT_QueryCapabilities(DeviceObject, v6 + 111);
  if ( (int)v22 < 0 )
    goto LABEL_81;
  if ( !*((_BYTE *)v6 + 2096) && !*((_BYTE *)v6 + 7144) )
  {
    v46 = v6[113];
    v6[337] = HIWORD(v6[113]);
    v6[338] = (unsigned __int16)v46;
  }
  v6[1498] = v6[336];
  *((_WORD *)v6 + 2998) = *((_WORD *)v6 + 674);
  *((_WORD *)v6 + 2999) = *((_WORD *)v6 + 676);
  *((_WORD *)v6 + 3000) = *((_WORD *)v6 + 682);
  *((_WORD *)v6 + 3001) = *v27;
  *((_QWORD *)v6 + 748) = DeviceObject;
  USBPORT_ComputeHcPowerStates(v46, v6 + 111, v6 + 426);
  if ( (v19 & 0x80u) != 0LL )
    v6[332] |= 2u;
  if ( (v19 & 0x20) != 0 )
    v6[335] = 4;
  if ( (v19 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v76 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v76 + 5) )
      goto LABEL_81;
    v77 = *((_QWORD *)v76 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v76 + 6) & *((_DWORD *)v76 + 8));
    *(_DWORD *)v77 = 1196584814;
    goto LABEL_119;
  }
  if ( (v19 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v78 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v78 + 5) )
      goto LABEL_81;
    v77 = *((_QWORD *)v78 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v78 + 6) & *((_DWORD *)v78 + 8));
    *(_DWORD *)v77 = 1296920430;
    goto LABEL_119;
  }
  if ( (v19 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v79 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v79 + 5) )
      goto LABEL_81;
    v77 = *((_QWORD *)v79 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v79 + 6) & *((_DWORD *)v79 + 8));
    *(_DWORD *)v77 = 1363767150;
LABEL_119:
    *(_QWORD *)(v77 + 8) = 0LL;
    *(_QWORD *)(v77 + 16) = 0LL;
    *(_QWORD *)(v77 + 24) = 0LL;
    goto LABEL_81;
  }
  if ( (v19 & 0x100) != 0 )
  {
    v80 = *((_QWORD *)v6 + 137);
    *((_QWORD *)v6 + 266) = 0LL;
    *((_QWORD *)v6 + 268) = 0LL;
    *(_DWORD *)(v80 + 92) = 0;
LABEL_72:
    started = MPf_StartController(v6, a2, 2LL);
    v60 = started;
    v61 = USBPORT_MiniportStatus_TO_USBDStatus(started);
    v62 = USBPORT_SetUSBDError(0LL, v61);
    v63 = DeviceObject->DeviceExtension;
    LODWORD(v22) = v62;
    if ( *((_QWORD *)v63 + 5) )
    {
      v64 = *((_QWORD *)v63 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v63 + 6) & *((_DWORD *)v63 + 8));
      *(_DWORD *)v64 = 1414754413;
      *(_QWORD *)(v64 + 8) = v60;
      *(_QWORD *)(v64 + 16) = v62;
      *(_QWORD *)(v64 + 24) = 0LL;
    }
    if ( v62 >= 0 )
    {
      LODWORD(v22) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v22 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v6 + 331, 1u);
        v65 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v65 + 5) )
        {
          v66 = *((_QWORD *)v65 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v65 + 6) & *((_DWORD *)v65 + 8));
          *(_DWORD *)v66 = 1364347237;
          *(_QWORD *)(v66 + 8) = v60;
          *(_QWORD *)(v66 + 16) = 0LL;
          *(_QWORD *)(v66 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
        {
          LOBYTE(v65) = 1;
          USBPORT_MpInterrupts(DeviceObject, v65);
        }
        USBPORT_StartDM_Timer(DeviceObject);
        v6[332] |= 0x800u;
        USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v6 + 152), (__int64)v6, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v6 + 166));
      }
    }
    goto LABEL_81;
  }
  v47 = MPf_PreStartController(v6, a2);
  v48 = USBPORT_MiniportStatus_TO_USBDStatus(v47);
  v49 = USBPORT_SetUSBDError(0LL, v48);
  v51 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v49;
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
    MPf_GetHcCapabilities(v6);
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    v6[531] = 3;
    DeviceDescription.Version = 3;
    DeviceDescription.MaximumLength = -1;
    DeviceDescription.InterfaceType = PCIBus;
    *(_WORD *)&DeviceDescription.Master = 257;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    v6[538] = -1;
    if ( v6[577] )
    {
      DeviceDescription.Dma64BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 64;
    }
    else
    {
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
    }
    DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, v6 + 538);
    *((_QWORD *)v6 + 268) = DmaAdapter;
    if ( !DmaAdapter )
    {
      if ( !*((_BYTE *)v6 + 5776) )
      {
        v6[531] = 0;
        DeviceDescription.Version = 0;
        *((_QWORD *)v6 + 268) = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, v6 + 538);
      }
      if ( !*((_QWORD *)v6 + 268) )
        goto LABEL_131;
    }
    if ( v6[531] < 3 )
    {
      v6[530] = 0;
      memset(&DeviceDescription, 0, sizeof(DeviceDescription));
      DeviceDescription.Version = v6[531];
      *(_WORD *)&DeviceDescription.Master = 257;
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
      DeviceDescription.InterfaceType = PCIBus;
      *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
      DeviceDescription.MaximumLength = 0;
      v81 = (_DEVICE_OBJECT *)*((_QWORD *)v6 + 128);
      v6[534] = -1;
      v82 = IoGetDmaAdapter(v81, &DeviceDescription, v6 + 534);
      *((_QWORD *)v6 + 266) = v82;
      if ( !v82 )
      {
LABEL_131:
        LODWORD(v22) = -1073741670;
        goto LABEL_81;
      }
    }
    else
    {
      v6[530] = 1;
      *((_QWORD *)v6 + 266) = 0LL;
      v6[534] = -1;
    }
    if ( (*a2 & 4) != 0 )
    {
      memset(&Parameters, 0, sizeof(Parameters));
      v6[332] |= 1u;
      v6[470] = 0;
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v6 + 1460), (__int64)v6, 1683116873, 0);
      v54 = *((_BYTE *)a2 + 12);
      Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v6 + 128);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
      Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
      Parameters.FullySpecified.Vector = a2[2];
      Parameters.FullySpecified.InterruptMode = a2[7];
      v55 = *((_QWORD *)a2 + 2);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v54;
      Parameters.FullySpecified.Irql = v54;
      Parameters.FullySpecified.ProcessorEnableMask = v55;
      Parameters.Version = 1;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v6 + 472);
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
        v6[332] &= ~1u;
        *((_QWORD *)a2 + 4) = 0LL;
        USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_QWORD *)v6 + 730, 1);
        goto LABEL_81;
      }
      *((_QWORD *)a2 + 4) = *((_QWORD *)v6 + 236);
    }
    LODWORD(v22) = USBPORT_AllocateControllerCommonBuffers((__int64)DeviceObject, (__int64)a2);
    if ( (v22 & 0xC0000000) == 0xC0000000 )
      goto LABEL_81;
    goto LABEL_72;
  }
LABEL_81:
  v67 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v67 + 5) )
  {
    v68 = *((_QWORD *)v67 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v67 + 6) & *((_DWORD *)v67 + 8));
    *(_DWORD *)v68 = 1012159059;
    *(_QWORD *)(v68 + 8) = (int)v22;
    *(_QWORD *)(v68 + 16) = 0LL;
    *(_QWORD *)(v68 + 24) = 0LL;
  }
  return (unsigned int)v22;
}
