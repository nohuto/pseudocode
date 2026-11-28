/*
 * XREFs of PciBuildRequirementsList @ 0x1C0041DF0
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C0042960 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C005FC00 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001428 (NullResourceRequirement.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     PciSubtractiveDecodeBridge @ 0x1C000211C (PciSubtractiveDecodeBridge.c)
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0005D6C (PciResizableBarGetInfoPtr.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003EE60 (PciIsDeviceFeatureEnabled.c)
 *     PciPopulateBarRequirements @ 0x1C0042780 (PciPopulateBarRequirements.c)
 *     PciGetMessageCount @ 0x1C0042D20 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C00459CC (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C0061A2C (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  void *v4; // r15
  __int64 v5; // rcx
  int v6; // ebx
  NTSTATUS v7; // edi
  HANDLE v8; // rbx
  ULONG v9; // r12d
  _DWORD *PoolWithTag; // rsi
  NTSTATUS v11; // eax
  PVOID v12; // rax
  bool v13; // zf
  unsigned int v14; // r13d
  int MessageCount; // eax
  char v16; // r12
  bool v17; // r10
  _WORD *v18; // rcx
  unsigned int v19; // r9d
  _BYTE *v20; // r8
  int v21; // edx
  int v22; // edi
  _WORD *InfoPtr; // rax
  unsigned int *v24; // rbx
  __int64 v25; // rsi
  unsigned __int8 v26; // al
  ULONG v27; // r8d
  unsigned int v28; // r15d
  unsigned int v29; // r12d
  unsigned int v30; // ebx
  unsigned int v31; // r8d
  unsigned int v32; // edi
  unsigned int *v33; // rax
  unsigned int *v34; // rsi
  unsigned __int8 v35; // dl
  PVOID v36; // rdi
  _DWORD *v37; // rax
  ULONG v38; // ecx
  _WORD *v39; // r8
  unsigned __int8 v40; // r13
  _DWORD *v41; // rbx
  int v42; // r15d
  unsigned int v43; // esi
  unsigned __int64 v44; // r12
  _WORD *v45; // rdi
  char v46; // cl
  unsigned int v47; // eax
  unsigned int v48; // r13d
  char v49; // di
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // edx
  int v54; // ecx
  char v55; // dl
  __int16 v56; // dx
  unsigned int v57; // r8d
  PVOID v58; // rax
  unsigned __int8 v60; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v61; // [rsp+31h] [rbp-CFh]
  bool v62; // [rsp+32h] [rbp-CEh]
  char v63; // [rsp+33h] [rbp-CDh]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v65; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v66; // [rsp+3Ch] [rbp-C4h] BYREF
  ULONG v67; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v71; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v74[288]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pszDest[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  v71 = a2;
  memset(v74, 0, sizeof(v74));
  v4 = 0LL;
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 128);
  v6 = *(_DWORD *)(a1 + 32);
  DeviceRegKey = 0LL;
  v7 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 280), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v7 >= 0 )
  {
    v7 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v6 & 0x1F, (unsigned __int8)v6 >> 5);
    if ( v7 >= 0 )
    {
      v8 = DeviceRegKey;
      KeyHandle = 0LL;
      *(_QWORD *)&ValueName.Length = 0LL;
      ValueName.Buffer = 0LL;
      v9 = 0;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      PoolWithTag = 0LL;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.Buffer = 0LL;
      ResultLength = 0;
      v67 = 0;
      RtlInitUnicodeString(&DestinationString, L"BiosConfig");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v8;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v7 = v11;
        if ( v11 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v67);
            if ( v7 >= 0 )
            {
              if ( PoolWithTag[1] == 3 )
              {
                ResultLength -= 12;
                v12 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v4 = v12;
                if ( v12 )
                {
                  memmove(v12, PoolWithTag + 3, ResultLength);
                  v9 = ResultLength;
                }
                else
                {
                  v7 = -1073741670;
                }
              }
              else
              {
                v7 = -1073741811;
              }
            }
          }
          else
          {
            v7 = -1073741670;
          }
        }
        else if ( v11 >= 0 )
        {
          v7 = -1073741823;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v7 >= 0 )
      {
        memmove(v74, v4, v9);
        ExFreePoolWithTag(v4, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v13 = *(_DWORD *)(a1 + 1024) == 0;
  DeviceRegKey = &v74[24];
  v14 = 0;
  v65 = 0;
  if ( !v13 )
  {
    MessageCount = PciGetMessageCount(a1, &v65);
    v14 = v65;
    if ( MessageCount < 0 )
      v14 = 0;
    v65 = v14;
  }
  v16 = 1;
  v63 = 1;
  if ( !*(_BYTE *)(a1 + 48) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(a1) )
  {
    v16 = 0;
    v63 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 262LL) = 1;
  }
  v17 = (*(_QWORD *)(a1 + 1384) & 0x2000000000LL) != 0
     || (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"IoNotRequired") == 2;
  v62 = v17;
  v18 = (_WORD *)(a1 + 476);
  v19 = 0;
  v20 = &v74[24];
  while ( 1 )
  {
    v21 = *((unsigned __int8 *)v18 - 3);
    if ( (_BYTE)v21 && (*v18 & 0x1000) == 0 && (!v17 || (_BYTE)v21 != 1) && (_BYTE)v21 != *v20 && *v20 )
      break;
    ++v19;
    v20 += 20;
    v18 += 16;
    if ( v19 >= 0xD )
    {
      if ( (*(_QWORD *)(a1 + 1384) & 0x8000000000LL) == 0 )
        goto LABEL_49;
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v21) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v21,
        2,
        10,
        (__int64)&WPP_ae0cc2ea388932372cff1929a8dfa700_Traceguids,
        a1);
    }
    v14 = v65;
  }
  DeviceRegKey = (HANDLE)(a1 + 208);
LABEL_49:
  v22 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v24 = (unsigned int *)(InfoPtr + 2);
    v25 = 6LL;
    do
    {
      v22 += RtlNumberOfSetBitsUlongPtr(*v24++);
      --v25;
    }
    while ( v25 );
  }
  v26 = 1;
  if ( *(_DWORD *)(a1 + 1024) == 3 )
  {
    v26 = 1;
    if ( v14 > 1 )
      v26 = 2;
  }
  v27 = (unsigned __int8)(2 * v26);
  if ( v16 )
    v27 = v26;
  v67 = v27;
  v60 = v27;
  if ( !v16 && (*(_QWORD *)(a1 + 1408) & 0x200000000000LL) != 0 )
    v60 = (unsigned __int8)v27 >> 1;
  v28 = *(_DWORD *)(a1 + 32);
  v29 = *(_DWORD *)(a1 + 28);
  v30 = (unsigned __int8)v27;
  v31 = (v22 + v14 + 5) * (unsigned __int8)v27;
  if ( !v31 )
    return (unsigned int)-1073741670;
  if ( !v30 )
    return (unsigned int)-1073741670;
  if ( v31 < v30 )
    return (unsigned int)-1073741670;
  v32 = 32 * (v31 - v30) + 8 * (v30 - 1 + 4 * (v30 - 1) + 9);
  v33 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v32, 0x42696350u);
  if ( (*(_QWORD *)&ValueName.Length = v33) == 0LL )
    return (unsigned int)-1073741670;
  v34 = v33;
  memset(v33, 0, v32);
  v35 = 0;
  *v34 = v32;
  v36 = 0LL;
  v34[1] = 5;
  v37 = v34 + 8;
  v38 = 0;
  ResultLength = 0;
  v34[7] = v30;
  v34[2] = v29;
  v34[3] = v28;
  KeyHandle = v34 + 8;
  v61 = 0;
  if ( !v60 )
    goto LABEL_114;
  v39 = (_WORD *)(a1 + 476);
  do
  {
    v40 = v67;
    v41 = v37 + 2;
    v42 = 0;
    *v37 = 65537;
    v43 = 0;
    v44 = a1 + 472;
    v45 = v39;
    do
    {
      v46 = *((_BYTE *)v45 - 3);
      if ( v46 && (*v45 & 0x1000) == 0 )
      {
        if ( v62 && v46 == 1 )
        {
          NullResourceRequirement(v41);
          v41 += 8;
          ++v42;
        }
        else if ( *(_BYTE *)(a1 + 48) || !v63 && v35 < (unsigned __int8)(v40 >> 1) || v44 < a1 + 696 )
        {
          v47 = PciPopulateBarRequirements(a1, v43, DeviceRegKey, v41);
          v35 = v61;
          v41 += 8 * v47;
          v42 += v47;
        }
      }
      ++v43;
      v44 += 32LL;
      v45 += 16;
    }
    while ( v43 < 0xD );
    v48 = v65;
    v49 = 0;
    if ( !v65 )
      goto LABEL_99;
    v50 = *(_DWORD *)(a1 + 1024);
    v49 = 1;
    if ( v50 == 3 && (v35 & 1) == 0 && v65 > 1 )
    {
      PciPopulateMsiRequirements(a1, v65, v41, &v66);
      v41 += 8 * v66;
      v42 += v66;
      goto LABEL_103;
    }
    v51 = v50 - 2;
    if ( !v51 )
    {
      v52 = 2;
      if ( v65 > 1 )
      {
        PciPopulateMsiRequirements(a1, v65, v41, &v66);
        v52 = *(_DWORD *)(a1 + 1024);
        v41 += 8;
        ++v42;
      }
      v53 = 0;
      v54 = v52 - 2;
      if ( v54 )
      {
        if ( v54 != 1 )
          goto LABEL_96;
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 1032);
        *((_OWORD *)v41 + 1) = *(_OWORD *)(a1 + 1048);
      }
      else
      {
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 1032);
        *((_OWORD *)v41 + 1) = *(_OWORD *)(a1 + 1048);
        v41[2] = -2;
      }
      v53 = 1;
LABEL_96:
      v66 = v53;
      if ( v48 > 1 )
        *(_BYTE *)v41 = 8;
      goto LABEL_98;
    }
    if ( v51 != 1 )
    {
      v49 = 0;
      goto LABEL_99;
    }
    PciPopulateMsiRequirements(a1, 1LL, v41, &v66);
    if ( *(_BYTE *)(a1 + 993) != 2 )
      *(_BYTE *)v41 &= ~1u;
LABEL_98:
    v41 += 8;
    ++v42;
LABEL_99:
    if ( *(_BYTE *)(a1 + 993) == 2 )
    {
      *(_OWORD *)v41 = *(_OWORD *)(a1 + 992);
      *((_OWORD *)v41 + 1) = *(_OWORD *)(a1 + 1008);
      if ( v49 )
        *(_BYTE *)v41 = 8;
      v41 += 8;
      ++v42;
    }
LABEL_103:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u || PciSubtractiveDecodeBridge(a1) )
    {
      v36 = 0LL;
    }
    else
    {
      v36 = 0LL;
      if ( (v55 & 8) != 0 )
      {
        *((_BYTE *)v41 + 1) = -127;
        v41[2] = 3;
        v41[3] = 3;
        *((_BYTE *)v41 + 33) = 3;
        *((_WORD *)v41 + 18) = 0;
        *((_QWORD *)v41 + 6) = 655360LL;
        *((_QWORD *)v41 + 7) = 786431LL;
        v41[10] = 0x20000;
        v41[11] = 1;
        *((_BYTE *)v41 + 65) = 1;
        *((_WORD *)v41 + 34) = 32;
        v56 = v55 & 0x10;
        if ( !v56 )
          *((_WORD *)v41 + 34) = 36;
        *((_QWORD *)v41 + 10) = 944LL;
        *((_QWORD *)v41 + 11) = 955LL;
        v41[18] = 12;
        v41[19] = 1;
        *((_BYTE *)v41 + 97) = 1;
        *((_WORD *)v41 + 50) = 32;
        if ( !v56 )
          *((_WORD *)v41 + 50) = 36;
        v42 += 4;
        *((_QWORD *)v41 + 14) = 960LL;
        *((_QWORD *)v41 + 15) = 991LL;
        v41[26] = 32;
        v41[27] = 1;
        v41 += 32;
      }
    }
    v39 = (_WORD *)(a1 + 476);
    v38 = v42 + ResultLength;
    v35 = v61 + 1;
    ResultLength += v42;
    *((_DWORD *)KeyHandle + 1) = v42;
    v37 = v41;
    KeyHandle = v41;
    v61 = v35;
  }
  while ( v35 < v60 );
  v34 = *(unsigned int **)&ValueName.Length;
LABEL_114:
  v34[7] = v60;
  v57 = 32 * v38 + 40 * v60;
  *v34 = v57;
  if ( v38 )
  {
    v58 = ExAllocatePoolWithTag(PagedPool, v57, 0x42696350u);
    v36 = v58;
    if ( !v58 )
    {
      v7 = -1073741670;
      ExFreePoolWithTag(v34, 0x42696350u);
      return (unsigned int)v7;
    }
    memmove(v58, v34, *v34);
  }
  ExFreePoolWithTag(v34, 0x42696350u);
  *v71 = v36;
  return 0LL;
}
