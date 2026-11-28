/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C0039C90
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 *     PciGetRegistryValue @ 0x1C003A900 (PciGetRegistryValue.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0040C00 (PciBridgeAssembleCustomProperties.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0041450 (PciDeviceAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  int v5; // edi
  _DEVICE_OBJECT *v6; // rcx
  int v7; // edi
  _DEVICE_OBJECT *v8; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v10; // rax
  _IRP *v11; // rdx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // r14d
  int v16; // eax
  _DEVICE_OBJECT *v17; // rcx
  int v18; // edi
  int v19; // edi
  int v20; // ecx
  _OWORD *v21; // rax
  __int64 v22; // rdx
  DEVPROPKEY **v23; // rcx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  int *p_Data; // rbx
  __int64 v36; // rdi
  __int64 v38; // rcx
  int v39; // r8d
  int v40; // r9d
  __int64 v41; // rcx
  PKEVENT v42; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  _BYTE v44[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+44h] [rbp-BCh] BYREF
  int v46; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v47[3]; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v49; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v50; // [rsp+68h] [rbp-98h] BYREF
  PVOID v51; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v53; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK v54; // [rsp+88h] [rbp-78h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp-68h] BYREF
  __int128 v56; // [rsp+B8h] [rbp-48h]
  __int128 v57; // [rsp+C8h] [rbp-38h]
  _QWORD v58[10]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v59[20]; // [rsp+150h] [rbp+50h] BYREF
  char Data; // [rsp+164h] [rbp+64h] BYREF

  if ( (*(_QWORD *)(a3 + 1328) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(_QWORD *)(a3 + 64), a3 + 1408);
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1328), 0x200000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  *(_QWORD *)&v47[1] = 0LL;
  v50 = 0LL;
  v5 = 0;
  v45 = 0;
  if ( IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, (PHANDLE)&v47[1]) >= 0 )
  {
    if ( (int)PciGetRegistryValue(L"SettleTimeRequired", (__int64)&v50, (__int64)&v45) >= 0 )
    {
      if ( v45 == 4 )
        v5 = 3 - (*(_DWORD *)v50 != 0);
      ExFreePoolWithTag(v50, 0x42696350u);
    }
    else
    {
      v5 = 1;
    }
  }
  if ( *(_QWORD *)&v47[1] )
    ZwClose(*(HANDLE *)&v47[1]);
  if ( v5 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 80) + 656LL), 0x800000uLL);
  v6 = *(_DEVICE_OBJECT **)(a3 + 64);
  Handle = 0LL;
  v51 = 0LL;
  v7 = 0;
  v46 = 0;
  if ( IoOpenDeviceRegistryKey(v6, 1u, 0x20019u, &Handle) >= 0 )
  {
    if ( (int)PciGetRegistryValue(L"IgnoreErrorsDuringPLDR", (__int64)&v51, (__int64)&v46) >= 0 )
    {
      if ( v46 == 4 )
        v7 = 3 - (*(_DWORD *)v51 != 0);
      ExFreePoolWithTag(v51, 0x42696350u);
    }
    else
    {
      v7 = 1;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v7 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1328), 0x800000000uLL);
  memset(v58, 0, 0x48uLL);
  v8 = *(_DEVICE_OBJECT **)(a3 + 64);
  *(_QWORD *)&v56 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v57 = v58;
  DWORD2(v56) = 65608;
  *((_QWORD *)&v57 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v8);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v10 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v54);
  v11 = v10;
  if ( v10 )
  {
    v12 = v56;
    v10->IoStatus.Status = -1073741637;
    v13 = v57;
    v10->IoStatus.Information = 0LL;
    CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v12;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v13;
    Status = IofCallDriver(AttachedDeviceReference, v11);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v54.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v54.Status;
      goto LABEL_22;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_22:
  if ( Status >= 0 )
  {
    Status = ((__int64 (__fastcall *)(_QWORD, _BYTE *))v58[6])(v58[1], v44);
    if ( Status >= 0 && v44[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1328), 0x20000000uLL);
    if ( v58[3] )
      ((void (__fastcall *)(_QWORD))v58[3])(v58[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1084) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1084) = 3;
  }
  v16 = *(_DWORD *)(a3 + 1084);
  if ( v16 )
    goto LABEL_68;
  v17 = *(_DEVICE_OBJECT **)(a3 + 64);
  v49 = 0LL;
  P = 0LL;
  v18 = 0;
  v47[0] = 0;
  if ( IoOpenDeviceRegistryKey(v17, 1u, 0x20019u, &v49) >= 0 )
  {
    if ( (int)PciGetRegistryValue(L"D3ColdSupported", (__int64)&P, (__int64)v47) >= 0 )
    {
      if ( v47[0] == 4 )
      {
        v18 = 3;
        if ( *(_DWORD *)P )
          v18 = 2;
      }
      ExFreePoolWithTag(P, 0x42696350u);
    }
    else
    {
      v18 = 1;
    }
  }
  if ( v49 )
    ZwClose(v49);
  v19 = v18 - 2;
  if ( v19 )
  {
    if ( v19 == 1 )
      *(_DWORD *)(a3 + 1084) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1084) = 3;
  }
  v20 = *(_DWORD *)(a3 + 1084);
  if ( !v20 )
  {
    v20 = 0;
    if ( (*(_QWORD *)(a3 + 1344) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 44) == 1
      && (*(_QWORD *)(a3 + 1328) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1084) = 3;
      v20 = 3;
    }
  }
  if ( v20 == 3 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    v16 = *(_DWORD *)(a3 + 1084);
LABEL_68:
    if ( v16 == 3 && *(_DWORD *)(a3 + 1032) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
      PciSetHardwarePowerStatePassive(a3, 1);
      *(_DWORD *)(a3 + 1032) = 1;
      v38 = *(_QWORD *)(a3 + 80);
      *(_QWORD *)(a3 + 1304) = MEMORY[0xFFFFF78000000008];
      PciBus_PowerReference(v38, 1, v39, v40);
    }
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &v53);
      if ( Status < 0 )
      {
        v41 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v41 + 656) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(v42) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v41 + 776),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_11858626ac08354239f21da4bc87915b_Traceguids,
            v42,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4);
        }
      }
      else
      {
        ZwClose(v53);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v21 = v59;
  v22 = 8LL;
  v23 = &PciDeviceDefaultPropertyList;
  do
  {
    v21 += 8;
    v24 = *(_OWORD *)v23;
    v25 = *((_OWORD *)v23 + 1);
    v23 += 16;
    *(v21 - 8) = v24;
    v26 = *((_OWORD *)v23 - 6);
    *(v21 - 7) = v25;
    v27 = *((_OWORD *)v23 - 5);
    *(v21 - 6) = v26;
    v28 = *((_OWORD *)v23 - 4);
    *(v21 - 5) = v27;
    v29 = *((_OWORD *)v23 - 3);
    *(v21 - 4) = v28;
    v30 = *((_OWORD *)v23 - 2);
    *(v21 - 3) = v29;
    v31 = *((_OWORD *)v23 - 1);
    *(v21 - 2) = v30;
    *(v21 - 1) = v31;
    --v22;
  }
  while ( v22 );
  v32 = *((_OWORD *)v23 + 1);
  *v21 = *(_OWORD *)v23;
  v33 = *((_OWORD *)v23 + 2);
  v21[1] = v32;
  v34 = *((_OWORD *)v23 + 3);
  v21[2] = v33;
  v21[3] = v34;
  if ( *(_BYTE *)(a3 + 44) )
    PciBridgeAssembleCustomProperties(a3, v59);
  else
    PciDeviceAssembleCustomProperties(a3, v59);
  p_Data = (int *)&Data;
  v36 = 34LL;
  do
  {
    if ( p_Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a3 + 64),
        *(const DEVPROPKEY **)(p_Data - 5),
        0,
        *(p_Data - 3),
        *(p_Data - 2),
        *(p_Data - 1),
        p_Data);
    p_Data += 8;
    --v36;
  }
  while ( v36 );
  return 0LL;
}
