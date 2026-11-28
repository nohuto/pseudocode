/*
 * XREFs of PciDevice_Start @ 0x1C003A990
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceEnableAtomics @ 0x1C0002CE4 (PciDeviceEnableAtomics.c)
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00033A0 (WPP_RECORDER_SF_qL.c)
 *     RtlStringCbPrintfW @ 0x1C0003530 (RtlStringCbPrintfW.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     PciProgramInterruptResource @ 0x1C0004AD0 (PciProgramInterruptResource.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memcmp @ 0x1C000C000 (memcmp.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x1C00199C0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidatePersitedCommandRegister @ 0x1C001E888 (PciKsrInvalidatePersitedCommandRegister.c)
 *     WPP_RECORDER_SF_LL @ 0x1C001F8C0 (WPP_RECORDER_SF_LL.c)
 *     ExpressInitializeLtrValue @ 0x1C003825C (ExpressInitializeLtrValue.c)
 *     ExpressInitializeObffValue @ 0x1C003830C (ExpressInitializeObffValue.c)
 *     PciProcessStartResources @ 0x1C0038DC0 (PciProcessStartResources.c)
 *     PciDecodesFromDeviceResources @ 0x1C0039290 (PciDecodesFromDeviceResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C00554C4 (ExpressBridgeRegisterDeviceForAspmCallbacks.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C00559AC (ExpressPortFindOptInOptOutPolicy.c)
 *     PciEnableAcsForHierarchy @ 0x1C00581F4 (PciEnableAcsForHierarchy.c)
 *     PciCancelStateTransition @ 0x1C005F2E4 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v3; // r12
  __int64 Default; // r14
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  int v9; // ebx
  int started; // esi
  ULONGLONG v11; // rdx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rbx
  __int128 *v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // ebx
  HANDLE v31; // rbx
  ULONG v32; // r13d
  _DWORD *PoolWithTag; // r14
  void *v34; // r12
  NTSTATUS v35; // eax
  PVOID v36; // rax
  __int16 v37; // cx
  unsigned __int8 v38; // al
  __int64 v39; // xmm1_8
  __int64 v40; // rcx
  __int64 v41; // rax
  bool v42; // zf
  const struct _TlgProvider_t *v44; // rcx
  const GUID *v45; // r8
  const GUID *v46; // r9
  unsigned int v47; // r14d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v48; // rbx
  ULONGLONG v49; // rax
  __int64 v50; // rsi
  __int64 v51; // r14
  int Length; // [rsp+20h] [rbp-E0h]
  ULONG Lengtha[2]; // [rsp+20h] [rbp-E0h]
  ULONG Lengthb[2]; // [rsp+20h] [rbp-E0h]
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v57; // [rsp+44h] [rbp-BCh]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v59; // [rsp+50h] [rbp-B0h]
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v61; // [rsp+60h] [rbp-A0h] BYREF
  int v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+6Ch] [rbp-94h] BYREF
  int v64; // [rsp+70h] [rbp-90h] BYREF
  int v65; // [rsp+74h] [rbp-8Ch] BYREF
  int v66; // [rsp+78h] [rbp-88h] BYREF
  ULONG v67; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v68; // [rsp+80h] [rbp-80h]
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v70; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES v75; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v76[24]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE Data[14]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v78; // [rsp+14Eh] [rbp+4Eh]
  __int16 v79; // [rsp+156h] [rbp+56h]
  _DWORD Buf2[68]; // [rsp+260h] [rbp+160h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+370h] [rbp+270h] BYREF
  int *v82; // [rsp+390h] [rbp+290h]
  __int64 v83; // [rsp+398h] [rbp+298h]
  int *v84; // [rsp+3A0h] [rbp+2A0h]
  __int64 v85; // [rsp+3A8h] [rbp+2A8h]
  int *v86; // [rsp+3B0h] [rbp+2B0h]
  __int64 v87; // [rsp+3B8h] [rbp+2B8h]
  int *v88; // [rsp+3C0h] [rbp+2C0h]
  __int64 v89; // [rsp+3C8h] [rbp+2C8h]
  int *v90; // [rsp+3D0h] [rbp+2D0h]
  __int64 v91; // [rsp+3D8h] [rbp+2D8h]
  wchar_t pszDest[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t v93[16]; // [rsp+400h] [rbp+300h] BYREF

  v3 = 0;
  if ( a3 && *(_DWORD *)a3 == 1114202960 )
    Default = *(_QWORD *)(a3 + 808);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 1);
  v8 = 0x1C0000000uLL;
  v9 = dword_1C0024198[*(int *)(a3 + 4)];
  if ( v9 >= 0 )
    *(_DWORD *)(a3 + 8) = 1;
  started = -1073741808;
  if ( v9 == -1073741271 )
  {
    WPP_RECORDER_SF_LL(Default, 0x1C0000000LL, v7, 0xBu, Length);
  }
  else if ( v9 == -1073741808 )
  {
    WPP_RECORDER_SF_LL(Default, 0x1C0000000LL, v7, 0xCu, Length);
  }
  LOBYTE(v8) = 4;
  WPP_RECORDER_SF_d(Default, v8, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v9);
  if ( v9 >= 0 )
  {
    v12 = *(_QWORD *)(a3 + 1336);
    if ( (v12 & 0x10) == 0 )
    {
      if ( *(_BYTE *)(a3 + 44) == 1 && *(_BYTE *)(a3 + 50) && (v12 & 0x8000000000LL) != 0 )
      {
        if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn((TraceLoggingHProvider)0x8000000000LL, v11) )
        {
          v62 = *(unsigned __int16 *)(a3 + 32);
          v63 = *(unsigned __int16 *)(a3 + 34);
          v64 = *(unsigned __int8 *)(a3 + 36);
          v65 = *(unsigned __int16 *)(a3 + 40);
          v66 = *(unsigned __int16 *)(a3 + 42);
          v82 = &v62;
          v84 = &v63;
          v86 = &v64;
          v88 = &v65;
          v90 = &v66;
          v83 = 4LL;
          v85 = 4LL;
          v87 = 4LL;
          v89 = 4LL;
          v91 = 4LL;
          TlgWrite(v44, &unk_1C0024BD3, v45, v46, 7u, &pData);
        }
        goto LABEL_85;
      }
      if ( *(_DWORD *)(a3 + 1404) )
      {
        started = -1073741823;
        goto LABEL_85;
      }
      if ( (v12 & 0x2000000000LL) != 0 )
        PciEnableAcsForHierarchy(a3, 12LL, 12LL);
      if ( *(_DWORD *)(a3 + 4) != 1 )
      {
        if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v76) < 0
          || !PciIsSameDevice(a3, (__int64)v76) )
        {
          *(_DWORD *)(a3 + 1404) |= 0x10000u;
          started = -1073741632;
          goto LABEL_85;
        }
        if ( *(_DWORD *)(a3 + 1032) == 4 )
        {
          PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1, v13, v14);
          v3 = 1;
        }
        if ( (int)PciSetHardwarePowerStatePassive(a3, 1) < 0 )
        {
          *(_DWORD *)(a3 + 1404) |= 0x20000u;
          started = -1073741666;
          if ( v3 )
            PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
          goto LABEL_85;
        }
        v15 = *(_DEVICE_OBJECT **)(a3 + 64);
        *(_DWORD *)(a3 + 1032) = 1;
        PoSetPowerState(v15, DevicePowerState, (POWER_STATE)1);
        *(_QWORD *)(a3 + 1304) = MEMORY[0xFFFFF78000000008];
      }
      if ( (*(_DWORD *)(a3 + 1336) & 0x1000000) == 0 )
      {
        v16 = *(_QWORD *)(a3 + 136);
        if ( v16 )
        {
          ExpressInitializeLtrValue(v16);
          ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
        }
      }
      if ( (*(_BYTE *)(a3 + 1352) & 0x10) != 0 )
      {
        started = 0;
        goto LABEL_66;
      }
      started = PciProcessStartResources(a3, *(_DWORD **)(a2 + 8), *(_QWORD *)(a2 + 16), Buf2, (_DWORD *)(a3 + 840));
      if ( started < 0 )
      {
        *(_DWORD *)(a3 + 1404) |= 0x40000u;
      }
      else if ( (*(_DWORD *)(a3 + 1548) & 1) != 0 )
      {
        v47 = 0;
        v48 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)Buf2;
        while ( 1 )
        {
          if ( ((v48->Type - 3) & 0xFB) == 0 )
          {
            v49 = RtlCmDecodeMemIoResource(v48, &Start);
            if ( v49 )
            {
              started = PciFpbPdoSetResourceDescriptor(
                          a3 + 1496,
                          (unsigned int)(v49 + Start - 1 <= 0xFFFFFFFF) + 2,
                          Start,
                          v49 + Start - 1,
                          1);
              if ( started < 0 )
                break;
            }
          }
          ++v47;
          ++v48;
          if ( v47 >= 0xD )
            goto LABEL_28;
        }
        *(_DWORD *)(a3 + 1404) |= 0x100000u;
      }
      else
      {
LABEL_28:
        started = PciDecodesFromDeviceResources(a3, (_WORD *)(a3 + 60));
        if ( started < 0 )
          goto LABEL_85;
        v17 = (_DWORD *)(a3 + 160);
        if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
        {
          v18 = (__int128 *)Buf2;
          v19 = 2LL;
          do
          {
            v17 += 32;
            v20 = *v18;
            v21 = v18[1];
            v18 += 8;
            *((_OWORD *)v17 - 8) = v20;
            v22 = *(v18 - 6);
            *((_OWORD *)v17 - 7) = v21;
            v23 = *(v18 - 5);
            *((_OWORD *)v17 - 6) = v22;
            v24 = *(v18 - 4);
            *((_OWORD *)v17 - 5) = v23;
            v25 = *(v18 - 3);
            *((_OWORD *)v17 - 4) = v24;
            v26 = *(v18 - 2);
            *((_OWORD *)v17 - 3) = v25;
            v27 = *(v18 - 1);
            *((_OWORD *)v17 - 2) = v26;
            *((_OWORD *)v17 - 1) = v27;
            --v19;
          }
          while ( v19 );
          *v17 = *(_DWORD *)v18;
        }
        started = PciDeviceCallCritical(a3, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
        if ( started < 0 )
        {
          *(_DWORD *)(a3 + 1404) |= 0x80000u;
        }
        else
        {
          v28 = *(_QWORD *)(a3 + 136);
          if ( v28 )
          {
            if ( (PciSystemWideHackFlags & 0x40) == 0 )
            {
              v50 = *(_QWORD *)(v28 + 32);
              if ( v50 )
              {
                if ( ((*(_DWORD *)v50 - 4) & 0xFFFFFFFD) == 0 && (!*(_BYTE *)(v50 + 1408) || !*(_BYTE *)(v50 + 1409)) )
                {
                  v51 = *(_QWORD *)(v28 + 72);
                  if ( v51 )
                  {
                    if ( (*(_DWORD *)(v28 + 96) & 2) == 0 )
                    {
                      switch ( *(_DWORD *)v28 )
                      {
                        case 0:
                        case 1:
                          goto LABEL_107;
                        case 4:
                        case 6:
                        case 8:
                        case 9:
                          break;
                        case 5:
                        case 7:
                          if ( (*(_WORD *)(v50 + 80) & 0x100) == 0 )
                            goto LABEL_109;
LABEL_107:
                          if ( (unsigned __int8)ExpressPortFindOptInOptOutPolicy(*(_QWORD *)(a3 + 136)) )
                          {
                            *(_DWORD *)(v50 + 1412) |= 0x40004u;
                            *(_WORD *)(v50 + 1408) = 257;
                          }
                          else
                          {
LABEL_109:
                            if ( *(_BYTE *)(v51 + 18) && !*(_BYTE *)(v50 + 1408)
                              || *(_BYTE *)(v51 + 19) && !*(_BYTE *)(v50 + 1409) )
                            {
                              *(_DWORD *)(v28 + 96) |= 2u;
                              ExpressBridgeRegisterDeviceForAspmCallbacks(v28);
                            }
                          }
                          break;
                        default:
                          goto LABEL_109;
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
            goto LABEL_85;
          v29 = *(_QWORD *)(a3 + 80);
          v30 = *(_DWORD *)(a3 + 28);
          DeviceRegKey = 0LL;
          started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v29 + 232), 1u, 0x2001Fu, &DeviceRegKey);
          if ( started >= 0 )
          {
            Lengtha[0] = (unsigned __int8)v30 >> 5;
            started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v30 & 0x1F, *(_QWORD *)Lengtha);
            if ( started >= 0 )
            {
              v31 = DeviceRegKey;
              v68 = 0;
              v32 = 0;
              KeyHandle = 0LL;
              ResultLength = 0;
              PoolWithTag = 0LL;
              v67 = 0;
              v34 = 0LL;
              RtlInitUnicodeString(&DestinationString, L"BiosConfig");
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.RootDirectory = v31;
              ObjectAttributes.Attributes = 576;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v57 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
              started = v57;
              if ( v57 >= 0 )
              {
                RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
                v35 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
                v57 = v35;
                started = v35;
                if ( v35 == -1073741789 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                  if ( PoolWithTag )
                  {
                    v57 = ZwQueryValueKey(
                            KeyHandle,
                            &ValueName,
                            KeyValuePartialInformation,
                            PoolWithTag,
                            ResultLength,
                            &v67);
                    started = v57;
                    if ( v57 >= 0 )
                    {
                      if ( PoolWithTag[1] == 3 )
                      {
                        ResultLength -= 12;
                        v36 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                        v34 = v36;
                        if ( v36 )
                        {
                          memmove(v36, PoolWithTag + 3, ResultLength);
                          v32 = ResultLength;
                          v68 = ResultLength;
                        }
                        else
                        {
                          started = -1073741670;
                          v57 = -1073741670;
                        }
                      }
                      else
                      {
                        started = -1073741811;
                        v57 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    started = -1073741670;
                    v57 = -1073741670;
                  }
                }
                else if ( v35 >= 0 )
                {
                  started = -1073741823;
                  v57 = -1073741823;
                }
              }
              if ( KeyHandle )
                ZwClose(KeyHandle);
              if ( PoolWithTag )
                ExFreePoolWithTag(PoolWithTag, 0x42696350u);
              if ( started >= 0 )
              {
                memmove(Data, v34, v32);
                ExFreePoolWithTag(v34, 0x42696350u);
              }
            }
          }
          if ( DeviceRegKey )
            ZwClose(DeviceRegKey);
          if ( started < 0 )
            goto LABEL_85;
          v37 = *(_WORD *)(a3 + 1024);
          v38 = *(_BYTE *)(a3 + 44) - 1;
          v39 = *(_QWORD *)(a3 + 1016);
          v59 = v37;
          if ( v38 <= 1u )
          {
            v59 = v79;
            v37 = v79;
          }
          v79 = v37;
          v40 = *(_QWORD *)(a3 + 80);
          v78 = v39;
          Handle = 0LL;
          v61 = 0LL;
          started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v40 + 232), 1u, 0x20006u, &Handle);
          if ( started >= 0 )
          {
            v75.RootDirectory = Handle;
            v75.ObjectName = &v70;
            *(_DWORD *)&v70.Length = 1441812;
            v70.Buffer = (wchar_t *)L"BiosConfig";
            v75.Length = 48;
            v75.Attributes = 576;
            *(_OWORD *)&v75.SecurityDescriptor = 0LL;
            started = ZwCreateKey(&v61, 0x20006u, &v75, 0, 0LL, 1u, 0LL);
            if ( started >= 0 )
            {
              if ( v61 )
              {
                Lengthb[0] = (*(_DWORD *)(a3 + 28) >> 5) & 7;
                started = RtlStringCbPrintfW(
                            v93,
                            0x1CuLL,
                            L"DEV_%02x&FUN_%02x",
                            *(_DWORD *)(a3 + 28) & 0x1F,
                            *(_QWORD *)Lengthb);
                if ( started >= 0 )
                {
                  RtlInitUnicodeString(&v70, (PCWSTR)v93);
                  started = ZwSetValueKey(v61, &v70, 0, 3u, Data, 0x120u);
                }
              }
            }
          }
          if ( Handle )
            ZwClose(Handle);
          if ( v61 )
            ZwClose(v61);
        }
      }
      if ( started >= 0 )
      {
LABEL_66:
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFFFFFDFFFFFuLL);
        if ( (*(_DWORD *)(a3 + 1336) & 0x1000000) == 0 )
        {
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x1000000uLL);
        }
        if ( *(_DWORD *)a3 == 1114202960 )
          v41 = *(_QWORD *)(a3 + 808);
        else
          v41 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LODWORD(Disposition) = 1;
        WPP_RECORDER_SF_qL(
          v41,
          4u,
          2u,
          0xEu,
          (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids,
          a3,
          Disposition);
        v42 = PciKSREnabled == 0;
        *(_DWORD *)(a3 + 4) = 1;
        if ( !v42 )
          PciKsrInvalidatePersitedCommandRegister(*(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 28));
        return (unsigned int)started;
      }
    }
LABEL_85:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return (unsigned int)v9;
}
