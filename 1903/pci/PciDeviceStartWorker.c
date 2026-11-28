/*
 * XREFs of PciDeviceStartWorker @ 0x1C0040980
 * Callers:
 *     PciDevice_Start @ 0x1C004DD10 (PciDevice_Start.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciProgramInterruptResource @ 0x1C0003780 (PciProgramInterruptResource.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 *     PciDeviceEnableAtomics @ 0x1C00063B8 (PciDeviceEnableAtomics.c)
 *     PciKsrGetValidData @ 0x1C000A2B8 (PciKsrGetValidData.c)
 *     PciDeviceCallCritical @ 0x1C000CB20 (PciDeviceCallCritical.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memcmp @ 0x1C000E3F0 (memcmp.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x1C001A1F0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x1C001F4D8 (PciKsrInvalidateData.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0020140 (WPP_RECORDER_SF_LL.c)
 *     PciCancelStateTransition @ 0x1C0036780 (PciCancelStateTransition.c)
 *     PciDecodesFromDeviceResources @ 0x1C003A730 (PciDecodesFromDeviceResources.c)
 *     ExpressInitializeObffValue @ 0x1C0047770 (ExpressInitializeObffValue.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 *     PciProcessStartResources @ 0x1C004C900 (PciProcessStartResources.c)
 *     ExpressInitializeLtrValue @ 0x1C00500B0 (ExpressInitializeLtrValue.c)
 *     ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C0056C2C (ExpressBridgeRegisterDeviceForAspmCallbacks.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C0057128 (ExpressPortFindOptInOptOutPolicy.c)
 *     PciEnableAcsForHierarchy @ 0x1C0059BA4 (PciEnableAcsForHierarchy.c)
 */

void __fastcall PciDeviceStartWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  int *DeviceExtension; // rdi
  __int64 v4; // rdx
  __int64 v5; // r12
  __int64 v6; // r13
  char v7; // r15
  __int64 v8; // r14
  __int64 v9; // rcx
  int v10; // ebx
  int started; // esi
  ULONGLONG v12; // rdx
  int v13; // r9d
  _IRP *v14; // rsi
  PVOID v15; // rdx
  _IRP *v16; // rcx
  __int64 v17; // rax
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  _IRP *v21; // rbx
  PVOID v22; // rdx
  int v23; // r8d
  int v24; // r9d
  _DEVICE_OBJECT *v25; // rcx
  __int64 v26; // rcx
  unsigned int v27; // r14d
  unsigned int v28; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v29; // rbx
  ULONGLONG v30; // rax
  char *v31; // r12
  _DWORD *v32; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v33; // rax
  __int64 v34; // rdx
  __int128 v35; // xmm0
  __int64 v36; // rsi
  __int64 v37; // rbx
  __int64 v38; // r15
  __int64 v39; // rcx
  int v40; // ebx
  HANDLE v41; // rbx
  ULONG v42; // r13d
  _DWORD *PoolWithTag; // r15
  void *v44; // r12
  NTSTATUS v45; // eax
  PVOID v46; // rax
  void *v47; // xmm1_8
  __int16 v48; // cx
  unsigned __int8 v49; // al
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  bool v54; // zf
  int cData; // [rsp+20h] [rbp-E0h]
  UINT32 cDataa[2]; // [rsp+20h] [rbp-E0h]
  UINT32 cDatab[2]; // [rsp+20h] [rbp-E0h]
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v59; // [rsp+44h] [rbp-BCh]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v61; // [rsp+50h] [rbp-B0h] BYREF
  int v62; // [rsp+58h] [rbp-A8h] BYREF
  int v63; // [rsp+5Ch] [rbp-A4h] BYREF
  int v64; // [rsp+60h] [rbp-A0h] BYREF
  int v65; // [rsp+64h] [rbp-9Ch] BYREF
  int v66; // [rsp+68h] [rbp-98h] BYREF
  ULONG v67; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG v68; // [rsp+70h] [rbp-90h]
  unsigned int v69; // [rsp+74h] [rbp-8Ch]
  HANDLE DeviceRegKey; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v72; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING v73; // [rsp+98h] [rbp-68h] BYREF
  PVOID Tag; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG Start; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-38h]
  _QWORD *v78; // [rsp+D0h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES v81; // [rsp+118h] [rbp+18h] BYREF
  __int64 v82; // [rsp+148h] [rbp+48h] BYREF
  int v83; // [rsp+150h] [rbp+50h]
  __int16 v84; // [rsp+154h] [rbp+54h]
  _WORD Data[144]; // [rsp+160h] [rbp+60h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+280h] [rbp+180h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+390h] [rbp+290h] BYREF
  int *v88; // [rsp+3B0h] [rbp+2B0h]
  __int64 v89; // [rsp+3B8h] [rbp+2B8h]
  int *v90; // [rsp+3C0h] [rbp+2C0h]
  __int64 v91; // [rsp+3C8h] [rbp+2C8h]
  int *v92; // [rsp+3D0h] [rbp+2D0h]
  __int64 v93; // [rsp+3D8h] [rbp+2D8h]
  int *v94; // [rsp+3E0h] [rbp+2E0h]
  __int64 v95; // [rsp+3E8h] [rbp+2E8h]
  int *v96; // [rsp+3F0h] [rbp+2F0h]
  __int64 v97; // [rsp+3F8h] [rbp+2F8h]
  wchar_t pszDest[16]; // [rsp+400h] [rbp+300h] BYREF
  wchar_t v99[16]; // [rsp+420h] [rbp+320h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  v78 = Context;
  memset(Descriptor, 0, sizeof(Descriptor));
  v5 = Context[1];
  v6 = Context[2];
  v7 = 0;
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  Tag = (PVOID)*Context;
  if ( DeviceExtension && *DeviceExtension == 1114202960 )
    v8 = *((_QWORD *)DeviceExtension + 107);
  else
    LODWORD(v8) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qL(
      v8,
      v4,
      2,
      10,
      (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids,
      (char)DeviceExtension,
      1);
  }
  v9 = DeviceExtension[1];
  v10 = dword_1C0025908[v9];
  if ( v10 >= 0 )
    DeviceExtension[2] = 1;
  started = -1073741808;
  v12 = 12LL;
  if ( v10 == -1073741271 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v13 = 11;
LABEL_18:
        WPP_RECORDER_SF_LL(v8, 12, (unsigned int)&WPP_RECORDER_INITIALIZED, v13, cData, 1, v9);
        goto LABEL_19;
      }
      goto LABEL_19;
    }
