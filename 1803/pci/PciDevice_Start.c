/*
 * XREFs of PciDevice_Start @ 0x1C0038690
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0003DF0 (PciDeviceCallCritical.c)
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     PciProgramInterruptResource @ 0x1C0004C40 (PciProgramInterruptResource.c)
 *     RtlStringCbPrintfW @ 0x1C0005AB0 (RtlStringCbPrintfW.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006360 (WPP_RECORDER_SF_qL.c)
 *     PciSubtractiveDecodeBridge @ 0x1C00069D4 (PciSubtractiveDecodeBridge.c)
 *     PciDeviceEnableAtomics @ 0x1C0006B88 (PciDeviceEnableAtomics.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memcmp @ 0x1C000C3F0 (memcmp.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 *     PciKsrInvalidatePersitedCommandRegister @ 0x1C001C2DC (PciKsrInvalidatePersitedCommandRegister.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     ExpressInitializeObffValue @ 0x1C0040A94 (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C004112C (ExpressInitializeLtrValue.c)
 *     PciProcessStartResources @ 0x1C0045800 (PciProcessStartResources.c)
 *     ExpressBridgeRegisterDeviceForAspmCallback @ 0x1C004F8AC (ExpressBridgeRegisterDeviceForAspmCallback.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C004FC34 (ExpressPortFindOptInOptOutPolicy.c)
 *     PciEnableAcsForHierarchy @ 0x1C00521B4 (PciEnableAcsForHierarchy.c)
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v5; // r14
  __int64 result; // rax
  ULONGLONG v7; // rdx
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r9d
  _DEVICE_OBJECT *v11; // rcx
  int started; // esi
  _DEVICE_OBJECT *v13; // rbx
  unsigned int *PoolWithTag; // r14
  __int16 v15; // bx
  char *v16; // rax
  unsigned __int64 v17; // r8
  char v18; // dl
  __int16 v19; // cx
  _DWORD *v20; // rbx
  __int128 *v21; // rax
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rbx
  __int64 v32; // rcx
  int v33; // ebx
  HANDLE v34; // rbx
  ULONG v35; // r12d
  void *v36; // r15
  _DWORD *v37; // r14
  NTSTATUS v38; // eax
  PVOID v39; // rax
  __int16 v40; // cx
  unsigned __int8 v41; // al
  __int64 v42; // xmm1_8
  __int64 v43; // rcx
  __int64 v44; // rax
  bool v45; // zf
  const struct _TlgProvider_t *v46; // rcx
  const GUID *v47; // r8
  const GUID *v48; // r9
  __int64 v49; // rsi
  __int64 v50; // r14
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-E0h]
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v54; // [rsp+44h] [rbp-BCh]
  ULONG BufferLength; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v57; // [rsp+58h] [rbp-A8h]
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v59; // [rsp+68h] [rbp-98h] BYREF
  int v60; // [rsp+70h] [rbp-90h] BYREF
  int v61; // [rsp+74h] [rbp-8Ch] BYREF
  int v62; // [rsp+78h] [rbp-88h] BYREF
  int v63; // [rsp+7Ch] [rbp-84h] BYREF
  int v64; // [rsp+80h] [rbp-80h] BYREF
  ULONG v65; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v66; // [rsp+88h] [rbp-78h] BYREF
  ULONG v67; // [rsp+8Ch] [rbp-74h]
  HANDLE DeviceRegKey; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v69; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES v73; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v74[24]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE Data[14]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v76; // [rsp+14Eh] [rbp+4Eh]
  __int16 v77; // [rsp+156h] [rbp+56h]
  _BYTE Buf2[272]; // [rsp+260h] [rbp+160h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+370h] [rbp+270h] BYREF
  int *v80; // [rsp+390h] [rbp+290h]
  __int64 v81; // [rsp+398h] [rbp+298h]
  int *v82; // [rsp+3A0h] [rbp+2A0h]
  __int64 v83; // [rsp+3A8h] [rbp+2A8h]
  int *v84; // [rsp+3B0h] [rbp+2B0h]
  __int64 v85; // [rsp+3B8h] [rbp+2B8h]
  int *v86; // [rsp+3C0h] [rbp+2C0h]
  __int64 v87; // [rsp+3C8h] [rbp+2C8h]
  int *v88; // [rsp+3D0h] [rbp+2D0h]
  __int64 v89; // [rsp+3D8h] [rbp+2D8h]
  wchar_t pszDest[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t v91[16]; // [rsp+400h] [rbp+300h] BYREF

  v5 = 0;
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a3 + 1328);
    if ( (v8 & 0x10) != 0 )
    {
LABEL_88:
      started = -1073741808;
      goto LABEL_89;
    }
    if ( *(_BYTE *)(a3 + 44) == 1 && *(_BYTE *)(a3 + 50) && (v8 & 0x8000000000LL) != 0 )
    {
      if ( (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn((TraceLoggingHProvider)0x8000000000LL, v7) )
      {
        v60 = *(unsigned __int16 *)(a3 + 32);
        v61 = *(unsigned __int16 *)(a3 + 34);
        v62 = *(unsigned __int8 *)(a3 + 36);
        v63 = *(unsigned __int16 *)(a3 + 40);
        v64 = *(unsigned __int16 *)(a3 + 42);
        v80 = &v60;
        v82 = &v61;
        v84 = &v62;
        v86 = &v63;
        v88 = &v64;
        v81 = 4LL;
        v83 = 4LL;
        v85 = 4LL;
        v87 = 4LL;
        v89 = 4LL;
        TlgWrite(v46, &unk_1C0022B3B, v47, v48, 7u, &pData);
      }
      goto LABEL_88;
    }
    if ( *(_DWORD *)(a3 + 1392) )
    {
      started = -1073741823;
      goto LABEL_89;
    }
    if ( (v8 & 0x2000000000LL) != 0 )
      PciEnableAcsForHierarchy(a3, 12LL, 12LL);
    if ( *(_DWORD *)(a3 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v74) < 0
        || !PciIsSameDevice(a3, (__int64)v74) )
      {
        *(_DWORD *)(a3 + 1392) |= 0x10000u;
        started = -1073741632;
        goto LABEL_89;
      }
      if ( *(_DWORD *)(a3 + 1032) == 4 )
      {
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1, v9, v10);
        v5 = 1;
      }
      if ( (int)PciSetHardwarePowerStatePassive(a3, 1) < 0 )
      {
        *(_DWORD *)(a3 + 1392) |= 0x20000u;
        started = -1073741666;
        if ( v5 )
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
        goto LABEL_89;
      }
      v11 = *(_DEVICE_OBJECT **)(a3 + 64);
      *(_DWORD *)(a3 + 1032) = 1;
      PoSetPowerState(v11, DevicePowerState, (POWER_STATE)1);
      *(_QWORD *)(a3 + 1304) = MEMORY[0xFFFFF78000000008];
    }
    if ( (*(_DWORD *)(a3 + 1328) & 0x1000000) == 0 && *(_QWORD *)(a3 + 136) )
    {
      ExpressInitializeLtrValue();
      ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
    }
    if ( (*(_BYTE *)(a3 + 1344) & 0x10) != 0 )
    {
      started = 0;
      goto LABEL_68;
    }
    started = PciProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), Buf2, a3 + 840);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1392) |= 0x40000u;
      goto LABEL_67;
    }
    v13 = *(_DEVICE_OBJECT **)(a3 + 64);
    BufferLength = 0;
    v65 = 0;
    started = IoGetDeviceProperty(v13, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
    if ( started == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
      if ( !PoolWithTag )
      {
        started = -1073741670;
        goto LABEL_89;
      }
      started = IoGetDeviceProperty(v13, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &v65);
      if ( started >= 0 )
        goto LABEL_22;
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    PoolWithTag = 0LL;
    if ( started < 0 )
      goto LABEL_89;
LABEL_22:
    v15 = 0;
    if ( PoolWithTag )
    {
      v16 = (char *)(PoolWithTag + 5);
      v17 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
      if ( (unsigned __int64)(PoolWithTag + 5) < v17 )
      {
        do
        {
          v18 = *v16;
          v19 = v15 | 1;
          if ( *v16 != 1 )
            v19 = v15;
          v15 = v19;
          if ( v18 == 3 || v18 == 7 )
            v15 = v19 | 2;
          v16 += 20;
        }
        while ( (unsigned __int64)v16 < v17 );
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    if ( (unsigned __int8)(*(_BYTE *)(a3 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a3) )
      v15 |= 3u;
    *(_WORD *)(a3 + 60) = v15 | 4;
    v20 = (_DWORD *)(a3 + 160);
    if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
    {
      v21 = (__int128 *)Buf2;
      v22 = 2LL;
      do
      {
        v20 += 32;
        v23 = *v21;
        v24 = v21[1];
        v21 += 8;
        *((_OWORD *)v20 - 8) = v23;
        v25 = *(v21 - 6);
        *((_OWORD *)v20 - 7) = v24;
        v26 = *(v21 - 5);
        *((_OWORD *)v20 - 6) = v25;
        v27 = *(v21 - 4);
        *((_OWORD *)v20 - 5) = v26;
        v28 = *(v21 - 3);
        *((_OWORD *)v20 - 4) = v27;
        v29 = *(v21 - 2);
        *((_OWORD *)v20 - 3) = v28;
        v30 = *(v21 - 1);
        *((_OWORD *)v20 - 2) = v29;
        *((_OWORD *)v20 - 1) = v30;
        --v22;
      }
      while ( v22 );
      *v20 = *(_DWORD *)v21;
    }
    started = PciDeviceCallCritical(a3, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1392) |= 0x80000u;
    }
    else
    {
      v31 = *(_QWORD *)(a3 + 136);
      if ( v31 )
      {
        if ( (PciSystemWideHackFlags & 0x40) == 0 )
        {
          v49 = *(_QWORD *)(v31 + 32);
          if ( v49 )
          {
            if ( ((*(_DWORD *)v49 - 4) & 0xFFFFFFFD) == 0 && (!*(_BYTE *)(v49 + 1344) || !*(_BYTE *)(v49 + 1345)) )
            {
              v50 = *(_QWORD *)(v31 + 72);
              if ( v50 )
              {
                if ( (*(_DWORD *)(v31 + 96) & 2) == 0 )
                {
                  switch ( *(_DWORD *)v31 )
                  {
                    case 0:
                    case 1:
                      goto LABEL_108;
                    case 4:
                    case 6:
                    case 8:
                    case 9:
                      break;
                    case 5:
                    case 7:
                      if ( (*(_WORD *)(v49 + 80) & 0x100) == 0 )
                        goto LABEL_110;
LABEL_108:
                      if ( (unsigned __int8)ExpressPortFindOptInOptOutPolicy(*(_QWORD *)(a3 + 136)) )
                      {
                        *(_DWORD *)(v49 + 1348) |= 0x40004u;
                        *(_WORD *)(v49 + 1344) = 257;
                      }
                      else
                      {
LABEL_110:
                        if ( *(_BYTE *)(v50 + 18) && !*(_BYTE *)(v49 + 1344)
                          || *(_BYTE *)(v50 + 19) && !*(_BYTE *)(v49 + 1345) )
                        {
                          *(_DWORD *)(v31 + 96) |= 2u;
                          ExpressBridgeRegisterDeviceForAspmCallback(v31);
                        }
                      }
                      break;
                    default:
                      goto LABEL_110;
                  }
                }
              }
            }
          }
        }
        PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
      }
      started = PciProgramInterruptResource(a3);
      if ( started < 0 )
        goto LABEL_89;
      v32 = *(_QWORD *)(a3 + 80);
      v33 = *(_DWORD *)(a3 + 28);
      DeviceRegKey = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v32 + 232), 1u, 0x2001Fu, &DeviceRegKey);
      if ( started >= 0 )
      {
        LODWORD(ResultLength) = (unsigned __int8)v33 >> 5;
        started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v33 & 0x1F, ResultLength);
        if ( started >= 0 )
        {
          v34 = DeviceRegKey;
          v35 = 0;
          v36 = 0LL;
          v67 = 0;
          KeyHandle = 0LL;
          v37 = 0LL;
          Length = 0;
          v66 = 0;
          RtlInitUnicodeString(&DestinationString, L"BiosConfig");
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.RootDirectory = v34;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v54 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
          started = v54;
          if ( v54 >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
            v38 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &Length);
            v54 = v38;
            started = v38;
            if ( v38 == -1073741789 )
            {
              v37 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              if ( v37 )
              {
                v54 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v37, Length, &v66);
                started = v54;
                if ( v54 >= 0 )
                {
                  if ( v37[1] == 3 )
                  {
                    Length -= 12;
                    v39 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
                    v36 = v39;
                    if ( v39 )
                    {
                      memmove(v39, v37 + 3, Length);
                      v35 = Length;
                      v67 = Length;
                    }
                    else
                    {
                      started = -1073741670;
                      v54 = -1073741670;
                    }
                  }
                  else
                  {
                    started = -1073741811;
                    v54 = -1073741811;
                  }
                }
              }
              else
              {
                started = -1073741670;
                v54 = -1073741670;
              }
            }
            else if ( v38 >= 0 )
            {
              started = -1073741823;
              v54 = -1073741823;
            }
          }
          if ( KeyHandle )
            ZwClose(KeyHandle);
          if ( v37 )
            ExFreePoolWithTag(v37, 0x42696350u);
          if ( started >= 0 )
          {
            memmove(Data, v36, v35);
            ExFreePoolWithTag(v36, 0x42696350u);
          }
        }
      }
      if ( DeviceRegKey )
        ZwClose(DeviceRegKey);
      if ( started < 0 )
        goto LABEL_89;
      v40 = *(_WORD *)(a3 + 1024);
      v41 = *(_BYTE *)(a3 + 44) - 1;
      v42 = *(_QWORD *)(a3 + 1016);
      v57 = v40;
      if ( v41 <= 1u )
      {
        v57 = v77;
        v40 = v77;
      }
      v77 = v40;
      v43 = *(_QWORD *)(a3 + 80);
      v76 = v42;
      Handle = 0LL;
      v59 = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v43 + 232), 1u, 0x20006u, &Handle);
      if ( started >= 0 )
      {
        v73.RootDirectory = Handle;
        v73.ObjectName = &v69;
        *(_DWORD *)&v69.Length = 1441812;
        v69.Buffer = (wchar_t *)L"BiosConfig";
        v73.Length = 48;
        v73.Attributes = 576;
        *(_OWORD *)&v73.SecurityDescriptor = 0LL;
        started = ZwCreateKey(&v59, 0x20006u, &v73, 0, 0LL, 1u, 0LL);
        if ( started >= 0 )
        {
          if ( v59 )
          {
            LODWORD(ResultLengtha) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
            started = RtlStringCbPrintfW(v91, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a3 + 28) & 0x1F, ResultLengtha);
            if ( started >= 0 )
            {
              RtlInitUnicodeString(&v69, (PCWSTR)v91);
              started = ZwSetValueKey(v59, &v69, 0, 3u, Data, 0x120u);
            }
          }
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( v59 )
        ZwClose(v59);
    }
LABEL_67:
    if ( started < 0 )
    {
LABEL_89:
      PciCancelStateTransition(a3, 1LL);
      return (unsigned int)started;
    }
LABEL_68:
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1328), 0xFFFFFFFFFFDFFFFFuLL);
    if ( (*(_DWORD *)(a3 + 1328) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1328), 0x1000000uLL);
    }
    if ( *(_DWORD *)a3 == 1114202960 )
      v44 = *(_QWORD *)(a3 + 776);
    else
      LODWORD(v44) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qL(v44, v7, 2, 14, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 1);
    v45 = PciKSREnabled == 0;
    *(_DWORD *)(a3 + 4) = 1;
    if ( !v45 )
      PciKsrInvalidatePersitedCommandRegister(*(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 28));
    return (unsigned int)started;
  }
  return result;
}
