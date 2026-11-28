/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C0043CF0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     PciDeviceCleanupStaleCustomProperties @ 0x1C00363C4 (PciDeviceCleanupStaleCustomProperties.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043490 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0044D20 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0046DB0 (PciBridgeAssembleCustomProperties.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r12
  _DEVICE_OBJECT *v5; // rcx
  int v6; // r15d
  ULONG v7; // r13d
  HANDLE v8; // rdi
  _DWORD *PoolWithTag; // r14
  int v10; // edi
  NTSTATUS v11; // eax
  _DWORD *v12; // rax
  _DEVICE_OBJECT *v13; // rcx
  int v14; // r15d
  ULONG v15; // r13d
  HANDLE v16; // rdi
  _DWORD *v17; // r14
  int v18; // edi
  NTSTATUS v19; // eax
  _DWORD *v20; // rax
  _DEVICE_OBJECT *v21; // rcx
  int v22; // r15d
  ULONG v23; // r13d
  HANDLE v24; // rdi
  _DWORD *v25; // r14
  NTSTATUS v26; // edi
  NTSTATUS v27; // eax
  _DWORD *v28; // rax
  _DEVICE_OBJECT *v29; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v31; // rax
  _IRP *v32; // rdx
  NTSTATUS Status; // r15d
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v37; // eax
  _DEVICE_OBJECT *v38; // rcx
  int v39; // r14d
  HANDLE v40; // rdi
  _DWORD *v41; // r13
  NTSTATUS v42; // edi
  NTSTATUS v43; // eax
  _DWORD *v44; // rax
  int v45; // r14d
  int v46; // ecx
  __int64 v47; // rcx
  int v48; // r8d
  int v49; // r9d
  int v50; // edx
  _OWORD *v52; // rax
  __int64 v53; // rdx
  DEVPROPKEY **v54; // rcx
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  bool v63; // zf
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  int *p_Data; // rbx
  __int64 v70; // rdi
  ULONG v71; // [rsp+40h] [rbp-C0h]
  _BYTE v72[4]; // [rsp+44h] [rbp-BCh] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v75; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v76; // [rsp+54h] [rbp-ACh] BYREF
  NTSTATUS v77; // [rsp+58h] [rbp-A8h]
  NTSTATUS v78; // [rsp+5Ch] [rbp-A4h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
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
  HANDLE v91; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v92; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v93; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING ValueName; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v95; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v96; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING v98; // [rsp+100h] [rbp+0h] BYREF
  HANDLE v99; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp+18h] BYREF
  _UNICODE_STRING v101; // [rsp+128h] [rbp+28h] BYREF
  _UNICODE_STRING v102; // [rsp+138h] [rbp+38h] BYREF
  _UNICODE_STRING v103; // [rsp+148h] [rbp+48h] BYREF
  struct _KEVENT Event; // [rsp+158h] [rbp+58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v106; // [rsp+1A0h] [rbp+A0h] BYREF
  _OBJECT_ATTRIBUTES v107; // [rsp+1D0h] [rbp+D0h] BYREF
  _OBJECT_ATTRIBUTES v108; // [rsp+200h] [rbp+100h] BYREF
  __int64 v109; // [rsp+230h] [rbp+130h] BYREF
  __int64 v110; // [rsp+238h] [rbp+138h]
  __int64 v111; // [rsp+240h] [rbp+140h]
  void (__fastcall *v112)(__int64); // [rsp+248h] [rbp+148h]
  __int64 v113; // [rsp+250h] [rbp+150h]
  __int64 v114; // [rsp+258h] [rbp+158h]
  __int64 (__fastcall *v115)(__int64, _BYTE *); // [rsp+260h] [rbp+160h]
  __int64 v116; // [rsp+268h] [rbp+168h]
  __int64 v117; // [rsp+270h] [rbp+170h]
  __int128 v118; // [rsp+288h] [rbp+188h]
  __int128 v119; // [rsp+298h] [rbp+198h]
  _BYTE v120[20]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char Data; // [rsp+2E4h] [rbp+1E4h] BYREF

  v3 = 0LL;
  HIDWORD(v118) = 0;
  if ( (*(_QWORD *)(a3 + 1384) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(_DEVICE_OBJECT **)(a3 + 112));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x200000000uLL);
  }
  v5 = *(_DEVICE_OBJECT **)(a3 + 112);
  DeviceRegKey = 0LL;
  v84 = 0;
  v6 = 0;
  v7 = 0;
  if ( IoOpenDeviceRegistryKey(v5, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v8 = DeviceRegKey;
    KeyHandle = 0LL;
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = 0LL;
    PoolWithTag = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    ResultLength = 0;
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
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v77 = v11;
      v10 = v11;
      if ( v11 == -1073741789 )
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
              v12 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
              v3 = v12;
              if ( v12 )
              {
                memmove(v12, PoolWithTag + 3, ResultLength);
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
      else if ( v11 >= 0 )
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
        v6 = 3 - (*v3 != 0);
      ExFreePoolWithTag(v3, 0x42696350u);
    }
    else
    {
      v6 = 1;
    }
    v3 = 0LL;
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 128) + 728LL), 0x800000uLL);
  v13 = *(_DEVICE_OBJECT **)(a3 + 112);
  v91 = 0LL;
  v86 = 0;
  v14 = 0;
  v15 = 0;
  if ( IoOpenDeviceRegistryKey(v13, 1u, 0x20019u, &v91) >= 0 )
  {
    v16 = v91;
    Handle = 0LL;
    *(_QWORD *)&v95.Length = 0LL;
    v95.Buffer = 0LL;
    v17 = 0LL;
    memset(&v106, 0, sizeof(v106));
    *(_QWORD *)&v101.Length = 0LL;
    v101.Buffer = 0LL;
    Length = 0;
    v85 = 0;
    RtlInitUnicodeString(&v101, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v106.Length = 48;
    v106.ObjectName = &v101;
    v106.RootDirectory = v16;
    v106.Attributes = 576;
    *(_OWORD *)&v106.SecurityDescriptor = 0LL;
    v78 = ZwOpenKey(&Handle, 0x20019u, &v106);
    v18 = v78;
    if ( v78 >= 0 )
    {
      RtlInitUnicodeString(&v95, L"IgnoreErrorsDuringPLDR");
      v19 = ZwQueryValueKey(Handle, &v95, KeyValuePartialInformation, 0LL, 0, &Length);
      v78 = v19;
      v18 = v19;
      if ( v19 == -1073741789 )
      {
        v17 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
        if ( v17 )
        {
          v78 = ZwQueryValueKey(Handle, &v95, KeyValuePartialInformation, v17, Length, &v85);
          v18 = v78;
          if ( v78 >= 0 )
          {
            if ( v17[1] == 4 )
            {
              Length -= 12;
              v20 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              v3 = v20;
              if ( v20 )
              {
                memmove(v20, v17 + 3, Length);
                v15 = Length;
                v86 = Length;
              }
              else
              {
                v18 = -1073741670;
                v78 = -1073741670;
              }
            }
            else
            {
              v18 = -1073741811;
              v78 = -1073741811;
            }
          }
        }
        else
        {
          v18 = -1073741670;
          v78 = -1073741670;
        }
      }
      else if ( v19 >= 0 )
      {
        v18 = -1073741823;
        v78 = -1073741823;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x42696350u);
    if ( v18 >= 0 )
    {
      if ( v15 == 4 )
        v14 = 3 - (*v3 != 0);
      ExFreePoolWithTag(v3, 0x42696350u);
    }
    else
    {
      v14 = 1;
    }
    v3 = 0LL;
  }
  if ( v91 )
    ZwClose(v91);
  if ( v14 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x800000000uLL);
  v21 = *(_DEVICE_OBJECT **)(a3 + 112);
  v92 = 0LL;
  v88 = 0;
  v22 = 0;
  v23 = 0;
  if ( IoOpenDeviceRegistryKey(v21, 1u, 0x20019u, &v92) >= 0 )
  {
    v24 = v92;
    v80 = 0LL;
    *(_QWORD *)&v96.Length = 0LL;
    v96.Buffer = 0LL;
    v25 = 0LL;
    memset(&v107, 0, sizeof(v107));
    *(_QWORD *)&v102.Length = 0LL;
    v102.Buffer = 0LL;
    v75 = 0;
    v87 = 0;
    RtlInitUnicodeString(&v102, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v107.Length = 48;
    v107.ObjectName = &v102;
    v107.RootDirectory = v24;
    v107.Attributes = 576;
    *(_OWORD *)&v107.SecurityDescriptor = 0LL;
    v26 = ZwOpenKey(&v80, 0x20019u, &v107);
    if ( v26 >= 0 )
    {
      RtlInitUnicodeString(&v96, L"ForceSBR");
      v27 = ZwQueryValueKey(v80, &v96, KeyValuePartialInformation, 0LL, 0, &v75);
      v26 = v27;
      if ( v27 == -1073741789 )
      {
        v25 = ExAllocatePoolWithTag((POOL_TYPE)257, v75, 0x42696350u);
        if ( v25 )
        {
          v26 = ZwQueryValueKey(v80, &v96, KeyValuePartialInformation, v25, v75, &v87);
          if ( v26 >= 0 )
          {
            if ( v25[1] == 4 )
            {
              v75 -= 12;
              v28 = ExAllocatePoolWithTag((POOL_TYPE)257, v75, 0x42696350u);
              v3 = v28;
              if ( v28 )
              {
                memmove(v28, v25 + 3, v75);
                v23 = v75;
                v88 = v75;
              }
              else
              {
                v26 = -1073741670;
              }
            }
            else
            {
              v26 = -1073741811;
            }
          }
        }
        else
        {
          v26 = -1073741670;
        }
      }
      else if ( v27 >= 0 )
      {
        v26 = -1073741823;
      }
    }
    if ( v80 )
      ZwClose(v80);
    if ( v25 )
      ExFreePoolWithTag(v25, 0x42696350u);
    if ( v26 >= 0 )
    {
      if ( v23 == 4 )
        v22 = 3 - (*v3 != 0);
      ExFreePoolWithTag(v3, 0x42696350u);
    }
    else
    {
      v22 = 1;
    }
    v3 = 0LL;
  }
  if ( v92 )
    ZwClose(v92);
  if ( v22 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x40000000000uLL);
  v29 = *(_DEVICE_OBJECT **)(a3 + 112);
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  *(_QWORD *)&v118 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v119 = &v109;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  DWORD2(v118) = 65608;
  *((_QWORD *)&v119 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v29);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v31 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v32 = v31;
  if ( v31 )
  {
    v34 = v118;
    v31->IoStatus.Status = -1073741637;
    v35 = v119;
    v31->IoStatus.Information = 0LL;
    CurrentStackLocation = v31->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v34;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v35;
    Status = IofCallDriver(AttachedDeviceReference, v32);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = IoStatusBlock.Status;
      goto LABEL_92;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_92:
  if ( Status >= 0 )
  {
    Status = v115(v110, v72);
    if ( Status >= 0 && v72[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x20000000uLL);
    if ( v112 )
      v112(v110);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1132) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1132) = 3;
  }
  v37 = *(_DWORD *)(a3 + 1132);
  if ( v37 )
    goto LABEL_138;
  v38 = *(_DEVICE_OBJECT **)(a3 + 112);
  v93 = 0LL;
  v71 = 0;
  v39 = 0;
  if ( IoOpenDeviceRegistryKey(v38, 1u, 0x20019u, &v93) >= 0 )
  {
    v40 = v93;
    v81 = 0LL;
    *(_QWORD *)&v98.Length = 0LL;
    v98.Buffer = 0LL;
    v41 = 0LL;
    memset(&v108, 0, sizeof(v108));
    *(_QWORD *)&v103.Length = 0LL;
    v103.Buffer = 0LL;
    v76 = 0;
    v89 = 0;
    RtlInitUnicodeString(&v103, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v108.Length = 48;
    v108.ObjectName = &v103;
    v108.RootDirectory = v40;
    v108.Attributes = 576;
    *(_OWORD *)&v108.SecurityDescriptor = 0LL;
    v42 = ZwOpenKey(&v81, 0x20019u, &v108);
    if ( v42 >= 0 )
    {
      RtlInitUnicodeString(&v98, L"D3ColdSupported");
      v43 = ZwQueryValueKey(v81, &v98, KeyValuePartialInformation, 0LL, 0, &v76);
      v42 = v43;
      if ( v43 == -1073741789 )
      {
        v41 = ExAllocatePoolWithTag((POOL_TYPE)257, v76, 0x42696350u);
        if ( v41 )
        {
          v42 = ZwQueryValueKey(v81, &v98, KeyValuePartialInformation, v41, v76, &v89);
          if ( v42 >= 0 )
          {
            if ( v41[1] == 4 )
            {
              v76 -= 12;
              v44 = ExAllocatePoolWithTag((POOL_TYPE)257, v76, 0x42696350u);
              v3 = v44;
              if ( v44 )
              {
                memmove(v44, v41 + 3, v76);
                v71 = v76;
              }
              else
              {
                v42 = -1073741670;
              }
            }
            else
            {
              v42 = -1073741811;
            }
          }
        }
        else
        {
          v42 = -1073741670;
        }
      }
      else if ( v43 >= 0 )
      {
        v42 = -1073741823;
      }
    }
    if ( v81 )
      ZwClose(v81);
    if ( v41 )
      ExFreePoolWithTag(v41, 0x42696350u);
    if ( v42 >= 0 )
    {
      if ( v71 == 4 )
        v39 = 3 - (*v3 != 0);
      ExFreePoolWithTag(v3, 0x42696350u);
    }
    else
    {
      v39 = 1;
    }
  }
  if ( v93 )
    ZwClose(v93);
  v45 = v39 - 2;
  if ( v45 )
  {
    if ( v45 == 1 )
      *(_DWORD *)(a3 + 1132) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1132) = 3;
  }
  v46 = *(_DWORD *)(a3 + 1132);
  if ( !v46 )
  {
    v46 = 0;
    if ( (*(_QWORD *)(a3 + 1408) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 48) == 1
      && (*(_QWORD *)(a3 + 1384) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1132) = 3;
      v46 = 3;
    }
  }
  if ( v46 == 3 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 0);
    v37 = *(_DWORD *)(a3 + 1132);
LABEL_138:
    if ( v37 == 3 && *(_DWORD *)(a3 + 1080) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 112), DevicePowerState, (POWER_STATE)1);
      PciSetHardwarePowerStatePassive(a3, 1LL);
      *(_DWORD *)(a3 + 1080) = 1;
      v47 = *(_QWORD *)(a3 + 128);
      *(_QWORD *)(a3 + 1352) = MEMORY[0xFFFFF78000000008];
      PciBus_PowerReference(v47, 1, v48, v49);
    }
  }
  if ( *(_BYTE *)(a3 + 41) == 6 )
  {
    if ( *(_BYTE *)(a3 + 42) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 112), 2u, 0x1F0000u, &v99);
      if ( Status < 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 128) + 728LL) & 0x200000) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            v50 = *(_DWORD *)(a3 + 32) & 0x1F;
            LOBYTE(v50) = 3;
            WPP_RECORDER_SF_DD(
              *(_QWORD *)(*(_QWORD *)(a3 + 128) + 856LL),
              v50,
              2,
              10,
              (__int64)&WPP_2e59658e2c63318f06bd40368d7cf1c7_Traceguids,
              *(_BYTE *)(a3 + 32) & 0x1F,
              (*(_DWORD *)(a3 + 32) >> 5) & 7);
          }
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4LL);
        }
      }
      else
      {
        ZwClose(v99);
      }
    }
    if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
      return (unsigned int)Status;
  }
  v52 = v120;
  v53 = 8LL;
  v54 = &PciDeviceDefaultPropertyList;
  do
  {
    v52 += 8;
    v55 = *(_OWORD *)v54;
    v56 = *((_OWORD *)v54 + 1);
    v54 += 16;
    *(v52 - 8) = v55;
    v57 = *((_OWORD *)v54 - 6);
    *(v52 - 7) = v56;
    v58 = *((_OWORD *)v54 - 5);
    *(v52 - 6) = v57;
    v59 = *((_OWORD *)v54 - 4);
    *(v52 - 5) = v58;
    v60 = *((_OWORD *)v54 - 3);
    *(v52 - 4) = v59;
    v61 = *((_OWORD *)v54 - 2);
    *(v52 - 3) = v60;
    v62 = *((_OWORD *)v54 - 1);
    *(v52 - 2) = v61;
    *(v52 - 1) = v62;
    --v53;
  }
  while ( v53 );
  v63 = *(_BYTE *)(a3 + 48) == 0;
  v64 = *((_OWORD *)v54 + 1);
  *v52 = *(_OWORD *)v54;
  v65 = *((_OWORD *)v54 + 2);
  v52[1] = v64;
  v66 = *((_OWORD *)v54 + 3);
  v52[2] = v65;
  v67 = *((_OWORD *)v54 + 4);
  v52[3] = v66;
  v68 = *((_OWORD *)v54 + 5);
  v52[4] = v67;
  v52[5] = v68;
  if ( v63 )
    PciDeviceAssembleCustomProperties(a3, v120);
  else
    PciBridgeAssembleCustomProperties(a3, v120);
  PciDeviceCleanupStaleCustomProperties(a3, (__int64)v120);
  p_Data = (int *)&Data;
  v70 = 35LL;
  do
  {
    if ( p_Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a3 + 112),
        *(const DEVPROPKEY **)(p_Data - 5),
        0,
        *(p_Data - 3),
        *(p_Data - 2),
        *(p_Data - 1),
        p_Data);
    p_Data += 8;
    --v70;
  }
  while ( v70 );
  return 0LL;
}
