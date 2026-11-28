/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0025610 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0020484 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0021050 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009CF70 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009D580 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNeighborReachableTicks @ 0x1C00AEA08 (IppNeighborReachableTicks.c)
 *     CopyPrefix @ 0x1C00BB798 (CopyPrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C00D4F2C (IppAddSitePrefixEntry.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qsqqqq @ 0x1C017A890 (McTemplateK0qsqqqq.c)
 *     IppRemoveSitePrefixEntry @ 0x1C017DFF4 (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0189A0C (IppLocalitySetManagedAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C018BD6C (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A66A4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01A7188 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7ABC (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A8C24 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9100 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9524 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r9
  IN6_ADDR *v5; // r10
  UINT v6; // r11d
  struct _NET_BUFFER *v9; // r14
  __int64 v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  UCHAR v17; // r8
  int v18; // eax
  IN6_ADDR *p_a; // rcx
  __int64 v20; // rcx
  char v21; // r8
  KSPIN_LOCK *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int16 v24; // r12
  KSPIN_LOCK *v25; // r15
  unsigned int v26; // edx
  unsigned __int8 v27; // bl
  KIRQL v28; // r13
  unsigned int v29; // ecx
  unsigned int DataLength; // edx
  KIRQL *v31; // rax
  unsigned __int16 v32; // r15
  char v33; // al
  unsigned __int8 v34; // cl
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  unsigned int CurrentMdlOffset; // eax
  unsigned int v38; // eax
  _QWORD *v39; // rdi
  __int64 v40; // rax
  __int64 PotentialRouterUnderLock; // rax
  char v42; // r10
  _DWORD *v43; // rax
  char *v44; // r15
  __int64 v45; // rcx
  size_t v46; // r13
  unsigned int v47; // eax
  unsigned int v48; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r14
  _LIST_ENTRY **p_Blink; // rdi
  char v54; // al
  __int64 v55; // rax
  unsigned __int64 v56; // rdi
  __int64 v57; // r9
  __int64 *v58; // rcx
  unsigned int v59; // edx
  __int64 v60; // rdx
  __int64 v61; // r8
  bool v62; // di
  char v63; // r15
  char v64; // r12
  char v65; // r13
  __int64 v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  unsigned int v71; // r15d
  _QWORD *PoolWithTag; // rax
  _QWORD *v73; // rdi
  __int64 v74; // rcx
  PKSPIN_LOCK v75; // rcx
  char v76; // al
  unsigned int v77; // r8d
  unsigned __int32 v78; // r8d
  unsigned __int64 v79; // rcx
  unsigned int v80; // r12d
  __int64 v81; // r13
  int v82; // ecx
  __int64 v83; // r15
  __int64 v84; // rbx
  PNET_BUFFER v85; // r14
  int v86; // edx
  _DWORD *v87; // rcx
  __int64 v88; // rbx
  unsigned __int16 v89; // bx
  unsigned int v90; // ecx
  _BYTE *v91; // rax
  unsigned __int16 v92; // cx
  unsigned __int16 v93; // r15
  unsigned __int8 *v94; // rdx
  char v95; // bl
  unsigned __int32 v96; // ecx
  unsigned int v97; // edi
  char *v98; // rbx
  unsigned __int8 v99; // di
  unsigned __int8 v100; // r9
  unsigned __int32 v101; // edx
  char *v102; // r11
  unsigned int v103; // r15d
  unsigned __int32 v104; // ecx
  unsigned int v105; // edx
  char *v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // r8
  int v109; // r9d
  unsigned int i; // eax
  char v111; // dl
  char v112; // dl
  bool v113; // zf
  unsigned int v114; // ecx
  char v115; // cl
  int v116; // eax
  unsigned int v117; // edi
  __int64 v118; // rbx
  int v119; // edx
  _DWORD *v120; // rcx
  __int64 v121; // rbx
  unsigned __int8 v122; // r12
  KSPIN_LOCK *v123; // r13
  __int64 v124; // rdx
  __int64 v125; // r8
  unsigned int v126; // eax
  char v127; // r9
  PKSPIN_LOCK v128; // r15
  char *v129; // r8
  unsigned int v130; // r9d
  KSPIN_LOCK *v131; // rbx
  unsigned __int64 v132; // rdi
  char v133; // r14
  char v134; // r15
  unsigned int v135; // ecx
  unsigned int v136; // eax
  int v137; // ecx
  unsigned int v138; // eax
  unsigned int v139; // edx
  unsigned int v140; // eax
  __int64 v141; // rdx
  int v142; // ecx
  volatile signed __int32 *v143; // r12
  __int64 v144; // r13
  __int64 v145; // rdi
  char *v146; // rax
  char *v147; // r15
  unsigned int v148; // ebx
  char *v150; // rax
  __int128 v151; // xmm0
  unsigned __int32 v152; // edi
  int v153; // r8d
  char v154; // bl
  int v155; // r8d
  unsigned int v156; // eax
  __int64 v157; // rdx
  _QWORD *v158; // rbx
  __int64 v159; // rax
  int v160; // r12d
  unsigned __int64 v161; // rcx
  __int64 v162; // rdx
  int v163; // eax
  char v164; // cl
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v166; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v167; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v168; // [rsp+64h] [rbp-9Ch]
  char v169; // [rsp+64h] [rbp-9Ch]
  __int16 v170; // [rsp+66h] [rbp-9Ah]
  char v171; // [rsp+68h] [rbp-98h] BYREF
  KIRQL NewIrql; // [rsp+69h] [rbp-97h]
  char v173; // [rsp+6Ah] [rbp-96h]
  unsigned int v174; // [rsp+6Ch] [rbp-94h]
  unsigned __int32 v175; // [rsp+70h] [rbp-90h]
  unsigned __int32 v176; // [rsp+74h] [rbp-8Ch]
  unsigned int v177; // [rsp+78h] [rbp-88h]
  __int64 v178; // [rsp+80h] [rbp-80h]
  void *Buf2; // [rsp+88h] [rbp-78h]
  char *v180; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v181; // [rsp+98h] [rbp-68h]
  unsigned __int64 v182; // [rsp+A0h] [rbp-60h]
  __int16 v183[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v184; // [rsp+ACh] [rbp-54h] BYREF
  _QWORD *v185; // [rsp+B0h] [rbp-50h]
  __int64 updated; // [rsp+B8h] [rbp-48h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  char *v189; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v190; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v192; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v193; // [rsp+100h] [rbp+0h] BYREF
  char *v194; // [rsp+108h] [rbp+8h]
  __int64 v195; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v196[3]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v197[4]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v198; // [rsp+140h] [rbp+40h]
  _DWORD v199[4]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v200; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+200h] [rbp+100h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+218h] [rbp+118h] BYREF
  __int128 v209; // [rsp+230h] [rbp+130h] BYREF
  __int128 v210; // [rsp+240h] [rbp+140h] BYREF
  int v211[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v212; // [rsp+258h] [rbp+158h]
  __int128 v213; // [rsp+260h] [rbp+160h]
  IN6_ADDR a; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v215[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD Storage[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v217[3]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v218[5]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _BYTE v219[32]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v220[32]; // [rsp+300h] [rbp+200h] BYREF
  __m128i si128; // [rsp+320h] [rbp+220h]
  __m128i v222; // [rsp+330h] [rbp+230h]
  char v223[32]; // [rsp+340h] [rbp+240h] BYREF

  v3 = a2[1];
  v4 = a2;
  v5 = (IN6_ADDR *)a2[3];
  v6 = 0;
  v185 = a2;
  Buf2 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  v181 = 0LL;
  v176 = 0;
  v11 = *(__int64 **)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  updated = 0LL;
  v168 = *(_BYTE *)(v11[5] + 10);
  v171 = 0;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  memset(&v202, 0, sizeof(v202));
  v13 = v4[27];
  v14 = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  *a3 = 28;
  v182 = v13;
  v15 = v4[34];
  v190 = v14;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(v15 + 7) != 0xFF )
  {
    result = v4[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = v4[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  v17 = v5->u.Byte[0];
  if ( v5->u.Byte[0] == 0xFF )
  {
    v18 = v5->u.Byte[1] & 0xF;
  }
  else
  {
    p_a = v5;
    a = (IN6_ADDR)0LL;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      p_a = &a;
      a = *v5;
      v17 = a.u.Byte[0];
    }
    if ( v17 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
    {
      v18 = 2;
    }
    else if ( v21 == -2 && (*(_BYTE *)(v20 + 1) & 0xC0) == 0xC0 )
    {
      v18 = 5;
    }
    else
    {
      v18 = 14;
    }
  }
  if ( v18 != 2 )
  {
    result = v4[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  if ( v9->DataLength < 0x10 )
  {
    result = v4[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = (KSPIN_LOCK *)NdisGetDataBuffer(v9, 0x10u, Storage, 1u, v6);
  CurrentMdl = v9->CurrentMdl;
  v24 = 16;
  v25 = DataBuffer;
  v26 = v9->CurrentMdlOffset + 16;
  SpinLock = DataBuffer;
  if ( v26 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v9, 0x10u, 0, 0LL);
  }
  else
  {
    v9->DataOffset += 16;
    v9->DataLength -= 16;
    v9->CurrentMdlOffset = v26;
  }
  v27 = *((_BYTE *)v25 + 5);
  v28 = NewIrql;
  v29 = (unsigned __int16)__ROR2__(*((_WORD *)v25 + 3), 8);
  v175 = _byteswap_ulong(*((_DWORD *)v25 + 2));
  v177 = v29;
  while ( 1 )
  {
    DataLength = v9->DataLength;
    v183[0] = 0;
    if ( DataLength < 2 )
      break;
    v31 = (KIRQL *)NdisGetDataBuffer(v9, 2u, v183, 1u, 0);
    DataLength = v9->DataLength;
    v32 = 8 * v31[1];
    if ( v32 && v32 <= DataLength )
    {
      v28 = *v31;
      v33 = 1;
    }
    else
    {
      v33 = 0;
    }
    if ( !v33 )
      break;
    switch ( v28 )
    {
      case 1u:
        if ( (*(_DWORD *)(v11[5] + 36) & 0x210) == 0x10 )
        {
          if ( v32 != v168 + 2LL )
          {
            *a3 = 21;
            goto LABEL_70;
          }
          v35 = v9->CurrentMdlOffset + 2;
          if ( v35 >= *(_DWORD *)(v9->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v9, 2u, 0, 0LL);
          }
          else
          {
            v9->DataOffset += 2;
            v9->DataLength = DataLength - 2;
            v9->CurrentMdlOffset = v35;
          }
          v32 -= 2;
          v24 += 2;
          v181 = (KSPIN_LOCK *)NdisGetDataBuffer(v9, v32, v223, 1u, 0);
        }
        break;
      case 3u:
        memset(v219, 0, sizeof(v219));
        if ( v32 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v219, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_70;
        }
        break;
      case 5u:
        v195 = 0LL;
        if ( v32 != 8 )
        {
          *a3 = 22;
          goto LABEL_70;
        }
        v176 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v195, 1u, 0) + 1));
        break;
      case 0x18u:
        memset(v217, 0, sizeof(v217));
        if ( v32 > 0x18u
          || (v34 = *((_BYTE *)NdisGetDataBuffer(v9, v32, v217, 1u, 0) + 2), v34 > 0x80u)
          || v34 > 0x40u && v32 < 0x18u
          || v34 && v32 < 0x10u )
        {
          *a3 = 24;
          goto LABEL_70;
        }
        break;
      case 0x19u:
        if ( (*((_BYTE *)v11 + 404) & 0x40) != 0 && (v32 < 0x18u || (((_BYTE)v32 - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( v28 == 31 && (*((_BYTE *)v11 + 404) & 0x40) != 0 && v32 < 0x10u )
        {
          *a3 = 26;
LABEL_70:
          DataLength = v9->DataLength;
          goto LABEL_71;
        }
        break;
    }
    if ( *a3 != 28 )
      goto LABEL_70;
    if ( v32 )
    {
      v36 = v32 + v9->CurrentMdlOffset;
      if ( v36 >= *(_DWORD *)(v9->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v9, v32, 0, 0LL);
      }
      else
      {
        v9->DataOffset += v32;
        v9->DataLength -= v32;
        v9->CurrentMdlOffset = v36;
      }
    }
    v24 += v32;
  }
LABEL_71:
  CurrentMdlOffset = v9->CurrentMdlOffset;
  if ( CurrentMdlOffset < v24 )
  {
    NdisRetreatNetBufferDataStart(v9, v24, 0, NetioAllocateMdl);
    v38 = v9->DataLength;
  }
  else
  {
    v9->DataOffset -= v24;
    v9->CurrentMdlOffset = CurrentMdlOffset - v24;
    v38 = v24 + DataLength;
    v9->DataLength = v38;
  }
  if ( v38 != v24 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v185[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v39 = v185;
  if ( (byte_1C020ACB5 & 2) != 0 )
    IppTraceNeighborDiscovery(v11, Buf2, **(_QWORD **)(v185[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  if ( (v11[50] & 2) != 0 || (*((_BYTE *)v11 + 401) & 8) == 0 )
    goto LABEL_360;
  v40 = v11[5];
  *((_BYTE *)v11 + 488) = 1;
  if ( (*(_DWORD *)(v40 + 36) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v11, v39[32]);
    if ( PotentialRouterUnderLock )
    {
      v113 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v180 = (char *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v42;
      if ( !v113 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v11, PotentialRouterUnderLock);
      }
      goto LABEL_89;
    }
LABEL_360:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v39[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v180 = (char *)(v11 + 60);
LABEL_89:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v202);
  while ( *((_DWORD *)v11 + 74) )
    ;
  v43 = (_DWORD *)*v11;
  v44 = (char *)v11[42];
  Context.Signature = 0LL;
  v45 = *((_QWORD *)v43 + 5);
  v189 = v44;
  v46 = *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL);
  v178 = 0LL;
  v47 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v46);
  v48 = RtlCompute37Hash(v47, v11 + 1, 4LL) | 0x80000000;
  memset(&v201, 0, sizeof(v201));
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v44 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v201);
    _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), v48, &Context);
  v51 = 0LL;
  if ( NextEntryHashTable )
  {
    v52 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v11
        && (!v182 || p_Blink[2] == (_LIST_ENTRY *)v182)
        && !memcmp(p_Blink + 17, Buf2, v46)
        && (!v52 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v52 + 64)) )
      {
        v52 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v44 = v189;
    v178 = v52;
    v51 = v52;
    if ( v52 )
    {
      if ( *(_DWORD *)(v52 + 4) == 1 )
      {
        v54 = *(_BYTE *)(v52 + 69);
        if ( (v54 & 1) == 0 && (v54 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v11 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v11[42] + 56));
          if ( *((int *)v11 + 77) < 0 )
            *((_DWORD *)v11 + 77) = 0;
          v55 = v11[42];
          if ( *(int *)(v55 + 56) < 0 )
            *(_DWORD *)(v55 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v52 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v44 + 2);
  v56 = v182;
  if ( v51 || (v178 = IppCreateAndInitializeNeighbor(v11, v182, Buf2, 1LL), (v51 = v178) != 0) )
  {
    *(_BYTE *)(v51 + 69) |= 2u;
    LOBYTE(v50) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(v51, v181, 0LL, v50, AlignOffset);
  }
  v57 = *(_QWORD *)(v56 + 8);
  if ( v176 >= 0x500 && v176 <= *(_DWORD *)(*(_QWORD *)(v56 + 40) + 8LL) )
  {
    *(_DWORD *)(v56 + 84) = v176;
    v58 = *(__int64 **)(v57 + 360);
    v59 = 0;
    while ( v58 != (__int64 *)(v57 + 360) )
    {
      if ( !v59 || *((_DWORD *)v58 + 5) < v59 )
        v59 = *((_DWORD *)v58 + 5);
      v58 = (__int64 *)*v58;
    }
    *(_DWORD *)(v57 + 376) = v59;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
  LOBYTE(v61) = *((_BYTE *)v11 + 401);
  if ( (v61 & 4) != 0 )
  {
    *((_BYTE *)v11 + 401) = v61 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8LL);
    LOBYTE(v61) = *((_BYTE *)v11 + 401);
  }
  v62 = (v27 & 0x40) != 0;
  v63 = 0;
  v64 = 0;
  if ( v27 >> 7 != (v61 & 1) )
  {
    if ( (v27 & 0x80u) != 0 )
    {
      v63 = 1;
      LOBYTE(v61) = (v27 >> 7) | v61 & 0xFE;
      *((_BYTE *)v11 + 401) = v61;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB8 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"ManagedAddressConfiguration",
          v61 & 1,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v65 = v63;
  if ( v62 != ((*((_BYTE *)v11 + 401) & 2) != 0) )
  {
    if ( (v27 & 0x40) != 0 )
    {
      v64 = 1;
      LOBYTE(v61) = *((_BYTE *)v11 + 401) & 0xFD | (2 * v62);
      v63 = 1;
      *((_BYTE *)v11 + 401) = v61;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB8 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"OtherStatefulConfiguration",
          (v61 & 2) != 0,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v66 = 0LL;
  v218[3] = 0LL;
  v218[4] = 0LL;
  if ( v11[115] || v11[116] )
  {
    if ( (v27 & 0x40) != 0 && v64 )
    {
      v209 = *(_OWORD *)(v11 + 115);
      IppLocalitySetOtherStatefulAddressConfig(&v209, 0LL);
    }
    if ( (v27 & 0x80u) != 0 && v65 )
    {
      v210 = *(_OWORD *)(v11 + 115);
      IppLocalitySetManagedAddressConfig(&v210, 0LL);
    }
  }
  if ( v63 )
  {
    v67 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v68 = v67 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v67) >> 1);
    v69 = 1LL;
    v70 = v68 >> 8;
    if ( (_DWORD)v70 != -1 )
      v69 = (unsigned int)(v70 + 1);
    IppTimerUpdateNextExpirationTick(v70, v69);
    IppNotifyInterfaceChange((_DWORD)v11, 0, 0, 0, 3);
  }
  v71 = v177;
  if ( v177 || (v66 = *(unsigned int *)(v11[5] + 36), (v66 & 2) == 0) )
  {
    if ( *(_DWORD *)v180 < 3u )
      *(_QWORD *)v180 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v66, v60, v61) )
  {
    if ( *(_DWORD *)(v11[5] + 20) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v73 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)v11 + 36, 1u);
        v73[2] = v11;
        v73[1] = IppActiveReferenceWorker;
        *((_BYTE *)v73 + 24) = 1;
        *((_DWORD *)v73 + 7) = 1;
        *((_DWORD *)v73 + 8) = 2;
        v73[5] = 0LL;
        NetioInsertWorkQueue(v11 + 30, v73);
      }
    }
  }
  if ( v175 && v175 != *((_DWORD *)v11 + 110) )
  {
    v74 = v175;
    *((_DWORD *)v11 + 110) = v175;
    *((_DWORD *)v11 + 111) = IppNeighborReachableTicks(v74);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((unsigned int)&Ipv6Global);
  v75 = SpinLock;
  v76 = *((_BYTE *)SpinLock + 4);
  if ( v76 )
    *((_BYTE *)v11 + 456) = v76;
  v77 = *((_DWORD *)v75 + 3);
  if ( v77 )
  {
    v78 = _byteswap_ulong(v77);
    v79 = 2 * (unsigned __int64)v78 / 0x3E8;
    if ( !(_DWORD)v79 )
      LODWORD(v79) = v78 != 0;
    *((_DWORD *)v11 + 112) = v79;
  }
  v80 = 2 * v71;
  v81 = v178;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v197[2] = v71;
  v197[1] = v71;
  v198 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v82 = si128.m128i_i32[((unsigned __int64)v27 >> 3) & 3];
  if ( v82 == -1 )
    v82 = 256;
  v175 = v82;
  v197[3] = v82;
  v197[0] = -1;
  LODWORD(v83) = 0;
  if ( v178 )
    v83 = *(_QWORD *)(v178 + 16);
  v84 = *v11;
  memset(&v204, 0, sizeof(v204));
  memset(&v203, 0, sizeof(v203));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v204);
  while ( *((_DWORD *)v11 + 98) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 192), &v203);
  v85 = NetBuffer;
  v86 = 0;
  if ( *(int *)(v84 + 200) >= 0 )
  {
    v87 = (_DWORD *)(v84 + 256);
    do
    {
      while ( *v87 )
        ;
      ++v86;
      v87 += 16;
    }
    while ( v86 <= *(_DWORD *)(v84 + 200) );
    v81 = v178;
  }
  v88 = *v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v80 != 0),
              (int)v11,
              v83,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v197,
              Buf2,
              0LL,
              (__int64)&v192) >= 0 )
    IppCommitSetAllRouteParameters(3 - (unsigned int)(v80 != 0), v88, v192, v197);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
  KeReleaseInStackQueuedSpinLock(&v204);
  v89 = 16;
  v90 = v85->CurrentMdlOffset + 16;
  v170 = 16;
  if ( v90 >= *(_DWORD *)(v85->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v85, 0x10u, 0, 0LL);
  }
  else
  {
    v85->DataOffset += 16;
    v85->DataLength -= 16;
    v85->CurrentMdlOffset = v90;
  }
  while ( 1 )
  {
    v184 = 0;
    if ( v85->DataLength < 2 )
      break;
    v91 = NdisGetDataBuffer(v85, 2u, &v184, 1u, 0);
    v92 = 8 * (unsigned __int8)v91[1];
    v167 = v92;
    if ( !v92 || v92 > v85->DataLength )
      break;
    switch ( *v91 )
    {
      case 3:
        memset(v220, 0, sizeof(v220));
        *(_QWORD *)v211 = 0LL;
        v212 = 0LL;
        v189 = (char *)NdisGetDataBuffer(v85, v167, v220, 1u, 0);
        v98 = v189;
        v100 = v189[2];
        v101 = _byteswap_ulong(*((_DWORD *)v189 + 1));
        v102 = v189 + 16;
        v169 = v100;
        v99 = v100;
        LODWORD(updated) = v100;
        v103 = 2 * v101;
        v104 = _byteswap_ulong(*((_DWORD *)v189 + 2));
        if ( (2 * v101) >> 1 != v101 )
          v103 = -1;
        v177 = v103;
        v105 = 2 * v104;
        v113 = (2 * v104) >> 1 == v104;
        v106 = v189 + 16;
        if ( !v113 )
          v105 = -1;
        v176 = v105;
        v107 = v105;
        if ( v80 <= v105 )
          v107 = v80;
        v108 = v100 >> 3;
        v109 = v100 & 7;
        v80 = v107;
        v174 = v107;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( i >= (unsigned int)v108 )
            v111 = 0;
          else
            v111 = *v106;
          (v106++)[(char *)v211 - v102] = v111;
        }
        v81 = v178;
        if ( v109 )
          *((_BYTE *)v211 + v108) = v102[v108] & (-1 << (8 - v109));
        v112 = v211[0];
        if ( LOBYTE(v211[0]) == 0xFE )
          v113 = (BYTE1(v211[0]) & 0xC0) == 0x80;
        else
          v113 = LOBYTE(v211[0]) == 0xFF;
        if ( v113 )
          goto LABEL_219;
        v115 = v98[3];
        if ( v115 < 0 && ((*((_BYTE *)v11 + 404) & 1) == 0 || v169 != 64) )
        {
          v200 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          v116 = -1;
          v117 = 3 - (v103 != 0);
          v199[0] = -1;
          if ( v103 != -1 )
            v116 = v103 >> 1;
          v118 = *v11;
          v199[2] = v116;
          v199[1] = v116;
          v199[3] = v175;
          memset(&v206, 0, sizeof(v206));
          memset(&v205, 0, sizeof(v205));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v206);
          while ( *((_DWORD *)v11 + 98) )
            ;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v118 + 192), &v205);
          v85 = NetBuffer;
          v119 = 0;
          if ( *(int *)(v118 + 200) >= 0 )
          {
            v120 = (_DWORD *)(v118 + 256);
            do
            {
              while ( *v120 )
                ;
              ++v119;
              v120 += 16;
            }
            while ( v119 <= *(_DWORD *)(v118 + 200) );
            v85 = NetBuffer;
          }
          v121 = *v11;
          if ( (int)IppValidateSetAllRouteParameters(
                      v117,
                      (int)v11,
                      0,
                      (int)v211,
                      v169,
                      0LL,
                      0,
                      3,
                      (__int64)v199,
                      0LL,
                      0LL,
                      (__int64)&v193) >= 0 )
            IppCommitSetAllRouteParameters(v117, v121, v193, v199);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
          KeReleaseInStackQueuedSpinLock(&v206);
          v98 = v189;
          v112 = v211[0];
          v99 = v169;
          v115 = v189[3];
        }
        if ( (v115 & 1) != 0 )
        {
          IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v81, (unsigned int)v211, v99, v103, v175);
          v115 = v98[3];
          v112 = v211[0];
        }
        if ( v112 != -2 || (BYTE1(v211[0]) & 0xC0) != 0xC0 )
        {
          if ( (v115 & 0x10) != 0 )
          {
            v122 = v98[15];
            goto LABEL_248;
          }
          if ( (v115 & 0x40) != 0 )
          {
            v122 = *((_BYTE *)v11 + 458);
LABEL_248:
            v166 = v122;
          }
          else
          {
            v122 = 0;
            v166 = 0;
          }
          if ( v122 && v122 <= v99 )
          {
            v123 = (KSPIN_LOCK *)*v11;
            v124 = 0LL;
            v213 = 0uLL;
            v125 = v122 >> 3;
            v173 = 1;
            v126 = 0;
            v181 = v123;
            do
            {
              if ( v126 >= (unsigned int)v125 )
                v127 = 0;
              else
                v127 = *((_BYTE *)v211 + v124);
              *((_BYTE *)&v213 + v124) = v127;
              ++v126;
              ++v124;
            }
            while ( v126 < 0x10 );
            if ( (v122 & 7) != 0 )
              *((_BYTE *)&v213 + v125) = *((_BYTE *)v211 + v125) & (-1 << (8 - (v122 & 7)));
            v128 = v123 + 80;
            SpinLock = v123 + 80;
            NewIrql = KeAcquireSpinLockRaiseToDpc(v123 + 80);
            v129 = (char *)(v123 + 81);
            v130 = 0;
            v180 = (char *)(v123 + 81);
            v131 = (KSPIN_LOCK *)v123[81];
            v132 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v182 = v132;
            if ( v131 == v123 + 81 )
            {
LABEL_302:
              v148 = v177;
              if ( v177 )
              {
                if ( !(*(_BYTE *)(*(_QWORD *)(*v11 + 40) + 17618LL) == (_BYTE)v130
                     ? v130
                     : *((_DWORD *)v11 + 130) >= 0xAu) )
                {
                  v150 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
                  if ( v150 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
                    v151 = v213;
                    *((_DWORD *)v150 + 8) = v176;
                    *((_DWORD *)v150 + 14) = 0;
                    *(_OWORD *)(v150 + 38) = v151;
                    *((_QWORD *)v150 + 2) = v11;
                    *((_DWORD *)v150 + 6) = v132;
                    *((_DWORD *)v150 + 7) = v148;
                    v150[36] = v122;
                    IppAddSitePrefixEntry(v128, v150);
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                  {
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                }
              }
            }
            else
            {
              v133 = v173;
              do
              {
                v134 = v130;
                v194 = (char *)*v131;
                if ( (__int64 *)v131[2] == v11
                  && *(_OWORD *)((char *)v131 + 38) == v213
                  && *((_BYTE *)v131 + 36) == v122
                  && *((_DWORD *)v131 + 14) == v130 )
                {
                  v133 = v130;
                  *((_DWORD *)v131 + 7) = v177;
                  v134 = 1;
                  *((_DWORD *)v131 + 8) = v176;
                  *((_DWORD *)v131 + 6) = v132;
                }
                v135 = *((_DWORD *)v131 + 7);
                if ( v135 == -1 )
                {
                  v137 = -1;
                }
                else
                {
                  v136 = v132 - *((_DWORD *)v131 + 6);
                  if ( v136 < v135 )
                    v137 = v135 - v136;
                  else
                    v137 = v130;
                }
                v138 = *((_DWORD *)v131 + 8);
                *((_DWORD *)v131 + 7) = v137;
                if ( v138 == -1 )
                {
                  v140 = -1;
                }
                else
                {
                  v139 = v132 - *((_DWORD *)v131 + 6);
                  if ( v139 < v138 )
                    v140 = v138 - v139;
                  else
                    v140 = v130;
                }
                *((_DWORD *)v131 + 6) = v132;
                if ( v140 > v137 )
                  v140 = v137;
                *((_DWORD *)v131 + 8) = v140;
                if ( v137 )
                {
                  v141 = (unsigned int)(v137 + v132);
                  if ( v137 > 0 )
                  {
                    if ( (_DWORD)v141 )
                    {
                      v142 = *((_DWORD *)v123 + 168);
                      if ( !v142 || (int)v141 - v142 < 0 )
                      {
                        *((_DWORD *)v123 + 168) = v141;
                        IppTimerUpdateNextExpirationTick((unsigned int)v132, v141);
                        v129 = v180;
                        v130 = 0;
                      }
                    }
                  }
                  if ( v134 )
                  {
                    v143 = (volatile signed __int32 *)v131[2];
                    v144 = *(_QWORD *)(*(_QWORD *)v143 + 40LL);
                    if ( *((_DWORD *)v131 + 14) == 1 && (unsigned __int8)RoReferenceEx(v144 + 17432) )
                    {
                      v145 = *(_QWORD *)(v144 + 17424);
                      if ( (unsigned __int8)RoReferenceEx(v145 + 304) )
                      {
                        v146 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                        v147 = v146;
                        if ( v146 )
                        {
                          memset(v146, 0, 0x38uLL);
                          *((_QWORD *)v147 + 1) = IppNotifySitePrefixChangeAtPassive;
                          *((_QWORD *)v147 + 2) = v147 + 56;
                          *((_DWORD *)v147 + 6) = 0;
                          _InterlockedIncrement(v143 + 36);
                          *(_OWORD *)(v147 + 56) = *(_OWORD *)v131;
                          *(_OWORD *)(v147 + 72) = *((_OWORD *)v131 + 1);
                          *(_OWORD *)(v147 + 88) = *((_OWORD *)v131 + 2);
                          *(_OWORD *)(v147 + 104) = *((_OWORD *)v131 + 3);
                          NetioInsertWorkQueue(*(_QWORD *)v143 + 80LL, v147);
                        }
                        else
                        {
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v145 + 304), 0xFFFFFFFE) == 3 )
                            KeSetEvent((PRKEVENT)(v145 + 312), 0, 0);
                          IppDereferenceNsiClientContext(v144);
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                        }
                      }
                      else
                      {
                        IppDereferenceNsiClientContext(v144);
                      }
                      v129 = v180;
                      v130 = 0;
                      LODWORD(v132) = v182;
                    }
                    v123 = v181;
                    v122 = v166;
                  }
                }
                else
                {
                  IppRemoveSitePrefixEntry(v131);
                  v129 = v180;
                  v130 = 0;
                }
                v131 = (KSPIN_LOCK *)v194;
              }
              while ( v194 != v129 );
              v113 = v133 == 0;
              v85 = NetBuffer;
              if ( !v113 )
              {
                v128 = SpinLock;
                goto LABEL_302;
              }
            }
            KeReleaseSpinLock(SpinLock, NewIrql);
            v81 = v178;
            v103 = v177;
            v115 = v189[3];
          }
          v80 = v174;
        }
        if ( (v115 & 0x40) != 0 )
        {
          v152 = v176;
          if ( v176 <= v103 )
          {
            v153 = *(unsigned __int8 *)(v11[5] + 11);
            if ( v153 + (_DWORD)updated == 128 )
            {
              v154 = updated;
              if ( (*((_BYTE *)v11 + 404) & 1) != 0 && (_BYTE)updated == 64 )
              {
                Ipv6pUpdateSitePrefix(1, (_DWORD)v11, (unsigned int)v211, updated, v103, v176);
              }
              else
              {
                memset(&v207, 0, sizeof(v207));
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v207);
                while ( *((_DWORD *)v11 + 98) )
                  ;
                LOBYTE(v155) = v154;
                Ipv6pUpdateAutoConfiguredAddressesUnderLock(
                  (_DWORD)v11,
                  (unsigned int)v211,
                  v155,
                  v103,
                  v152,
                  0,
                  (__int64)Buf2);
                KeReleaseInStackQueuedSpinLock(&v207);
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_7f49f6ec16883d4b2ce7b6b90c474a20_Traceguids,
                (unsigned int)updated,
                v153);
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_7f49f6ec16883d4b2ce7b6b90c474a20_Traceguids);
          }
          v80 = v174;
        }
LABEL_219:
        v89 = v170;
        break;
      case 0x18:
        v93 = 8 * (unsigned __int8)v91[1];
        memset(v218, 0, 24);
        v215[0] = 0LL;
        v215[1] = 0LL;
        v94 = (unsigned __int8 *)NdisGetDataBuffer(v85, v92, v218, 1u, 0);
        v222 = _mm_load_si128((const __m128i *)&_xmm);
        v175 = v222.m128i_u32[((unsigned __int64)v94[3] >> 3) & 3];
        if ( v175 != -1 )
        {
          v95 = v94[2];
          v96 = _byteswap_ulong(*((_DWORD *)v94 + 1));
          v97 = 2 * v96;
          if ( (2 * v96) >> 1 != v96 )
            v97 = -1;
          CopyPrefix(v215, v94 + 8, v94[2], 16LL);
          IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v81, (unsigned int)v215, v95, v97, v175);
          v89 = v170;
          if ( v80 <= v97 )
            v97 = v80;
          v80 = v97;
        }
        goto LABEL_221;
      case 0x19:
        if ( (*((_BYTE *)v11 + 404) & 0x40) != 0 )
        {
          Ipv6pUpdateRDNSS(v11, v85, Buf2, (unsigned int)v190, &v171);
          goto LABEL_194;
        }
        break;
      default:
        if ( *v91 == 31 && (*((_BYTE *)v11 + 404) & 0x40) != 0 )
        {
          Ipv6pUpdateDNSSL(v11, v85, Buf2, (unsigned int)v190, &v171);
LABEL_194:
          v93 = v167;
          goto LABEL_333;
        }
        break;
    }
    v93 = v167;
LABEL_221:
    if ( v93 )
    {
      v114 = v93 + v85->CurrentMdlOffset;
      if ( v114 >= *(_DWORD *)(v85->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v85, v93, 0, 0LL);
      }
      else
      {
        v85->DataOffset += v93;
        v85->DataLength -= v93;
        v85->CurrentMdlOffset = v114;
      }
    }
LABEL_333:
    v89 += v93;
    v170 = v89;
  }
  v156 = v85->CurrentMdlOffset;
  v157 = v89;
  if ( v156 < v89 )
  {
    NdisRetreatNetBufferDataStart(v85, v89, 0, NetioAllocateMdl);
  }
  else
  {
    v85->DataOffset -= v89;
    v85->DataLength += v89;
    v85->CurrentMdlOffset = v156 - v89;
  }
  if ( v171 )
  {
    v196[2] = 0LL;
    v196[0] = 1LL;
    v196[1] = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v157, v196);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  v158 = v185;
  if ( (v11[50] & 2) == 0 && (*(_DWORD *)(v11[5] + 36) & 2) == 0 )
  {
    v159 = Ipv6pFindPotentialRouterUnderLock(v11, v185[32]);
    if ( v159 )
    {
      if ( !*(_DWORD *)(v159 + 20) )
      {
        *(_DWORD *)(v159 + 16) = 3;
        if ( v80 >= 0xE10 )
          v160 = v80 >> 1;
        else
          v160 = 1800;
        v161 = v190;
        v162 = (unsigned int)(v160 + v190);
        *(_DWORD *)(v159 + 20) = v162;
        if ( !(_DWORD)v162 )
        {
          *(_DWORD *)(v159 + 20) = 1;
          v162 = 1LL;
        }
        IppTimerUpdateNextExpirationTick(v161, v162);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v158[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v81 )
  {
    v163 = *(_DWORD *)(v81 + 4);
    if ( v163 == 2 )
    {
      v164 = *(_BYTE *)(v81 + 69);
      v163 = 2;
      if ( (v164 & 1) == 0 && (v164 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v81 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 336LL) + 56LL), 1u);
        v163 = *(_DWORD *)(v81 + 4);
      }
    }
    if ( v163 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v81);
  }
  return result;
}