LABEL_23:
    v14 = (_IRP *)Tag;
    v15 = Tag;
    *((_DWORD *)Tag + 12) = v10;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 36), v15, 0x20u);
    v16 = v14;
    goto LABEL_34;
  }
  if ( v10 != -1073741808 )
    goto LABEL_19;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_23;
  if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v13 = 12;
    goto LABEL_18;
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_d(v8, v12, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v10);
  }
  if ( v10 < 0 )
    goto LABEL_23;
  v17 = *((_QWORD *)DeviceExtension + 173);
  if ( (v17 & 0x10) != 0 )
    goto LABEL_31;
  if ( *((_BYTE *)DeviceExtension + 48) == 1 && *((_BYTE *)DeviceExtension + 54) && (v17 & 0x8000000000LL) != 0 )
  {
    if ( (unsigned int)dword_1C002D0D8 > 5 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)0x8000000000LL, v12) )
      {
        v62 = *((unsigned __int16 *)DeviceExtension + 18);
        v63 = *((unsigned __int16 *)DeviceExtension + 19);
        v64 = *((unsigned __int8 *)DeviceExtension + 40);
        v65 = *((unsigned __int16 *)DeviceExtension + 22);
        v66 = *((unsigned __int16 *)DeviceExtension + 23);
        v88 = &v62;
        v90 = &v63;
        v92 = &v64;
        v94 = &v65;
        v96 = &v66;
        v89 = 4LL;
        v91 = 4LL;
        v93 = 4LL;
        v95 = 4LL;
        v97 = 4LL;
        TlgWrite(v18, &unk_1C002605F, v19, v20, 7u, &pData);
      }
    }
    goto LABEL_31;
  }
  if ( !DeviceExtension[365] )
  {
    if ( (v17 & 0x2000000000LL) != 0 )
      PciEnableAcsForHierarchy(DeviceExtension, 12LL, 12LL);
    if ( DeviceExtension[1] != 1 )
    {
      if ( (int)PciReadSlotIdData(*((_QWORD *)DeviceExtension + 16), DeviceExtension[8], (__int64)&v82) < 0
        || !PciIsSameDevice((__int64)DeviceExtension, (__int64)&v82) )
      {
        DeviceExtension[365] |= 0x10000u;
        started = -1073741632;
        goto LABEL_31;
      }
      if ( DeviceExtension[270] == 4 )
      {
        PciBus_PowerReference(*((_QWORD *)DeviceExtension + 16), 1, v23, v24);
        v7 = 1;
      }
      if ( (int)PciSetHardwarePowerStatePassive(DeviceExtension, 1LL) < 0 )
      {
        DeviceExtension[365] |= 0x20000u;
        started = -1073741666;
        if ( v7 )
          PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 16), 1);
        goto LABEL_31;
      }
      v25 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 14);
      DeviceExtension[270] = 1;
      PoSetPowerState(v25, DevicePowerState, (POWER_STATE)1);
      *((_QWORD *)DeviceExtension + 169) = MEMORY[0xFFFFF78000000008];
    }
    if ( (DeviceExtension[346] & 0x1000000) == 0 )
    {
      v26 = *((_QWORD *)DeviceExtension + 23);
      if ( v26 )
      {
        ExpressInitializeLtrValue(v26, v12);
        ExpressInitializeObffValue(*((_QWORD *)DeviceExtension + 23));
      }
    }
    if ( (DeviceExtension[352] & 0x10) != 0 )
    {
      started = 0;
    }
    else
    {
      started = PciProcessStartResources(DeviceExtension, v5, v6, Descriptor, DeviceExtension + 222);
      if ( started >= 0 )
      {
        v27 = 0;
        if ( (DeviceExtension[401] & 1) != 0 )
        {
          v28 = 0;
          v29 = Descriptor;
          while ( 1 )
          {
            if ( ((v29->Type - 3) & 0xFB) == 0 )
            {
              v30 = RtlCmDecodeMemIoResource(v29, &Start);
              if ( v30 )
              {
                started = PciFpbPdoSetResourceDescriptor(
                            (__int64)(DeviceExtension + 388),
                            (unsigned int)(v30 + Start - 1 > 0xFFFFFFFF) + 2,
                            Start,
                            v30 + Start - 1,
                            1);
                if ( started < 0 )
                  break;
              }
            }
            ++v28;
            ++v29;
            if ( v28 >= 0xD )
              goto LABEL_63;
          }
          DeviceExtension[365] |= 0x100000u;
        }
        else
        {
LABEL_63:
          started = PciDecodesFromDeviceResources((__int64)DeviceExtension, (_WORD *)DeviceExtension + 32);
          if ( started < 0 )
            goto LABEL_31;
          v31 = (char *)(DeviceExtension + 52);
          if ( memcmp(DeviceExtension + 52, Descriptor, 0x104uLL) )
          {
            v32 = DeviceExtension + 52;
            v33 = Descriptor;
            v34 = 2LL;
            do
            {
              v32 += 32;
              v35 = *(_OWORD *)&v33->Type;
              v33 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v33 + 128);
              *((_OWORD *)v32 - 8) = v35;
              *((_OWORD *)v32 - 7) = *(_OWORD *)&v33[-6].u.MessageInterrupt.Translated.Vector;
              *((_OWORD *)v32 - 6) = v33[-5].u;
              *((_OWORD *)v32 - 5) = *(_OWORD *)&v33[-4].Type;
              *((_OWORD *)v32 - 4) = *(_CM_PARTIAL_RESOURCE_DESCRIPTOR::$C8BABAD661B27BAF559DF156E837BDE2 *)((char *)&v33[-4].u + 12);
              *((_OWORD *)v32 - 3) = *(_CM_PARTIAL_RESOURCE_DESCRIPTOR::$C8BABAD661B27BAF559DF156E837BDE2 *)((char *)&v33[-3].u + 8);
              *((_OWORD *)v32 - 2) = *(_OWORD *)&v33[-2].u.MessageInterrupt.Translated.Vector;
              *((_OWORD *)v32 - 1) = v33[-1].u;
              --v34;
            }
            while ( v34 );
            *v32 = *(_DWORD *)&v33->Type;
          }
          if ( (*((_QWORD *)DeviceExtension + 173) & 0x80000000000LL) != 0
            && PciKsrGetValidData((__int64)DeviceExtension)
            || (started = PciDeviceCallCritical(
                            (ULONG_PTR)DeviceExtension,
                            (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware,
                            0LL),
                started >= 0) )
          {
            v36 = *((_QWORD *)DeviceExtension + 23);
            if ( v36 )
            {
              if ( (PciSystemWideHackFlags & 0x40) == 0 )
              {
                v37 = *(_QWORD *)(v36 + 32);
                if ( v37 )
                {
                  if ( ((*(_DWORD *)v37 - 4) & 0xFFFFFFFD) == 0 && (!*(_BYTE *)(v37 + 1432) || !*(_BYTE *)(v37 + 1433)) )
                  {
                    v38 = *(_QWORD *)(v36 + 72);
                    if ( v38 )
                    {
                      if ( (*(_DWORD *)(v36 + 96) & 2) == 0 )
                      {
                        switch ( *(_DWORD *)v36 )
                        {
                          case 0:
                          case 1:
                            goto LABEL_83;
                          case 4:
                          case 6:
                          case 8:
                          case 9:
                            break;
                          case 5:
                          case 7:
                            if ( (*(_WORD *)(v37 + 80) & 0x100) == 0 )
                              goto LABEL_85;
LABEL_83:
                            if ( (unsigned __int8)ExpressPortFindOptInOptOutPolicy(*((_QWORD *)DeviceExtension + 23)) )
                            {
                              *(_DWORD *)(v37 + 1436) |= 0x40004u;
                              *(_WORD *)(v37 + 1432) = 257;
                            }
                            else
                            {
LABEL_85:
                              if ( *(_BYTE *)(v38 + 18) && !*(_BYTE *)(v37 + 1432)
                                || *(_BYTE *)(v38 + 19) && !*(_BYTE *)(v37 + 1433) )
                              {
                                *(_DWORD *)(v36 + 96) |= 2u;
                                ExpressBridgeRegisterDeviceForAspmCallbacks(v36);
                              }
                            }
                            break;
                          default:
                            goto LABEL_85;
                        }
                      }
                    }
                  }
                }
              }
              PciDeviceEnableAtomics(*((_QWORD *)DeviceExtension + 23));
            }
            if ( (*((_QWORD *)DeviceExtension + 173) & 0x80000000000LL) == 0
              || !PciKsrGetValidData((__int64)DeviceExtension) )
            {
              started = PciProgramInterruptResource((__int64)DeviceExtension);
              if ( started < 0 )
                goto LABEL_31;
            }
            memset(Data, 0, sizeof(Data));
            v39 = *((_QWORD *)DeviceExtension + 16);
            v40 = DeviceExtension[8];
            DeviceRegKey = 0LL;
            started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v39 + 280), 1u, 0x2001Fu, &DeviceRegKey);
            if ( started >= 0 )
            {
              cDataa[0] = (unsigned __int8)v40 >> 5;
              started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v40 & 0x1F, *(_QWORD *)cDataa);
              if ( started >= 0 )
              {
                v41 = DeviceRegKey;
                v68 = 0;
                *(_QWORD *)&ValueName.Length = 0LL;
                ValueName.Buffer = 0LL;
                v42 = 0;
                memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
                PoolWithTag = 0LL;
                v44 = 0LL;
                *(_QWORD *)&DestinationString.Length = 0LL;
                DestinationString.Buffer = 0LL;
                KeyHandle = 0LL;
                ResultLength = 0;
                v67 = 0;
                RtlInitUnicodeString(&DestinationString, L"BiosConfig");
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.RootDirectory = v41;
                ObjectAttributes.Attributes = 576;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v59 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
                started = v59;
                if ( v59 >= 0 )
                {
                  RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
                  v45 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
                  v59 = v45;
                  started = v45;
                  if ( v45 == -1073741789 )
                  {
                    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                    if ( PoolWithTag )
                    {
                      v59 = ZwQueryValueKey(
                              KeyHandle,
                              &ValueName,
                              KeyValuePartialInformation,
                              PoolWithTag,
                              ResultLength,
                              &v67);
                      started = v59;
                      if ( v59 >= 0 )
                      {
                        if ( PoolWithTag[1] == 3 )
                        {
                          ResultLength -= 12;
                          v46 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                          v44 = v46;
                          if ( v46 )
                          {
                            memmove(v46, PoolWithTag + 3, ResultLength);
                            v42 = ResultLength;
                            v68 = ResultLength;
                          }
                          else
                          {
                            started = -1073741670;
                            v59 = -1073741670;
                          }
                        }
                        else
                        {
                          started = -1073741811;
                          v59 = -1073741811;
                        }
                      }
                    }
                    else
                    {
                      started = -1073741670;
                      v59 = -1073741670;
                    }
                  }
                  else if ( v45 >= 0 )
                  {
                    started = -1073741823;
                    v59 = -1073741823;
                  }
                }
                if ( KeyHandle )
                  ZwClose(KeyHandle);
                if ( PoolWithTag )
                  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
                if ( started >= 0 )
                {
                  memmove(Data, v44, v42);
                  ExFreePoolWithTag(v44, 0x42696350u);
                }
                v31 = (char *)(DeviceExtension + 52);
              }
            }
            if ( DeviceRegKey )
              ZwClose(DeviceRegKey);
            if ( started >= 0 )
            {
              v47 = (void *)*((_QWORD *)DeviceExtension + 133);
              v48 = *((_WORD *)DeviceExtension + 536);
              v49 = *((_BYTE *)DeviceExtension + 48) - 1;
              Handle[1] = v47;
              v72 = v48;
              if ( v49 <= 1u )
              {
                v72 = Data[11];
                v48 = Data[11];
              }
              Data[11] = v48;
              v50 = *((_QWORD *)DeviceExtension + 16);
              *(_QWORD *)&Data[7] = v47;
              memset(&v81, 0, sizeof(v81));
              *(_QWORD *)&v73.Length = 0LL;
              v73.Buffer = 0LL;
              Handle[0] = 0LL;
              v61 = 0LL;
              started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v50 + 280), 1u, 0x20006u, Handle);
              if ( started >= 0 )
              {
                v81.RootDirectory = Handle[0];
                v81.ObjectName = &v73;
                *(_DWORD *)&v73.Length = 1441812;
                v73.Buffer = (wchar_t *)L"BiosConfig";
                v81.Length = 48;
                v81.Attributes = 576;
                *(_OWORD *)&v81.SecurityDescriptor = 0LL;
                started = ZwCreateKey(&v61, 0x20006u, &v81, 0, 0LL, 1u, 0LL);
                if ( started >= 0 )
                {
                  if ( v61 )
                  {
                    cDatab[0] = ((unsigned int)DeviceExtension[8] >> 5) & 7;
                    started = RtlStringCbPrintfW(
                                v99,
                                0x1CuLL,
                                L"DEV_%02x&FUN_%02x",
                                DeviceExtension[8] & 0x1F,
                                *(_QWORD *)cDatab);
                    if ( started >= 0 )
                    {
                      RtlInitUnicodeString(&v73, (PCWSTR)v99);
                      started = ZwSetValueKey(v61, &v73, 0, 3u, Data, 0x120u);
                    }
                  }
                }
              }
              if ( Handle[0] )
                ZwClose(Handle[0]);
              if ( v61 )
                ZwClose(v61);
            }
            if ( PciKsrGetValidData((__int64)DeviceExtension) && v69 > 1 )
            {
              v51 = v77;
              v12 = (ULONGLONG)v31;
              v52 = v77 - (_QWORD)DeviceExtension;
              do
              {
                if ( (*(_BYTE *)(v52 + v12 + 240) || *(_BYTE *)v12)
                  && (*(_QWORD *)(v51 + 20LL * v27 + 448) != *(_QWORD *)&v31[20 * v27]
                   || *(_QWORD *)(v51 + 20LL * v27 + 456) != *(_QWORD *)&v31[20 * v27 + 8]
                   || *(_DWORD *)(v51 + 20LL * v27 + 464) != *(_DWORD *)&v31[20 * v27 + 16]) )
                {
                  *(_WORD *)(v51 + 10) |= 2u;
                }
                ++v27;
                v12 += 20LL;
              }
              while ( v27 < 0xD );
            }
          }
          else
          {
            DeviceExtension[365] |= 0x80000u;
          }
        }
      }
      else
      {
        DeviceExtension[365] |= 0x40000u;
      }
      if ( started < 0 )
        goto LABEL_31;
    }
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 173, 0xFFFFFFFFFFDFFFFFuLL);
    if ( (DeviceExtension[346] & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 16), 4);
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 173, 0x1000000uLL);
    }
    if ( *DeviceExtension == 1114202960 )
      v53 = *((_QWORD *)DeviceExtension + 107);
    else
      LODWORD(v53) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qL(
        v53,
        v12,
        2,
        14,
        (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids,
        (char)DeviceExtension,
        1);
    }
    v54 = PciKsrBoot == 0;
    DeviceExtension[1] = 1;
    if ( !v54 )
      PciKsrInvalidateData((__int64)DeviceExtension);
    goto LABEL_32;
  }
  started = -1073741823;
LABEL_31:
  PciCancelStateTransition((__int64)DeviceExtension, 1LL);
LABEL_32:
  v21 = (_IRP *)Tag;
  v22 = Tag;
  *((_DWORD *)Tag + 12) = started;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 36), v22, 0x20u);
  if ( !*((_BYTE *)v78 + 24) )
    return;
  v16 = v21;
LABEL_34:
  IofCompleteRequest(v16, 0);
}
