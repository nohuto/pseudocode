/*
 * XREFs of PciBuildRequirementsList @ 0x1C003DAB0
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C003DA60 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001324 (NullResourceRequirement.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfW @ 0x1C0005AB0 (RtlStringCbPrintfW.c)
 *     PciResizableBarGetInfoPtr @ 0x1C00064E8 (PciResizableBarGetInfoPtr.c)
 *     PciSubtractiveDecodeBridge @ 0x1C00069D4 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0039200 (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x1C003EB98 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C003F21C (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C005644C (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  PVOID v2; // r12
  int v3; // ebx
  __int64 v4; // r13
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  HANDLE v7; // rbx
  ULONG v8; // r15d
  _DWORD *PoolWithTag; // rsi
  void *v10; // r14
  NTSTATUS v11; // eax
  PVOID v12; // rax
  unsigned int v13; // r14d
  bool v14; // r11
  _BYTE *v15; // r8
  _WORD *v16; // rax
  unsigned int v17; // edx
  char v18; // r9
  int v19; // ebx
  _WORD *InfoPtr; // rax
  char v21; // r10
  unsigned __int8 v22; // dl
  unsigned int v23; // ecx
  unsigned int v24; // r15d
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // edi
  unsigned int *v28; // rax
  unsigned int *v29; // rsi
  _DWORD *v30; // rdx
  unsigned __int8 v31; // r8
  unsigned __int8 v32; // al
  ULONG v33; // ecx
  char *v34; // r11
  char *v35; // r10
  __int64 v36; // rbx
  unsigned __int64 v37; // r14
  ULONG v38; // r9d
  unsigned int v39; // edi
  __int64 v40; // r15
  char *v41; // rsi
  char v42; // cl
  unsigned int v43; // r11d
  char v44; // bl
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  unsigned int v50; // r8d
  PVOID v51; // rax
  unsigned int v53; // edx
  __int64 v54; // rax
  ULONGLONG v55; // rax
  __int128 v56; // xmm1
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rax
  _BYTE *v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // r10
  int v64; // r9d
  __int16 v65; // ax
  unsigned int *v66; // rdi
  __int64 v67; // rsi
  int v68; // eax
  bool v69; // zf
  int v70; // ecx
  char *v71; // r13
  unsigned __int64 v72; // r14
  int v73; // eax
  char v74; // cl
  ULONGLONG v75; // r8
  ULONGLONG v76; // r9
  char *v77; // rcx
  unsigned int v78; // ecx
  __int16 v79; // ax
  __int16 v80; // ax
  char v81; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 v83; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v84; // [rsp+39h] [rbp-C7h]
  unsigned __int8 v85; // [rsp+3Ah] [rbp-C6h]
  bool v86; // [rsp+3Bh] [rbp-C5h]
  int v87; // [rsp+3Ch] [rbp-C4h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v89; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v91; // [rsp+58h] [rbp-A8h]
  __int64 v92; // [rsp+60h] [rbp-A0h]
  unsigned int *v93; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v95; // [rsp+80h] [rbp-80h]
  ULONGLONG v96; // [rsp+88h] [rbp-78h]
  ULONGLONG MaximumAddress; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp-68h] BYREF
  __int64 v99; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v101; // [rsp+B8h] [rbp-48h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  char v103[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v104[264]; // [rsp+108h] [rbp+8h] BYREF
  wchar_t pszDest[8]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v106; // [rsp+220h] [rbp+120h]

  v2 = 0LL;
  v99 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 + 28);
  v4 = a1;
  v5 = *(_QWORD *)(a1 + 80);
  v101 = a2;
  DeviceRegKey = 0LL;
  v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v6 >= 0 )
  {
    v6 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v3 & 0x1F, (unsigned __int8)v3 >> 5);
    if ( v6 >= 0 )
    {
      v7 = DeviceRegKey;
      KeyHandle = 0LL;
      v8 = 0;
      ResultLength = 0;
      v89 = 0;
      PoolWithTag = 0LL;
      v10 = 0LL;
      RtlInitUnicodeString(&DestinationString, L"BiosConfig");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v7;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v6 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v6 = v11;
        if ( v11 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v89);
            if ( v6 >= 0 )
            {
              if ( PoolWithTag[1] == 3 )
              {
                ResultLength -= 12;
                v12 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v10 = v12;
                if ( v12 )
                {
                  memmove(v12, PoolWithTag + 3, ResultLength);
                  v8 = ResultLength;
                }
                else
                {
                  v6 = -1073741670;
                }
              }
              else
              {
                v6 = -1073741811;
              }
            }
          }
          else
          {
            v6 = -1073741670;
          }
        }
        else if ( v11 >= 0 )
        {
          v6 = -1073741823;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v6 >= 0 )
      {
        memmove(v103, v10, v8);
        ExFreePoolWithTag(v10, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v13 = 0;
  KeyHandle = v104;
  v91 = 0;
  LODWORD(DeviceRegKey) = 0;
  if ( *(_DWORD *)(v4 + 976) )
  {
    if ( (int)PciGetMessageCount(v4, &DeviceRegKey) < 0 )
    {
      v91 = 0;
    }
    else
    {
      v13 = (unsigned int)DeviceRegKey;
      v91 = (unsigned int)DeviceRegKey;
    }
  }
  v81 = 1;
  if ( !*(_BYTE *)(v4 + 44) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(v4) )
  {
    v81 = 0;
    *(_BYTE *)(*(_QWORD *)(v4 + 136) + 238LL) = 1;
  }
  v14 = (*(_QWORD *)(v4 + 1328) & 0x2000000000LL) != 0
     || (unsigned int)PciIsDeviceFeatureEnabled(v4, (const WCHAR *)L"IoNotRequired") == 2;
  v86 = v14;
  v15 = v104;
  v16 = (_WORD *)(v4 + 428);
  v17 = 0;
  while ( 1 )
  {
    v18 = *((_BYTE *)v16 - 3);
    if ( v18 && (*v16 & 0x1000) == 0 && (!v14 || v18 != 1) && v18 != *v15 && *v15 )
      break;
    ++v17;
    v15 += 20;
    v16 += 16;
    if ( v17 >= 0xD )
    {
      if ( (*(_QWORD *)(v4 + 1328) & 0x8000000000LL) == 0 )
        goto LABEL_30;
      break;
    }
  }
  LOBYTE(v17) = 3;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(*(_QWORD *)(v4 + 80) + 776LL),
    v17,
    2,
    10,
    (__int64)&WPP_ae0cc2ea388932372cff1929a8dfa700_Traceguids,
    v4);
  KeyHandle = (HANDLE)(v4 + 160);
LABEL_30:
  v19 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(v4);
  if ( InfoPtr && *InfoPtr )
  {
    v66 = (unsigned int *)(InfoPtr + 2);
    v67 = 6LL;
    do
    {
      v19 += RtlNumberOfSetBitsUlongPtr(*v66++);
      --v67;
    }
    while ( v67 );
    v21 = v81;
  }
  v22 = 1;
  v23 = v19 + v13 + 5;
  v83 = 1;
  if ( *(_DWORD *)(v4 + 976) == 3 && v13 > 1 )
  {
    v22 = 2;
    v83 = 2;
  }
  if ( !v21 )
  {
    v22 *= 2;
    v83 = v22;
  }
  v85 = v22;
  if ( !v21 && (*(_QWORD *)(v4 + 1344) & 0x200000000000LL) != 0 )
    v85 = v22 >> 1;
  v24 = *(_DWORD *)(v4 + 28);
  v25 = v22;
  v89 = *(_DWORD *)(v4 + 24);
  v26 = v23 * v22;
  if ( !v26 )
    return (unsigned int)-1073741670;
  if ( !v22 )
    return (unsigned int)-1073741670;
  if ( v26 < v22 )
    return (unsigned int)-1073741670;
  v27 = 32 * (v26 - v22) + 8 * (v22 - 1 + 4 * (v22 - 1) + 9);
  v28 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v27, 0x42696350u);
  *(_QWORD *)&ValueName.Length = v28;
  if ( (v29 = v28) == 0LL )
    return (unsigned int)-1073741670;
  memset(v28, 0, v27);
  v30 = v29 + 8;
  v31 = 0;
  v29[2] = v89;
  v32 = v85;
  v33 = 0;
  v29[1] = 5;
  v29[7] = v25;
  v29[3] = v24;
  *v29 = v27;
  v89 = 0;
  v93 = v29 + 8;
  v84 = 0;
  if ( !v32 )
    goto LABEL_62;
  v34 = (char *)KeyHandle + 1;
  *(_QWORD *)&DestinationString.Length = (char *)KeyHandle + 1;
  do
  {
    *v30 = 65537;
    v35 = (char *)(v30 + 2);
    v92 = v4 + 424;
    KeyHandle = v30 + 2;
    v36 = v4 + 424;
    v37 = v4 + 424;
    ResultLength = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0LL;
    v41 = v34;
    do
    {
      v42 = *(_BYTE *)(v36 + 1);
      if ( v42 && (*(_WORD *)(v36 + 4) & 0x1000) == 0 )
      {
        if ( v86 && v42 == 1 )
        {
          NullResourceRequirement(v35);
          v35 = (char *)(v63 + 32);
          v38 = v64 + 1;
          KeyHandle = v35;
          ResultLength = v38;
        }
        else if ( *(_BYTE *)(v4 + 44) || !v81 && v31 < (unsigned __int8)(v83 >> 1) || v37 < v4 + 648 )
        {
          v53 = 0;
          v87 = 0;
          if ( v39 < 6 && *(_BYTE *)(v36 + 1) == 3 )
          {
            v54 = PciResizableBarGetInfoPtr(v4);
            if ( v54 && (v95 = (unsigned int *)(v40 + v54 + 4), *v95) )
            {
              v96 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v36, 0LL, &MinimumAddress, &MaximumAddress);
              v68 = *v95;
              v69 = !_BitScanReverse((unsigned int *)&v70, *v95);
              if ( v69 )
              {
                v53 = 0;
              }
              else
              {
                v71 = (char *)KeyHandle;
                v72 = v96;
                do
                {
                  v73 = v68 & ~(1 << v70);
                  v74 = v70 + 20;
                  v87 = v73;
                  v75 = 1LL << v74;
                  if ( 1LL << v74 <= v72 )
                    break;
                  v76 = 1LL << v74;
                  v77 = &v71[32 * (unsigned int)v2];
                  *(_OWORD *)v77 = *(_OWORD *)v36;
                  *((_OWORD *)v77 + 1) = *(_OWORD *)(v36 + 16);
                  if ( RtlIoEncodeMemIoResource(
                         (PIO_RESOURCE_DESCRIPTOR)v77,
                         3u,
                         v75,
                         v76,
                         MinimumAddress,
                         MaximumAddress) >= 0 )
                    LODWORD(v2) = (_DWORD)v2 + 1;
                  v68 = v87;
                  if ( v87 )
                  {
                    _BitScanForward(&v78, v87);
                    v68 = 1 << v78;
                  }
                  v69 = !_BitScanReverse((unsigned int *)&v70, v68);
                }
                while ( !v69 );
                v37 = v92;
                v4 = v99;
                v87 = (int)v2;
                v2 = 0LL;
                v53 = v87;
              }
              v38 = ResultLength;
              v35 = (char *)KeyHandle;
            }
            else
            {
              v53 = 0;
            }
          }
          if ( *(v41 - 1) )
          {
            HIBYTE(pszDest[0]) = *(v41 - 1);
            pszDest[2] = *(_WORD *)(v41 + 1);
            LOBYTE(pszDest[1]) = *v41;
            *(_DWORD *)&pszDest[4] = *(_DWORD *)(v41 + 11);
            *(_QWORD *)&v106 = *(_QWORD *)(v41 + 3);
            LOBYTE(pszDest[0]) = 1;
            *(_DWORD *)&pszDest[6] = 1;
            v55 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v41 - 1), 0LL);
            v35 = (char *)KeyHandle;
            v38 = ResultLength;
            *((_QWORD *)&v106 + 1) = *(_QWORD *)(v41 + 3) + v55 - 1;
            v56 = v106;
            v57 = 32LL * (unsigned int)v87;
            v53 = v87 + 1;
            *(_OWORD *)((char *)KeyHandle + v57) = *(_OWORD *)pszDest;
            *(_OWORD *)&v35[v57 + 16] = v56;
          }
          if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
          {
            v58 = *(_QWORD *)(v4 + 1328);
            if ( (v58 & 0x10) == 0
              && (*(_DWORD *)(*(_QWORD *)(v4 + 80) + 664LL) & 1) == 0
              && (*(_BYTE *)(v4 + 1344) & 4) == 0 )
            {
              if ( (v58 & 4) == 0
                || ((v79 = *(_WORD *)(v4 + 1016), (v79 & 1) == 0) || *(_BYTE *)(v36 + 1) != 1)
                && ((v79 & 2) == 0 || ((*(_BYTE *)(v36 + 1) - 3) & 0xFB) != 0) )
              {
                v59 = 32LL * v53++;
                *(_OWORD *)&v35[v59] = *(_OWORD *)v36;
                *(_OWORD *)&v35[v59 + 16] = *(_OWORD *)(v36 + 16);
              }
            }
          }
          if ( v53 )
          {
            *v35 |= 1u;
            if ( v53 > 1 )
            {
              v60 = v35 + 32;
              v61 = v53 - 1;
              do
              {
                *v60 |= 8u;
                v60 += 32;
                --v61;
              }
              while ( v61 );
            }
          }
          else
          {
            NullResourceRequirement(v35);
            v53 = 1;
          }
          v31 = v84;
          v62 = 32LL * v53;
          *(_WORD *)&v35[v62 + 1] = 385;
          *(_DWORD *)&v35[v62 + 8] = 1;
          *(_DWORD *)&v35[v62 + 12] = v39;
          v35 += 32 * v53 + 32;
          v38 += v53 + 1;
          KeyHandle = v35;
          ResultLength = v38;
        }
      }
      v37 += 32LL;
      ++v39;
      v40 += 4LL;
      v92 = v37;
      v41 += 20;
      v36 += 32LL;
    }
    while ( v39 < 0xD );
    v43 = v91;
    v44 = 0;
    if ( !v91 )
      goto LABEL_55;
    v45 = *(_DWORD *)(v4 + 976);
    v44 = 1;
    if ( v45 == 3 && (v31 & 1) == 0 && v91 > 1 )
    {
      PciPopulateMsiRequirements(v4, v91, v35, &DeviceRegKey);
      v35 = (char *)KeyHandle + 32 * (unsigned int)DeviceRegKey;
      v38 = (_DWORD)DeviceRegKey + ResultLength;
      goto LABEL_59;
    }
    v46 = v45 - 2;
    if ( !v46 )
    {
      v47 = 2;
      if ( v91 > 1 )
      {
        PciPopulateMsiRequirements(v4, v91, v35, &DeviceRegKey);
        v35 = (char *)KeyHandle + 32;
        v47 = *(_DWORD *)(v4 + 976);
        v38 = ResultLength + 1;
        v43 = v91;
      }
      v48 = 0;
      v49 = v47 - 2;
      if ( v49 )
      {
        if ( v49 != 1 )
        {
LABEL_52:
          LODWORD(DeviceRegKey) = v48;
          if ( v43 > 1 )
            *v35 = 8;
LABEL_54:
          v35 += 32;
          ++v38;
          goto LABEL_55;
        }
        *(_OWORD *)v35 = *(_OWORD *)(v4 + 984);
        *((_OWORD *)v35 + 1) = *(_OWORD *)(v4 + 1000);
      }
      else
      {
        *(_OWORD *)v35 = *(_OWORD *)(v4 + 984);
        *((_OWORD *)v35 + 1) = *(_OWORD *)(v4 + 1000);
        *((_DWORD *)v35 + 2) = -2;
      }
      v48 = 1;
      goto LABEL_52;
    }
    if ( v46 == 1 )
    {
      PciPopulateMsiRequirements(v4, 1LL, v35, &DeviceRegKey);
      v35 = (char *)KeyHandle;
      if ( *(_BYTE *)(v4 + 945) != 2 )
        *(_BYTE *)KeyHandle &= ~1u;
      v38 = ResultLength;
      goto LABEL_54;
    }
    v44 = 0;
LABEL_55:
    if ( *(_BYTE *)(v4 + 945) == 2 )
    {
      *(_OWORD *)v35 = *(_OWORD *)(v4 + 944);
      *((_OWORD *)v35 + 1) = *(_OWORD *)(v4 + 960);
      if ( v44 )
        *v35 = 8;
      v35 += 32;
      ++v38;
    }
LABEL_59:
    if ( (unsigned __int8)(*(_BYTE *)(v4 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(v4) )
    {
      v65 = *(_WORD *)(v4 + 1022);
      if ( (v65 & 8) != 0 )
      {
        v35[1] = -127;
        *((_DWORD *)v35 + 2) = 3;
        *((_DWORD *)v35 + 3) = 3;
        v35[33] = 3;
        *((_WORD *)v35 + 18) = 0;
        *((_QWORD *)v35 + 6) = 655360LL;
        *((_QWORD *)v35 + 7) = 786431LL;
        *((_DWORD *)v35 + 10) = 0x20000;
        *((_DWORD *)v35 + 11) = 1;
        v35[65] = 1;
        *((_WORD *)v35 + 34) = 32;
        v80 = v65 & 0x10;
        if ( !v80 )
          *((_WORD *)v35 + 34) = 36;
        *((_QWORD *)v35 + 10) = 944LL;
        *((_QWORD *)v35 + 11) = 955LL;
        *((_DWORD *)v35 + 18) = 12;
        *((_DWORD *)v35 + 19) = 1;
        v35[97] = 1;
        *((_WORD *)v35 + 50) = 32;
        if ( !v80 )
          *((_WORD *)v35 + 50) = 36;
        *((_QWORD *)v35 + 14) = 960LL;
        *((_QWORD *)v35 + 15) = 991LL;
        *((_DWORD *)v35 + 26) = 32;
        *((_DWORD *)v35 + 27) = 1;
        v35 += 128;
        v38 += 4;
      }
    }
    v30 = v35;
    v33 = v38 + v89;
    v34 = *(char **)&DestinationString.Length;
    v31 = v84 + 1;
    v93[1] = v38;
    v32 = v85;
    v89 = v33;
    v93 = (unsigned int *)v35;
    v84 = v31;
  }
  while ( v31 < v85 );
  v29 = *(unsigned int **)&ValueName.Length;
LABEL_62:
  v29[7] = v32;
  v50 = 32 * v33 + 40 * v32;
  *v29 = v50;
  if ( v33 )
  {
    v51 = ExAllocatePoolWithTag(PagedPool, v50, 0x42696350u);
    v2 = v51;
    if ( v51 )
    {
      memmove(v51, v29, *v29);
      goto LABEL_65;
    }
    v6 = -1073741670;
    ExFreePoolWithTag(v29, 0x42696350u);
    return (unsigned int)v6;
  }
  else
  {
LABEL_65:
    ExFreePoolWithTag(v29, 0x42696350u);
    *v101 = v2;
    return 0LL;
  }
}
