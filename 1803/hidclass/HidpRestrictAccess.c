/*
 * XREFs of HidpRestrictAccess @ 0x1C0017EA8
 * Callers:
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00061B8 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r15
  unsigned int v3; // edi
  char v4; // r13
  int v5; // esi
  char *HidclassCollection; // rax
  unsigned int v7; // edx
  char *v8; // r14
  unsigned __int16 *CollectionDesc; // rax
  int v10; // edx
  unsigned __int16 *v11; // rcx
  unsigned int v12; // eax
  _DEVICE_OBJECT *v13; // rcx
  NTSTATUS DevicePropertyData; // eax
  unsigned int v15; // eax
  int v16; // edx
  _DEVICE_OBJECT *v17; // rcx
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS DeviceProperty; // eax
  int v21; // r9d
  __int64 v22; // rax
  PVOID SystemRoutineAddress; // rax
  int RequiredSize; // [rsp+38h] [rbp-D0h]
  PDEVPROPTYPE Type; // [rsp+40h] [rbp-C8h]
  char v27; // [rsp+48h] [rbp-C0h]
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v29; // [rsp+5Ch] [rbp-ACh] BYREF
  ULONG v30; // [rsp+60h] [rbp-A8h] BYREF
  int v31; // [rsp+64h] [rbp-A4h] BYREF
  ULONG ResultLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  PVOID v36; // [rsp+88h] [rbp-80h]
  char *v37; // [rsp+90h] [rbp-78h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v39[28]; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+208h] [rbp+100h] BYREF
  __int16 v42; // [rsp+254h] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+258h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  v7 = *(_DWORD *)(a1 + 8);
  v8 = HidclassCollection;
  v37 = HidclassCollection;
  CollectionDesc = (unsigned __int16 *)GetCollectionDesc(v1 + 32, v7);
  v11 = CollectionDesc;
  if ( !v8 || !CollectionDesc )
  {
    v3 = -1073741438;
    v21 = 10;
    v27 = -126;
    Type = *(PDEVPROPTYPE *)(a1 + 48);
    RequiredSize = *(_DWORD *)(a1 + 8);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
    goto LABEL_44;
  }
  v12 = *CollectionDesc;
  if ( !v12 )
    goto LABEL_18;
  if ( v12 != 1 )
  {
    if ( v12 != 7 && (v12 <= 0xA || v12 > 0xD && v12 != 32 && (v12 <= 0x8B || v12 > 0x8E)) )
      goto LABEL_11;
LABEL_18:
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v1 + 632),
      v10,
      2,
      11,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48));
    if ( !v4 )
      return v3;
    goto LABEL_19;
  }
  v15 = v11[1];
  if ( v15 == 2 )
    goto LABEL_18;
  if ( v15 > 3 )
  {
    if ( v15 <= 5 )
    {
      v4 = 1;
    }
    else if ( v15 > 7 && v15 != 128 )
    {
      goto LABEL_11;
    }
    goto LABEL_18;
  }
LABEL_11:
  wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
  v30 = 0;
  ResultLength[0] = 0;
  memset(v39, 0, sizeof(v39));
  v13 = *(_DEVICE_OBJECT **)(a1 + 48);
  v31 = 0;
  v33 = 0LL;
  P = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v29 = 18;
  DevicePropertyData = IoGetDevicePropertyData(v13, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &v30, &v29);
  v3 = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    v5 = 1;
  }
  else if ( DevicePropertyData != -1073741772 )
  {
    return v3;
  }
  v17 = *(_DEVICE_OBJECT **)(a1 + 48);
  v29 = 8210;
  v18 = IoGetDevicePropertyData(v17, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &v30, &v29);
  v3 = v18;
  if ( v18 == -1073741789 )
  {
    v5 |= 2u;
  }
  else if ( v18 != -1073741772 )
  {
    return v3;
  }
  v19 = IoGetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 48), &DEVPKEY_Device_LowerFilters, 0, 0, 0, 0LL, &v30, &v29);
  v3 = v19;
  if ( v19 == -1073741789 )
  {
    v5 |= 4u;
  }
  else if ( v19 != -1073741772 )
  {
    return v3;
  }
  DeviceProperty = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(a1 + 48),
                     DevicePropertyClassGuid,
                     0x4Eu,
                     PropertyBuffer,
                     ResultLength);
  v3 = DeviceProperty;
  if ( DeviceProperty < 0 )
  {
    v21 = 12;
    v27 = DeviceProperty;
    Type = *(PDEVPROPTYPE *)(a1 + 48);
    RequiredSize = *(_DWORD *)(a1 + 8);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
LABEL_44:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v1 + 632),
      v10,
      2,
      v21,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      v22,
      RequiredSize,
      (char)Type,
      v27);
    return v3;
  }
  v42 = 0;
  RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
  memset(v39, 0, sizeof(v39));
  LODWORD(v39[6]) = 4;
  LODWORD(v39[1]) = 304;
  LODWORD(v39[4]) = 117440519;
  v39[2] = L"UpperFilters";
  v39[3] = &v33;
  v39[5] = &v31;
  v39[9] = L"LowerFilters";
  v39[10] = &v35;
  LODWORD(v39[8]) = 304;
  LODWORD(v39[11]) = 117440519;
  v39[12] = &v31;
  LODWORD(v39[13]) = 4;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
  if ( !SystemRoutineAddress )
    SystemRoutineAddress = RtlQueryRegistryValues;
  if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
         0x80000000LL,
         pszDest,
         v39,
         0LL,
         0LL) >= 0 )
  {
    if ( (unsigned __int16)v33 > 2u )
      v5 |= 8u;
    if ( (unsigned __int16)v35 > 2u )
      v5 |= 0x10u;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v36 )
    ExFreePoolWithTag(v36, 0);
LABEL_19:
  LOBYTE(v28) = -(v5 != 0);
  DestinationString = *(_UNICODE_STRING *)(v37 + 216);
  v3 = IoSetDeviceInterfacePropertyData(&DestinationString, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL, 17, 1, &v28);
  if ( (v3 & 0x80000000) == 0 && v5 )
  {
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v1 + 632),
      v16,
      2,
      13,
      (__int64)&WPP_56bb1e757871360ce076124c0965b413_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      v5);
  }
  return v3;
}
