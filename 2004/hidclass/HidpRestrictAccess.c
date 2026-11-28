/*
 * XREFs of HidpRestrictAccess @ 0x1C000DDA0
 * Callers:
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003840 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E408 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0015C7C (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0018D90 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0018E54 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r14
  char *v2; // r15
  unsigned int v3; // r10d
  unsigned int v4; // edi
  int v5; // esi
  char *v7; // r8
  unsigned int v8; // r9d
  int v9; // edx
  char *v10; // rax
  __int64 v11; // r10
  _WORD *v12; // r12
  unsigned int v13; // r11d
  unsigned int v14; // r9d
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r12
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v20; // rcx
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS DeviceProperty; // eax
  PVOID SystemRoutineAddress; // rax
  int v25; // edx
  char v27[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Type; // [rsp+54h] [rbp-ACh] BYREF
  ULONG RequiredSize; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  char *v32; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  PVOID P[2]; // [rsp+80h] [rbp-80h] BYREF
  PVOID v35[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[28]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v39; // [rsp+24Ch] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+250h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v32 = 0LL;
  v7 = *(char **)(v1 + 184);
  if ( !v7 )
    goto LABEL_8;
  if ( v7 == MmBadPointer )
    goto LABEL_8;
  v8 = *(_DWORD *)(v1 + 200);
  v9 = 0;
  if ( !v8 )
    goto LABEL_8;
  while ( 1 )
  {
    v10 = &v7[400 * v9];
    if ( *(_DWORD *)v10 == v3 )
      break;
    if ( ++v9 >= v8 )
      goto LABEL_8;
  }
  v32 = &v7[400 * v9];
  v2 = v32;
  if ( !v10 )
LABEL_8:
    TraceLoggingGetClassCollectionFailed(v1 + 32, v3);
  v11 = *(_QWORD *)(v1 + 192);
  v12 = 0LL;
  v13 = *(_DWORD *)(a1 + 8);
  if ( !v11 )
    goto LABEL_15;
  v14 = *(_DWORD *)(v1 + 200);
  v15 = 0LL;
  if ( !v14 )
    goto LABEL_15;
  while ( *(unsigned __int8 *)(v11 + 40 * v15 + 4) != v13 )
  {
    v15 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v15 >= v14 )
      goto LABEL_15;
  }
  v12 = (_WORD *)(v11 + 40 * v15);
  if ( !v12 )
LABEL_15:
    TraceLoggingGetCollectionDescFailed(v1 + 32, v13);
  if ( v2 && v12 )
  {
    v16 = 0x1C0000000uLL;
    switch ( *v12 )
    {
      case 0:
      case 7:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0x20:
      case 0x8C:
      case 0x8D:
      case 0x8E:
LABEL_21:
        v17 = 0;
LABEL_22:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 4;
          WPP_RECORDER_SF_qdq(
            *(_QWORD *)(v1 + 704),
            v16,
            2,
            11,
            (__int64)&WPP_bd9ffe4a1abf318828cb8f03148328e8_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48));
        }
        if ( v17 )
          goto LABEL_49;
        return v4;
      case 1:
        switch ( v12[1] )
        {
          case 2:
          case 6:
          case 7:
          case 0x80:
            goto LABEL_21;
          case 4:
          case 5:
            v17 = 1;
            goto LABEL_22;
          default:
            goto LABEL_26;
        }
      default:
LABEL_26:
        v18 = *(_DEVICE_OBJECT **)(a1 + 48);
        wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
        *(_OWORD *)P = 0LL;
        RequiredSize = 0;
        *(_OWORD *)v35 = 0LL;
        ResultLength = 0;
        v30 = 0;
        Type = 18;
        DevicePropertyData = IoGetDevicePropertyData(v18, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &RequiredSize, &Type);
        v4 = DevicePropertyData;
        if ( DevicePropertyData == -1073741789 )
        {
          v5 = 1;
        }
        else if ( DevicePropertyData != -1073741772 )
        {
          return v4;
        }
        v20 = *(_DEVICE_OBJECT **)(a1 + 48);
        Type = 8210;
        v21 = IoGetDevicePropertyData(v20, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
        v4 = v21;
        if ( v21 == -1073741789 )
        {
          v5 |= 2u;
        }
        else if ( v21 != -1073741772 )
        {
          return v4;
        }
        v22 = IoGetDevicePropertyData(
                *(PDEVICE_OBJECT *)(a1 + 48),
                &DEVPKEY_Device_LowerFilters,
                0,
                0,
                0,
                0LL,
                &RequiredSize,
                &Type);
        v4 = v22;
        if ( v22 == -1073741789 )
        {
          v5 |= 4u;
        }
        else if ( v22 != -1073741772 )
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
        if ( DeviceProperty >= 0 )
        {
          v39 = 0;
          RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
          memset(v36, 0, sizeof(v36));
          LODWORD(v36[1]) = 304;
          v36[2] = L"UpperFilters";
          LODWORD(v36[4]) = 117440519;
          v36[3] = P;
          LODWORD(v36[6]) = 4;
          v36[5] = &v30;
          LODWORD(v36[8]) = 304;
          v36[9] = L"LowerFilters";
          v36[10] = v35;
          v36[12] = &v30;
          LODWORD(v36[11]) = 117440519;
          LODWORD(v36[13]) = 4;
          DestinationString = 0LL;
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
            if ( LOWORD(P[0]) > 2u )
              v5 |= 8u;
            if ( LOWORD(v35[0]) > 2u )
              v5 |= 0x10u;
          }
          if ( P[1] )
            ExFreePoolWithTag(P[1], 0);
          if ( v35[1] )
            ExFreePoolWithTag(v35[1], 0);
LABEL_49:
          v27[0] = (v5 == 0) - 1;
          DestinationString = *(_UNICODE_STRING *)(v32 + 232);
          v4 = IoSetDeviceInterfacePropertyData(
                 &DestinationString,
                 &DEVPKEY_DeviceInterface_Restricted,
                 0LL,
                 0LL,
                 17,
                 1,
                 v27);
          if ( (v4 & 0x80000000) == 0 && v5 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 4;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v1 + 704),
              v25,
              2,
              13,
              (__int64)&WPP_bd9ffe4a1abf318828cb8f03148328e8_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)(a1 + 48),
              v5);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 704),
            2,
            2,
            12,
            (__int64)&WPP_bd9ffe4a1abf318828cb8f03148328e8_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            DeviceProperty);
        }
        break;
    }
  }
  else
  {
    v4 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        2,
        2,
        10,
        (__int64)&WPP_bd9ffe4a1abf318828cb8f03148328e8_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
  }
  return v4;
}
