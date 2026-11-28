/*
 * XREFs of HidpRestrictAccess @ 0x1C000AC90
 * Callers:
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00022C0 (RtlStringCbPrintfW.c)
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0013B80 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 *v3; // rbx
  unsigned int v4; // r14d
  char v5; // r12
  int v6; // r13d
  char *HidclassCollection; // rax
  __int64 v8; // r8
  char *v9; // r15
  __int64 v10; // r9
  unsigned int v11; // r10d
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // ecx
  unsigned __int16 v15; // ax
  _DEVICE_OBJECT *v17; // rcx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v19; // rcx
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  NTSTATUS DeviceProperty; // eax
  PVOID SystemRoutineAddress; // rax
  _UNICODE_STRING v24; // xmm0
  int v25; // edx
  _BYTE v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Type; // [rsp+54h] [rbp-ACh] BYREF
  ULONG RequiredSize; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  PVOID v34; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v36[28]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v39; // [rsp+24Ch] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+250h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  v8 = *(_QWORD *)(v1 + 120);
  v9 = HidclassCollection;
  v10 = *(unsigned int *)(a1 + 8);
  if ( !v8 )
    goto LABEL_17;
  v11 = *(_DWORD *)(v1 + 128);
  v12 = 0LL;
  if ( !v11 )
    goto LABEL_17;
  while ( 1 )
  {
    v13 = v8 + 40 * v12;
    if ( *(unsigned __int8 *)(v13 + 4) == (_DWORD)v10 )
      break;
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= v11 )
      goto LABEL_17;
  }
  v3 = (unsigned __int16 *)(v8 + 40 * v12);
  if ( !v13 )
LABEL_17:
    TraceLoggingGetCollectionDescFailed(v1 + 32, (unsigned int)v10, v8, v10);
  if ( !v9 || !v3 )
  {
    v4 = -1073741438;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 632),
      2,
      2,
      10,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      130);
    return v4;
  }
  v14 = *v3;
  v15 = v3[1];
  if ( v14 != 1 )
  {
    if ( v14 != 12 )
    {
      v12 = 0x1C0000000uLL;
      switch ( *v3 )
      {
        case 0u:
        case 7u:
        case 0xBu:
        case 0xDu:
        case 0x20u:
        case 0x8Cu:
        case 0x8Du:
        case 0x8Eu:
          goto LABEL_9;
        default:
          goto LABEL_23;
      }
    }
    goto LABEL_9;
  }
  if ( v15 == 2 || v15 == 6 )
    goto LABEL_9;
  if ( v15 >= 4u )
  {
    if ( v15 <= 5u )
    {
      v5 = 1;
    }
    else if ( v15 != 7 && v15 != 128 )
    {
      goto LABEL_23;
    }
LABEL_9:
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v1 + 632),
      v12,
      2,
      11,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48));
    if ( !v5 )
      return v4;
    goto LABEL_46;
  }
LABEL_23:
  wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
  RequiredSize = 0;
  ResultLength = 0;
  memset(v36, 0, sizeof(v36));
  v17 = *(_DEVICE_OBJECT **)(a1 + 48);
  v29 = 0;
  v31 = 0LL;
  P = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Type = 18;
  DevicePropertyData = IoGetDevicePropertyData(v17, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &RequiredSize, &Type);
  v4 = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    v6 = 1;
  }
  else if ( DevicePropertyData != -1073741772 )
  {
    return v4;
  }
  v19 = *(_DEVICE_OBJECT **)(a1 + 48);
  Type = 8210;
  v20 = IoGetDevicePropertyData(v19, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
  v4 = v20;
  if ( v20 == -1073741789 )
  {
    v6 |= 2u;
  }
  else if ( v20 != -1073741772 )
  {
    return v4;
  }
  v21 = IoGetDevicePropertyData(
          *(PDEVICE_OBJECT *)(a1 + 48),
          &DEVPKEY_Device_LowerFilters,
          0,
          0,
          0,
          0LL,
          &RequiredSize,
          &Type);
  v4 = v21;
  if ( v21 == -1073741789 )
  {
    v6 |= 4u;
  }
  else if ( v21 != -1073741772 )
  {
    return v4;
  }
  DeviceProperty = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(a1 + 48),
                     DevicePropertyClassGuid,
                     0x4Eu,
                     PropertyBuffer,
                     &ResultLength);
  v4 = DeviceProperty;
  if ( DeviceProperty < 0 )
  {
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 632),
      2,
      2,
      12,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      DeviceProperty);
    return v4;
  }
  v39 = 0;
  RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
  memset(v36, 0, sizeof(v36));
  LODWORD(v36[1]) = 304;
  v36[2] = L"UpperFilters";
  LODWORD(v36[4]) = 117440519;
  v36[3] = &v31;
  LODWORD(v36[6]) = 4;
  v36[5] = &v29;
  v36[9] = L"LowerFilters";
  v36[10] = &v33;
  v36[12] = &v29;
  LODWORD(v36[8]) = 304;
  LODWORD(v36[11]) = 117440519;
  LODWORD(v36[13]) = 4;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
  if ( !SystemRoutineAddress )
    SystemRoutineAddress = RtlQueryRegistryValues;
  if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
         0x80000000LL,
         pszDest,
         v36,
         0LL,
         0LL) >= 0 )
  {
    if ( (unsigned __int16)v31 > 2u )
      v6 |= 8u;
    if ( (unsigned __int16)v33 > 2u )
      v6 |= 0x10u;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
LABEL_46:
  v24 = *(_UNICODE_STRING *)(v9 + 232);
  v26[0] = (v6 == 0) - 1;
  DestinationString = v24;
  v4 = IoSetDeviceInterfacePropertyData(&DestinationString, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL, 17, 1, v26);
  if ( (v4 & 0x80000000) == 0 && v6 )
  {
    LOBYTE(v25) = 4;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v1 + 632),
      v25,
      2,
      13,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      v6);
  }
  return v4;
}
