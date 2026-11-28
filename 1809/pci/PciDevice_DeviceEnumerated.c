/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C003C490
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0039400 (PciDeviceAssembleCustomProperties.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003A000 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0043790 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  _DWORD *v5; // r13
  int v6; // r14d
  ULONG v7; // r12d
  HANDLE v8; // rdi
  _DWORD *PoolWithTag; // r15
  int v10; // edi
  _DEVICE_OBJECT *v11; // rcx
  int v12; // r14d
  ULONG v13; // r12d
  HANDLE v14; // rdi
  _DWORD *v15; // r15
  int v16; // edi
  _DEVICE_OBJECT *v17; // rcx
  int v18; // r14d
  ULONG v19; // r12d
  HANDLE v20; // rdi
  _DWORD *v21; // r15
  NTSTATUS v22; // edi
  _DEVICE_OBJECT *v23; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v25; // rax
  _IRP *v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // r15d
  int v31; // eax
  _DEVICE_OBJECT *v32; // rcx
  int v33; // r14d
  HANDLE v34; // rdi
  _DWORD *v35; // r12
  NTSTATUS v36; // edi
  int v37; // r14d
  int v38; // ecx
  _OWORD *v39; // rax
  __int64 v40; // rdx
  DEVPROPKEY **v41; // rcx
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  bool v50; // zf
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  int *p_Data; // rbx
  __int64 v55; // rdi
  NTSTATUS v57; // eax
  NTSTATUS v58; // eax
  NTSTATUS v59; // eax
  NTSTATUS v60; // eax
  _DWORD *v61; // rax
  _DWORD *v62; // rax
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  __int64 v65; // rcx
  int v66; // r8d
  int v67; // r9d
  __int64 v68; // rcx
  PKEVENT v69; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  ULONG v71; // [rsp+40h] [rbp-C0h]
  _BYTE v72[4]; // [rsp+44h] [rbp-BCh] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v74; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v75; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length; // [rsp+54h] [rbp-ACh] BYREF
  NTSTATUS v77; // [rsp+58h] [rbp-A8h]
  NTSTATUS v78; // [rsp+5Ch] [rbp-A4h]
  HANDLE v79; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v80; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v81; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  ULONG v83; // [rsp+80h] [rbp-80h] BYREF
  ULONG v84; // [rsp+84h] [rbp-7Ch]
  ULONG v85; // [rsp+88h] [rbp-78h] BYREF
  ULONG v86; // [rsp+8Ch] [rbp-74h]
  ULONG v87; // [rsp+90h] [rbp-70h] BYREF
  ULONG v88; // [rsp+94h] [rbp-6Ch]
  ULONG v89; // [rsp+98h] [rbp-68h] BYREF
  HANDLE DeviceRegKey; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v92; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v93; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE v94; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v96; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING v97; // [rsp+E8h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK v98; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING v99; // [rsp+108h] [rbp+8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp+18h] BYREF
  _UNICODE_STRING v101; // [rsp+128h] [rbp+28h] BYREF
  _UNICODE_STRING v102; // [rsp+138h] [rbp+38h] BYREF
  _UNICODE_STRING v103; // [rsp+148h] [rbp+48h] BYREF
  struct _KEVENT Event; // [rsp+158h] [rbp+58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v106; // [rsp+1A0h] [rbp+A0h] BYREF
  _OBJECT_ATTRIBUTES v107; // [rsp+1D0h] [rbp+D0h] BYREF
  _OBJECT_ATTRIBUTES v108; // [rsp+200h] [rbp+100h] BYREF
  __int128 v109; // [rsp+238h] [rbp+138h]
  __int128 v110; // [rsp+248h] [rbp+148h]
  _QWORD v111[10]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v112[20]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char Data; // [rsp+2E4h] [rbp+1E4h] BYREF

  if ( (*(_QWORD *)(a3 + 1336) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(PDEVICE_OBJECT *)(a3 + 64), (_DWORD *)(a3 + 1416));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x200000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  v5 = 0LL;
  DeviceRegKey = 0LL;
  v84 = 0;
  v6 = 0;
  v7 = 0;
  if ( IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v8 = DeviceRegKey;
    KeyHandle = 0LL;
    ResultLength = 0;
    PoolWithTag = 0LL;
    v83 = 0;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v8;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v77 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    v10 = v77;
    if ( v77 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"SettleTimeRequired");
      v57 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v77 = v57;
      v10 = v57;
      if ( v57 == -1073741789 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
        if ( PoolWithTag )
        {
          v77 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v83);
          v10 = v77;
          if ( v77 >= 0 )
          {
            if ( PoolWithTag[1] == 4 )
            {
              ResultLength -= 12;
              v62 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
              v5 = v62;
              if ( v62 )
              {
                memmove(v62, PoolWithTag + 3, ResultLength);
                v7 = ResultLength;
                v84 = ResultLength;
              }
              else
              {
                v10 = -1073741670;
                v77 = -1073741670;
              }
            }
            else
            {
              v10 = -1073741811;
              v77 = -1073741811;
            }
          }
        }
        else
        {
          v10 = -1073741670;
          v77 = -1073741670;
        }
      }
      else if ( v57 >= 0 )
      {
        v10 = -1073741823;
        v77 = -1073741823;
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    if ( v10 >= 0 )
    {
      if ( v7 == 4 )
        v6 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v6 = 1;
    }
    v5 = 0LL;
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 80) + 680LL), 0x800000uLL);
  v11 = *(_DEVICE_OBJECT **)(a3 + 64);
  Handle = 0LL;
  v86 = 0;
  v12 = 0;
  v13 = 0;
  if ( IoOpenDeviceRegistryKey(v11, 1u, 0x20019u, &Handle) >= 0 )
  {
    v14 = Handle;
    v79 = 0LL;
    v74 = 0;
    v15 = 0LL;
    v85 = 0;
    RtlInitUnicodeString(&v101, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v106.Length = 48;
    v106.ObjectName = &v101;
    v106.RootDirectory = v14;
    v106.Attributes = 576;
    *(_OWORD *)&v106.SecurityDescriptor = 0LL;
    v78 = ZwOpenKey(&v79, 0x20019u, &v106);
    v16 = v78;
    if ( v78 >= 0 )
    {
      RtlInitUnicodeString(&v96, L"IgnoreErrorsDuringPLDR");
      v58 = ZwQueryValueKey(v79, &v96, KeyValuePartialInformation, 0LL, 0, &v74);
      v78 = v58;
      v16 = v58;
      if ( v58 == -1073741789 )
      {
        v15 = ExAllocatePoolWithTag((POOL_TYPE)257, v74, 0x42696350u);
        if ( v15 )
        {
          v78 = ZwQueryValueKey(v79, &v96, KeyValuePartialInformation, v15, v74, &v85);
          v16 = v78;
          if ( v78 >= 0 )
          {
            if ( v15[1] == 4 )
            {
              v74 -= 12;
              v63 = ExAllocatePoolWithTag((POOL_TYPE)257, v74, 0x42696350u);
              v5 = v63;
              if ( v63 )
              {
                memmove(v63, v15 + 3, v74);
                v13 = v74;
                v86 = v74;
              }
              else
              {
                v16 = -1073741670;
                v78 = -1073741670;
              }
            }
            else
            {
              v16 = -1073741811;
              v78 = -1073741811;
            }
          }
        }
        else
        {
          v16 = -1073741670;
          v78 = -1073741670;
        }
      }
      else if ( v58 >= 0 )
      {
        v16 = -1073741823;
        v78 = -1073741823;
      }
    }
    if ( v79 )
      ZwClose(v79);
    if ( v15 )
      ExFreePoolWithTag(v15, 0x42696350u);
    if ( v16 >= 0 )
    {
      if ( v13 == 4 )
        v12 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v12 = 1;
    }
    v5 = 0LL;
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v12 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x800000000uLL);
  v17 = *(_DEVICE_OBJECT **)(a3 + 64);
  v92 = 0LL;
  v88 = 0;
  v18 = 0;
  v19 = 0;
  if ( IoOpenDeviceRegistryKey(v17, 1u, 0x20019u, &v92) >= 0 )
  {
    v20 = v92;
    v80 = 0LL;
    v75 = 0;
    v21 = 0LL;
    v87 = 0;
    RtlInitUnicodeString(&v102, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v107.Length = 48;
    v107.ObjectName = &v102;
    v107.RootDirectory = v20;
    v107.Attributes = 576;
    *(_OWORD *)&v107.SecurityDescriptor = 0LL;
    v22 = ZwOpenKey(&v80, 0x20019u, &v107);
    if ( v22 >= 0 )
    {
      RtlInitUnicodeString(&v97, L"ForceSBR");
      v59 = ZwQueryValueKey(v80, &v97, KeyValuePartialInformation, 0LL, 0, &v75);
      v22 = v59;
      if ( v59 == -1073741789 )
      {
        v21 = ExAllocatePoolWithTag((POOL_TYPE)257, v75, 0x42696350u);
        if ( v21 )
        {
          v22 = ZwQueryValueKey(v80, &v97, KeyValuePartialInformation, v21, v75, &v87);
          if ( v22 >= 0 )
          {
            if ( v21[1] == 4 )
            {
              v75 -= 12;
              v64 = ExAllocatePoolWithTag((POOL_TYPE)257, v75, 0x42696350u);
              v5 = v64;
              if ( v64 )
              {
                memmove(v64, v21 + 3, v75);
                v19 = v75;
                v88 = v75;
              }
              else
              {
                v22 = -1073741670;
              }
            }
            else
            {
              v22 = -1073741811;
            }
          }
        }
        else
        {
          v22 = -1073741670;
        }
      }
      else if ( v59 >= 0 )
      {
        v22 = -1073741823;
      }
    }
    if ( v80 )
      ZwClose(v80);
    if ( v21 )
      ExFreePoolWithTag(v21, 0x42696350u);
    if ( v22 >= 0 )
    {
      if ( v19 == 4 )
        v18 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v18 = 1;
    }
    v5 = 0LL;
  }
  if ( v92 )
    ZwClose(v92);
  if ( v18 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x40000000000uLL);
  memset(v111, 0, 0x48uLL);
  v23 = *(_DEVICE_OBJECT **)(a3 + 64);
  *(_QWORD *)&v109 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v110 = v111;
  DWORD2(v109) = 65608;
  *((_QWORD *)&v110 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v23);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v25 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v98);
  v26 = v25;
  if ( v25 )
  {
    v27 = v109;
    v25->IoStatus.Status = -1073741637;
    v28 = v110;
    v25->IoStatus.Information = 0LL;
    CurrentStackLocation = v25->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v27;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v28;
    Status = IofCallDriver(AttachedDeviceReference, v26);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v98.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v98.Status;
      goto LABEL_47;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_47:
  if ( Status >= 0 )
  {
    Status = ((__int64 (__fastcall *)(_QWORD, _BYTE *))v111[6])(v111[1], v72);
    if ( Status >= 0 && v72[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x20000000uLL);
    if ( v111[3] )
      ((void (__fastcall *)(_QWORD))v111[3])(v111[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1084) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1084) = 3;
  }
  v31 = *(_DWORD *)(a3 + 1084);
  if ( v31 )
    goto LABEL_115;
  v32 = *(_DEVICE_OBJECT **)(a3 + 64);
  v93 = 0LL;
  v71 = 0;
  v33 = 0;
  if ( IoOpenDeviceRegistryKey(v32, 1u, 0x20019u, &v93) >= 0 )
  {
    v34 = v93;
    v81 = 0LL;
    Length = 0;
    v35 = 0LL;
    v89 = 0;
    RtlInitUnicodeString(&v103, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v108.Length = 48;
    v108.ObjectName = &v103;
    v108.RootDirectory = v34;
    v108.Attributes = 576;
    *(_OWORD *)&v108.SecurityDescriptor = 0LL;
    v36 = ZwOpenKey(&v81, 0x20019u, &v108);
    if ( v36 >= 0 )
    {
      RtlInitUnicodeString(&v99, L"D3ColdSupported");
      v60 = ZwQueryValueKey(v81, &v99, KeyValuePartialInformation, 0LL, 0, &Length);
      v36 = v60;
      if ( v60 == -1073741789 )
      {
        v5 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
        if ( v5 )
        {
          v36 = ZwQueryValueKey(v81, &v99, KeyValuePartialInformation, v5, Length, &v89);
          if ( v36 >= 0 )
          {
            if ( v5[1] == 4 )
            {
              Length -= 12;
              v61 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              v35 = v61;
              if ( v61 )
              {
                memmove(v61, v5 + 3, Length);
                v71 = Length;
              }
              else
              {
                v36 = -1073741670;
              }
            }
            else
            {
              v36 = -1073741811;
            }
          }
        }
        else
        {
          v36 = -1073741670;
        }
      }
      else if ( v60 >= 0 )
      {
        v36 = -1073741823;
      }
    }
    if ( v81 )
      ZwClose(v81);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x42696350u);
    if ( v36 >= 0 )
    {
      if ( v71 == 4 )
      {
        v33 = 3;
        if ( *v35 )
          v33 = 2;
      }
      ExFreePoolWithTag(v35, 0x42696350u);
    }
    else
    {
      v33 = 1;
    }
  }
  if ( v93 )
    ZwClose(v93);
  v37 = v33 - 2;
  if ( v37 )
  {
    if ( v37 == 1 )
      *(_DWORD *)(a3 + 1084) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1084) = 3;
  }
  v38 = *(_DWORD *)(a3 + 1084);
  if ( !v38 )
  {
    v38 = 0;
    if ( (*(_QWORD *)(a3 + 1352) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 44) == 1
      && (*(_QWORD *)(a3 + 1336) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1084) = 3;
      v38 = 3;
    }
  }
  if ( v38 == 3 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    v31 = *(_DWORD *)(a3 + 1084);
LABEL_115:
    if ( v31 == 3 && *(_DWORD *)(a3 + 1032) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
      PciSetHardwarePowerStatePassive(a3, 1);
      *(_DWORD *)(a3 + 1032) = 1;
      v65 = *(_QWORD *)(a3 + 80);
      *(_QWORD *)(a3 + 1304) = MEMORY[0xFFFFF78000000008];
      PciBus_PowerReference(v65, 1, v66, v67);
    }
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &v94);
      if ( Status < 0 )
      {
        v68 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v68 + 680) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(v69) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v68 + 808),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_fe37415d1c6c31bf29bf31132a013c81_Traceguids,
            v69,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4);
        }
      }
      else
      {
        ZwClose(v94);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v39 = v112;
  v40 = 8LL;
  v41 = &PciDeviceDefaultPropertyList;
  do
  {
    v39 += 8;
    v42 = *(_OWORD *)v41;
    v43 = *((_OWORD *)v41 + 1);
    v41 += 16;
    *(v39 - 8) = v42;
    v44 = *((_OWORD *)v41 - 6);
    *(v39 - 7) = v43;
    v45 = *((_OWORD *)v41 - 5);
    *(v39 - 6) = v44;
    v46 = *((_OWORD *)v41 - 4);
    *(v39 - 5) = v45;
    v47 = *((_OWORD *)v41 - 3);
    *(v39 - 4) = v46;
    v48 = *((_OWORD *)v41 - 2);
    *(v39 - 3) = v47;
    v49 = *((_OWORD *)v41 - 1);
    *(v39 - 2) = v48;
    *(v39 - 1) = v49;
    --v40;
  }
  while ( v40 );
  v50 = *(_BYTE *)(a3 + 44) == 0;
  v51 = *((_OWORD *)v41 + 1);
  *v39 = *(_OWORD *)v41;
  v52 = *((_OWORD *)v41 + 2);
  v39[1] = v51;
  v53 = *((_OWORD *)v41 + 3);
  v39[2] = v52;
  v39[3] = v53;
  if ( v50 )
    PciDeviceAssembleCustomProperties(a3, (unsigned __int64)v112);
  else
    PciBridgeAssembleCustomProperties(a3, v112);
  p_Data = (int *)&Data;
  v55 = 34LL;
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
    --v55;
  }
  while ( v55 );
  return 0LL;
}
