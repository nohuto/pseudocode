/*
 * XREFs of sub_1C000D0E0 @ 0x1C000D0E0
 * Callers:
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 * Callees:
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 */

__int64 __fastcall sub_1C000D0E0(__int64 a1)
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
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  PVOID v37; // [rsp+98h] [rbp-68h]
  char v38[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+A8h] [rbp-58h]
  const wchar_t *v40; // [rsp+B0h] [rbp-50h]
  __int64 *v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+C0h] [rbp-40h]
  int *v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-20h]
  const wchar_t *v46; // [rsp+E8h] [rbp-18h]
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  _OWORD v51[7]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v52; // [rsp+1F0h] [rbp+F0h]
  __int16 v53; // [rsp+1F8h] [rbp+F8h]
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v55; // [rsp+24Ch] [rbp+14Ch]
  wchar_t v56[120]; // [rsp+250h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v32 = 0LL;
  v7 = *(char **)(v1 + 112);
  if ( !v7 )
    goto LABEL_8;
  if ( v7 == MmBadPointer )
    goto LABEL_8;
  v8 = *(_DWORD *)(v1 + 128);
  v9 = 0;
  if ( !v8 )
    goto LABEL_8;
  while ( 1 )
  {
    v10 = &v7[352 * v9];
    if ( *(_DWORD *)v10 == v3 )
      break;
    if ( ++v9 >= v8 )
      goto LABEL_8;
  }
  v32 = &v7[352 * v9];
  v2 = v32;
  if ( !v10 )
LABEL_8:
    sub_1C0017360(v1 + 32, v3);
  v11 = *(_QWORD *)(v1 + 120);
  v12 = 0LL;
  v13 = *(_DWORD *)(a1 + 8);
  if ( !v11 )
    goto LABEL_15;
  v14 = *(_DWORD *)(v1 + 128);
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
    sub_1C0017424(v1 + 32, v13);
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
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v16) = 4;
          sub_1C000D740(
            *(_QWORD *)(v1 + 632),
            v16,
            2,
            11,
            (__int64)&unk_1C001F9B0,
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
        v51[0] = xmmword_1C00206D0;
        v51[1] = xmmword_1C00206E0;
        v51[2] = xmmword_1C00206F0;
        v51[3] = xmmword_1C0020700;
        v51[4] = xmmword_1C0020710;
        v51[5] = xmmword_1C0020720;
        v51[6] = xmmword_1C0020730;
        v52 = 0x7300770025005CLL;
        RequiredSize = 0;
        ResultLength = 0;
        v53 = 0;
        sub_1C00104C0(v38, 0LL, 224LL);
        v18 = *(_DEVICE_OBJECT **)(a1 + 48);
        v30 = 0;
        v34 = 0LL;
        P = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Type = 18;
        DevicePropertyData = IoGetDevicePropertyData(v18, &PropertyKey, 0, 0, 0, 0LL, &RequiredSize, &Type);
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
        v21 = IoGetDevicePropertyData(v20, &stru_1C001E368, 0, 0, 0, 0LL, &RequiredSize, &Type);
        v4 = v21;
        if ( v21 == -1073741789 )
        {
          v5 |= 2u;
        }
        else if ( v21 != -1073741772 )
        {
          return v4;
        }
        v22 = IoGetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 48), &stru_1C001E350, 0, 0, 0, 0LL, &RequiredSize, &Type);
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
          v55 = 0;
          sub_1C00037F0(v56, 0xF0uLL, (const wchar_t *)v51, PropertyBuffer);
          v39 = 304;
          v40 = L"UpperFilters";
          v42 = 117440519;
          v41 = &v34;
          v44 = 4;
          v43 = &v30;
          v46 = L"LowerFilters";
          v47 = &v36;
          v49 = &v30;
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.Buffer = 0LL;
          v45 = 304;
          v48 = 117440519;
          v50 = 4;
          RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
          SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
          if ( !SystemRoutineAddress )
            SystemRoutineAddress = RtlQueryRegistryValues;
          if ( ((int (__fastcall *)(__int64, wchar_t *, char *, _QWORD, _QWORD))SystemRoutineAddress)(
                 0x80000000LL,
                 v56,
                 v38,
                 0LL,
                 0LL) >= 0 )
          {
            if ( (unsigned __int16)v34 > 2u )
              v5 |= 8u;
            if ( (unsigned __int16)v36 > 2u )
              v5 |= 0x10u;
          }
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( v37 )
            ExFreePoolWithTag(v37, 0);
LABEL_49:
          v27[0] = (v5 == 0) - 1;
          DestinationString = *(_UNICODE_STRING *)(v32 + 232);
          v4 = IoSetDeviceInterfacePropertyData(&DestinationString, &unk_1C001E3B8, 0LL, 0LL, 17, 1, v27);
          if ( (v4 & 0x80000000) == 0 && v5 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(v25) = 4;
            sub_1C0014444(
              *(_QWORD *)(v1 + 632),
              v25,
              2,
              13,
              (__int64)&unk_1C001F9B0,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)(a1 + 48),
              v5);
          }
        }
        else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          sub_1C000D830(
            *(_QWORD *)(v1 + 632),
            2,
            2,
            12,
            (__int64)&unk_1C001F9B0,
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
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        2,
        2,
        10,
        (__int64)&unk_1C001F9B0,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
  }
  return v4;
}
