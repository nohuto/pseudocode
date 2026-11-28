/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0011870 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009BEB0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNeighborReachableTicks @ 0x1C00AD2E8 (IppNeighborReachableTicks.c)
 *     CopyPrefix @ 0x1C00B9858 (CopyPrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C00D25DC (IppAddSitePrefixEntry.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qsqqqq @ 0x1C017AEA0 (McTemplateK0qsqqqq.c)
 *     IppRemoveSitePrefixEntry @ 0x1C017E604 (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018A01C (IppLocalitySetManagedAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C018C37C (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A6CA4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01A7788 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A80BC (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A9224 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9700 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9B24 (Ipv6pUpdateSitePrefix.c)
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
  char v60; // r8
  bool v61; // di
  char v62; // r15
  char v63; // r12
  char v64; // r8
  char v65; // r13
  char v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rdx
  unsigned __int64 v69; // rcx
  __int64 v70; // rdx
  unsigned __int64 v71; // rcx
  unsigned int v72; // r15d
  _QWORD *PoolWithTag; // rax
  _QWORD *v74; // rdi
  __int64 v75; // rcx
  PKSPIN_LOCK v76; // rcx
  char v77; // al
  unsigned int v78; // r8d
  unsigned __int32 v79; // r8d
  unsigned __int64 v80; // rcx
  unsigned int v81; // r12d
  __int64 v82; // r13
  int v83; // ecx
  __int64 v84; // r15
  __int64 v85; // rbx
  PNET_BUFFER v86; // r14
  int v87; // edx
  _DWORD *v88; // rcx
  __int64 v89; // rbx
  unsigned __int16 v90; // bx
  unsigned int v91; // ecx
  _BYTE *v92; // rax
  unsigned __int16 v93; // cx
  unsigned __int16 v94; // r15
  unsigned __int8 *v95; // rdx
  char v96; // bl
  unsigned __int32 v97; // ecx
  unsigned int v98; // edi
  char *v99; // rbx
  unsigned __int8 v100; // di
  unsigned __int8 v101; // r9
  unsigned __int32 v102; // edx
  char *v103; // r11
  unsigned int v104; // r15d
  unsigned __int32 v105; // ecx
  unsigned int v106; // edx
  char *v107; // rcx
  unsigned int v108; // eax
  __int64 v109; // r8
  int v110; // r9d
  unsigned int i; // eax
  char v112; // dl
  char v113; // dl
  bool v114; // zf
  unsigned int v115; // ecx
  char v116; // cl
  int v117; // eax
  unsigned int v118; // edi
  __int64 v119; // rbx
  int v120; // edx
  _DWORD *v121; // rcx
  __int64 v122; // rbx
  unsigned __int8 v123; // r12
  KSPIN_LOCK *v124; // r13
  __int64 v125; // rdx
  __int64 v126; // r8
  unsigned int v127; // eax
  char v128; // r9
  PKSPIN_LOCK v129; // r15
  char *v130; // r8
  unsigned int v131; // r9d
  KSPIN_LOCK *v132; // rbx
  unsigned __int64 v133; // rdi
  char v134; // r14
  char v135; // r15
  unsigned int v136; // ecx
  unsigned int v137; // eax
  int v138; // ecx
  unsigned int v139; // eax
  unsigned int v140; // edx
  unsigned int v141; // eax
  __int64 v142; // rdx
  int v143; // ecx
  volatile signed __int32 *v144; // r12
  __int64 v145; // r13
  __int64 v146; // rdi
  char *v147; // rax
  char *v148; // r15
  unsigned int v149; // ebx
  char *v151; // rax
  __int128 v152; // xmm0
  unsigned __int32 v153; // edi
  int v154; // r8d
  char v155; // bl
  int v156; // r8d
  unsigned int v157; // eax
  __int64 v158; // rdx
  _QWORD *v159; // rbx
  __int64 v160; // rax
  int v161; // r12d
  unsigned __int64 v162; // rcx
  __int64 v163; // rdx
  int v164; // eax
  char v165; // cl
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v167; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v168; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v169; // [rsp+64h] [rbp-9Ch]
  char v170; // [rsp+64h] [rbp-9Ch]
  __int16 v171; // [rsp+66h] [rbp-9Ah]
  char v172; // [rsp+68h] [rbp-98h] BYREF
  KIRQL NewIrql; // [rsp+69h] [rbp-97h]
  char v174; // [rsp+6Ah] [rbp-96h]
  unsigned int v175; // [rsp+6Ch] [rbp-94h]
  unsigned __int32 v176; // [rsp+70h] [rbp-90h]
  unsigned __int32 v177; // [rsp+74h] [rbp-8Ch]
  unsigned int v178; // [rsp+78h] [rbp-88h]
  __int64 v179; // [rsp+80h] [rbp-80h]
  void *Buf2; // [rsp+88h] [rbp-78h]
  char *v181; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v182; // [rsp+98h] [rbp-68h]
  unsigned __int64 v183; // [rsp+A0h] [rbp-60h]
  __int16 v184[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v185; // [rsp+ACh] [rbp-54h] BYREF
  _QWORD *v186; // [rsp+B0h] [rbp-50h]
  __int64 updated; // [rsp+B8h] [rbp-48h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  char *v190; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v191; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v193; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v194; // [rsp+100h] [rbp+0h] BYREF
  char *v195; // [rsp+108h] [rbp+8h]
  __int64 v196; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v197[3]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v198[4]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v199; // [rsp+140h] [rbp+40h]
  _DWORD v200[4]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v201; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v208; // [rsp+200h] [rbp+100h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+218h] [rbp+118h] BYREF
  __int128 v210; // [rsp+230h] [rbp+130h] BYREF
  __int128 v211; // [rsp+240h] [rbp+140h] BYREF
  int v212[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v213; // [rsp+258h] [rbp+158h]
  __int128 v214; // [rsp+260h] [rbp+160h]
  IN6_ADDR a; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v216[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD Storage[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v218[3]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v219[5]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _BYTE v220[32]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v221[32]; // [rsp+300h] [rbp+200h] BYREF
  __m128i si128; // [rsp+320h] [rbp+220h]
  __m128i v223; // [rsp+330h] [rbp+230h]
  char v224[32]; // [rsp+340h] [rbp+240h] BYREF

  v3 = a2[1];
  v4 = a2;
  v5 = (IN6_ADDR *)a2[3];
  v6 = 0;
  v186 = a2;
  Buf2 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  v182 = 0LL;
  v177 = 0;
  v11 = *(__int64 **)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  updated = 0LL;
  v169 = *(_BYTE *)(v11[5] + 10);
  v172 = 0;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  memset(&v203, 0, sizeof(v203));
  v13 = v4[27];
  v14 = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  *a3 = 28;
  v183 = v13;
  v15 = v4[34];
  v191 = v14;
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
  v176 = _byteswap_ulong(*((_DWORD *)v25 + 2));
  v178 = v29;
  while ( 1 )
  {
    DataLength = v9->DataLength;
    v184[0] = 0;
    if ( DataLength < 2 )
      break;
    v31 = (KIRQL *)NdisGetDataBuffer(v9, 2u, v184, 1u, 0);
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
          if ( v32 != v169 + 2LL )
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
          v182 = (KSPIN_LOCK *)NdisGetDataBuffer(v9, v32, v224, 1u, 0);
        }
        break;
      case 3u:
        memset(v220, 0, sizeof(v220));
        if ( v32 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v220, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_70;
        }
        break;
      case 5u:
        v196 = 0LL;
        if ( v32 != 8 )
        {
          *a3 = 22;
          goto LABEL_70;
        }
        v177 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v196, 1u, 0) + 1));
        break;
      case 0x18u:
        memset(v218, 0, sizeof(v218));
        if ( v32 > 0x18u
          || (v34 = *((_BYTE *)NdisGetDataBuffer(v9, v32, v218, 1u, 0) + 2), v34 > 0x80u)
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
    result = v186[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v39 = v186;
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceNeighborDiscovery(v11, Buf2, **(_QWORD **)(v186[26] + 16LL), 18LL);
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
      v114 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v181 = (char *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v42;
      if ( !v114 )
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
  v181 = (char *)(v11 + 60);
LABEL_89:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v203);
  while ( *((_DWORD *)v11 + 74) )
    ;
  v43 = (_DWORD *)*v11;
  v44 = (char *)v11[42];
  Context.Signature = 0LL;
  v45 = *((_QWORD *)v43 + 5);
  v190 = v44;
  v46 = *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL);
  v179 = 0LL;
  v47 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v46);
  v48 = RtlCompute37Hash(v47, v11 + 1, 4LL) | 0x80000000;
  memset(&v202, 0, sizeof(v202));
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v44 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v202);
    _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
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
        && (!v183 || p_Blink[2] == (_LIST_ENTRY *)v183)
        && !memcmp(p_Blink + 17, Buf2, v46)
        && (!v52 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v52 + 64)) )
      {
        v52 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v44 = v190;
    v179 = v52;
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
  v56 = v183;
  if ( v51 || (v179 = IppCreateAndInitializeNeighbor(v11, v183, Buf2, 1LL), (v51 = v179) != 0) )
  {
    *(_BYTE *)(v51 + 69) |= 2u;
    LOBYTE(v50) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(v51, v182, 0LL, v50, AlignOffset);
  }
  v57 = *(_QWORD *)(v56 + 8);
  if ( v177 >= 0x500 && v177 <= *(_DWORD *)(*(_QWORD *)(v56 + 40) + 8LL) )
  {
    *(_DWORD *)(v56 + 84) = v177;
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
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
  v60 = *((_BYTE *)v11 + 401);
  if ( (v60 & 4) != 0 )
  {
    *((_BYTE *)v11 + 401) = v60 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8LL);
    v60 = *((_BYTE *)v11 + 401);
  }
  v61 = (v27 & 0x40) != 0;
  v62 = 0;
  v63 = 0;
  if ( v27 >> 7 != (v60 & 1) )
  {
    if ( (v27 & 0x80u) != 0 )
    {
      v62 = 1;
      v64 = (v27 >> 7) | v60 & 0xFE;
      *((_BYTE *)v11 + 401) = v64;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"ManagedAddressConfiguration",
          v64 & 1,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v65 = v62;
  if ( v61 != ((*((_BYTE *)v11 + 401) & 2) != 0) )
  {
    if ( (v27 & 0x40) != 0 )
    {
      v63 = 1;
      v66 = *((_BYTE *)v11 + 401) & 0xFD | (2 * v61);
      v62 = 1;
      *((_BYTE *)v11 + 401) = v66;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"OtherStatefulConfiguration",
          (v66 & 2) != 0,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v67 = 0LL;
  v219[3] = 0LL;
  v219[4] = 0LL;
  if ( v11[115] || v11[116] )
  {
    if ( (v27 & 0x40) != 0 && v63 )
    {
      v210 = *(_OWORD *)(v11 + 115);
      IppLocalitySetOtherStatefulAddressConfig(&v210, 0LL);
    }
    if ( (v27 & 0x80u) != 0 && v65 )
    {
      v211 = *(_OWORD *)(v11 + 115);
      IppLocalitySetManagedAddressConfig(&v211, 0LL);
    }
  }
  if ( v62 )
  {
    v68 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v69 = v68 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v68) >> 1);
    v70 = 1LL;
    v71 = v69 >> 8;
    if ( (_DWORD)v71 != -1 )
      v70 = (unsigned int)(v71 + 1);
    IppTimerUpdateNextExpirationTick(v71, v70);
    IppNotifyInterfaceChange((_DWORD)v11, 0, 0, 0, 3);
  }
  v72 = v178;
  if ( v178 || (v67 = *(unsigned int *)(v11[5] + 36), (v67 & 2) == 0) )
  {
    if ( *(_DWORD *)v181 < 3u )
      *(_QWORD *)v181 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v67) )
  {
    if ( *(_DWORD *)(v11[5] + 20) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v74 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)v11 + 36, 1u);
        v74[2] = v11;
        v74[1] = IppActiveReferenceWorker;
        *((_BYTE *)v74 + 24) = 1;
        *((_DWORD *)v74 + 7) = 1;
        *((_DWORD *)v74 + 8) = 2;
        v74[5] = 0LL;
        NetioInsertWorkQueue(v11 + 30, v74);
      }
    }
  }
  if ( v176 && v176 != *((_DWORD *)v11 + 110) )
  {
    v75 = v176;
    *((_DWORD *)v11 + 110) = v176;
    *((_DWORD *)v11 + 111) = IppNeighborReachableTicks(v75);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((unsigned int)&Ipv6Global);
  v76 = SpinLock;
  v77 = *((_BYTE *)SpinLock + 4);
  if ( v77 )
    *((_BYTE *)v11 + 456) = v77;
  v78 = *((_DWORD *)v76 + 3);
  if ( v78 )
  {
    v79 = _byteswap_ulong(v78);
    v80 = 2 * (unsigned __int64)v79 / 0x3E8;
    if ( !(_DWORD)v80 )
      LODWORD(v80) = v79 != 0;
    *((_DWORD *)v11 + 112) = v80;
  }
  v81 = 2 * v72;
  v82 = v179;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v198[2] = v72;
  v198[1] = v72;
  v199 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v83 = si128.m128i_i32[((unsigned __int64)v27 >> 3) & 3];
  if ( v83 == -1 )
    v83 = 256;
  v176 = v83;
  v198[3] = v83;
  v198[0] = -1;
  LODWORD(v84) = 0;
  if ( v179 )
    v84 = *(_QWORD *)(v179 + 16);
  v85 = *v11;
  memset(&v205, 0, sizeof(v205));
  memset(&v204, 0, sizeof(v204));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v205);
  while ( *((_DWORD *)v11 + 98) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v85 + 192), &v204);
  v86 = NetBuffer;
  v87 = 0;
  if ( *(int *)(v85 + 200) >= 0 )
  {
    v88 = (_DWORD *)(v85 + 256);
    do
    {
      while ( *v88 )
        ;
      ++v87;
      v88 += 16;
    }
    while ( v87 <= *(_DWORD *)(v85 + 200) );
    v82 = v179;
  }
  v89 = *v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v81 != 0),
              (int)v11,
              v84,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v198,
              Buf2,
              0LL,
              (__int64)&v193) >= 0 )
    IppCommitSetAllRouteParameters(3 - (unsigned int)(v81 != 0), v89, v193, v198);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
  KeReleaseInStackQueuedSpinLock(&v205);
  v90 = 16;
  v91 = v86->CurrentMdlOffset + 16;
  v171 = 16;
  if ( v91 >= *(_DWORD *)(v86->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v86, 0x10u, 0, 0LL);
  }
  else
  {
    v86->DataOffset += 16;
    v86->DataLength -= 16;
    v86->CurrentMdlOffset = v91;
  }
  while ( 1 )
  {
    v185 = 0;
    if ( v86->DataLength < 2 )
      break;
    v92 = NdisGetDataBuffer(v86, 2u, &v185, 1u, 0);
    v93 = 8 * (unsigned __int8)v92[1];
    v168 = v93;
    if ( !v93 || v93 > v86->DataLength )
      break;
    switch ( *v92 )
    {
      case 3:
        memset(v221, 0, sizeof(v221));
        *(_QWORD *)v212 = 0LL;
        v213 = 0LL;
        v190 = (char *)NdisGetDataBuffer(v86, v168, v221, 1u, 0);
        v99 = v190;
        v101 = v190[2];
        v102 = _byteswap_ulong(*((_DWORD *)v190 + 1));
        v103 = v190 + 16;
        v170 = v101;
        v100 = v101;
        LODWORD(updated) = v101;
        v104 = 2 * v102;
        v105 = _byteswap_ulong(*((_DWORD *)v190 + 2));
        if ( (2 * v102) >> 1 != v102 )
          v104 = -1;
        v178 = v104;
        v106 = 2 * v105;
        v114 = (2 * v105) >> 1 == v105;
        v107 = v190 + 16;
        if ( !v114 )
          v106 = -1;
        v177 = v106;
        v108 = v106;
        if ( v81 <= v106 )
          v108 = v81;
        v109 = v101 >> 3;
        v110 = v101 & 7;
        v81 = v108;
        v175 = v108;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( i >= (unsigned int)v109 )
            v112 = 0;
          else
            v112 = *v107;
          (v107++)[(char *)v212 - v103] = v112;
        }
        v82 = v179;
        if ( v110 )
          *((_BYTE *)v212 + v109) = v103[v109] & (-1 << (8 - v110));
        v113 = v212[0];
        if ( LOBYTE(v212[0]) == 0xFE )
          v114 = (BYTE1(v212[0]) & 0xC0) == 0x80;
        else
          v114 = LOBYTE(v212[0]) == 0xFF;
        if ( v114 )
          goto LABEL_219;
        v116 = v99[3];
        if ( v116 < 0 && ((*((_BYTE *)v11 + 404) & 1) == 0 || v170 != 64) )
        {
          v201 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          v117 = -1;
          v118 = 3 - (v104 != 0);
          v200[0] = -1;
          if ( v104 != -1 )
            v117 = v104 >> 1;
          v119 = *v11;
          v200[2] = v117;
          v200[1] = v117;
          v200[3] = v176;
          memset(&v207, 0, sizeof(v207));
          memset(&v206, 0, sizeof(v206));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v207);
          while ( *((_DWORD *)v11 + 98) )
            ;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v119 + 192), &v206);
          v86 = NetBuffer;
          v120 = 0;
          if ( *(int *)(v119 + 200) >= 0 )
          {
            v121 = (_DWORD *)(v119 + 256);
            do
            {
              while ( *v121 )
                ;
              ++v120;
              v121 += 16;
            }
            while ( v120 <= *(_DWORD *)(v119 + 200) );
            v86 = NetBuffer;
          }
          v122 = *v11;
          if ( (int)IppValidateSetAllRouteParameters(
                      v118,
                      (int)v11,
                      0,
                      (int)v212,
                      v170,
                      0LL,
                      0,
                      3,
                      (__int64)v200,
                      0LL,
                      0LL,
                      (__int64)&v194) >= 0 )
            IppCommitSetAllRouteParameters(v118, v122, v194, v200);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
          KeReleaseInStackQueuedSpinLock(&v207);
          v99 = v190;
          v113 = v212[0];
          v100 = v170;
          v116 = v190[3];
        }
        if ( (v116 & 1) != 0 )
        {
          IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v82, (unsigned int)v212, v100, v104, v176);
          v116 = v99[3];
          v113 = v212[0];
        }
        if ( v113 != -2 || (BYTE1(v212[0]) & 0xC0) != 0xC0 )
        {
          if ( (v116 & 0x10) != 0 )
          {
            v123 = v99[15];
            goto LABEL_248;
          }
          if ( (v116 & 0x40) != 0 )
          {
            v123 = *((_BYTE *)v11 + 458);
LABEL_248:
            v167 = v123;
          }
          else
          {
            v123 = 0;
            v167 = 0;
          }
          if ( v123 && v123 <= v100 )
          {
            v124 = (KSPIN_LOCK *)*v11;
            v125 = 0LL;
            v214 = 0uLL;
            v126 = v123 >> 3;
            v174 = 1;
            v127 = 0;
            v182 = v124;
            do
            {
              if ( v127 >= (unsigned int)v126 )
                v128 = 0;
              else
                v128 = *((_BYTE *)v212 + v125);
              *((_BYTE *)&v214 + v125) = v128;
              ++v127;
              ++v125;
            }
            while ( v127 < 0x10 );
            if ( (v123 & 7) != 0 )
              *((_BYTE *)&v214 + v126) = *((_BYTE *)v212 + v126) & (-1 << (8 - (v123 & 7)));
            v129 = v124 + 80;
            SpinLock = v124 + 80;
            NewIrql = KeAcquireSpinLockRaiseToDpc(v124 + 80);
            v130 = (char *)(v124 + 81);
            v131 = 0;
            v181 = (char *)(v124 + 81);
            v132 = (KSPIN_LOCK *)v124[81];
            v133 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v183 = v133;
            if ( v132 == v124 + 81 )
            {
LABEL_302:
              v149 = v178;
              if ( v178 )
              {
                if ( !(*(_BYTE *)(*(_QWORD *)(*v11 + 40) + 17618LL) == (_BYTE)v131
                     ? v131
                     : *((_DWORD *)v11 + 130) >= 0xAu) )
                {
                  v151 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
                  if ( v151 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
                    v152 = v214;
                    *((_DWORD *)v151 + 8) = v177;
                    *((_DWORD *)v151 + 14) = 0;
                    *(_OWORD *)(v151 + 38) = v152;
                    *((_QWORD *)v151 + 2) = v11;
                    *((_DWORD *)v151 + 6) = v133;
                    *((_DWORD *)v151 + 7) = v149;
                    v151[36] = v123;
                    IppAddSitePrefixEntry(v129, v151);
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                  {
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                }
              }
            }
            else
            {
              v134 = v174;
              do
              {
                v135 = v131;
                v195 = (char *)*v132;
                if ( (__int64 *)v132[2] == v11
                  && *(_OWORD *)((char *)v132 + 38) == v214
                  && *((_BYTE *)v132 + 36) == v123
                  && *((_DWORD *)v132 + 14) == v131 )
                {
                  v134 = v131;
                  *((_DWORD *)v132 + 7) = v178;
                  v135 = 1;
                  *((_DWORD *)v132 + 8) = v177;
                  *((_DWORD *)v132 + 6) = v133;
                }
                v136 = *((_DWORD *)v132 + 7);
                if ( v136 == -1 )
                {
                  v138 = -1;
                }
                else
                {
                  v137 = v133 - *((_DWORD *)v132 + 6);
                  if ( v137 < v136 )
                    v138 = v136 - v137;
                  else
                    v138 = v131;
                }
                v139 = *((_DWORD *)v132 + 8);
                *((_DWORD *)v132 + 7) = v138;
                if ( v139 == -1 )
                {
                  v141 = -1;
                }
                else
                {
                  v140 = v133 - *((_DWORD *)v132 + 6);
                  if ( v140 < v139 )
                    v141 = v139 - v140;
                  else
                    v141 = v131;
                }
                *((_DWORD *)v132 + 6) = v133;
                if ( v141 > v138 )
                  v141 = v138;
                *((_DWORD *)v132 + 8) = v141;
                if ( v138 )
                {
                  v142 = (unsigned int)(v138 + v133);
                  if ( v138 > 0 )
                  {
                    if ( (_DWORD)v142 )
                    {
                      v143 = *((_DWORD *)v124 + 168);
                      if ( !v143 || (int)v142 - v143 < 0 )
                      {
                        *((_DWORD *)v124 + 168) = v142;
                        IppTimerUpdateNextExpirationTick((unsigned int)v133, v142);
                        v130 = v181;
                        v131 = 0;
                      }
                    }
                  }
                  if ( v135 )
                  {
                    v144 = (volatile signed __int32 *)v132[2];
                    v145 = *(_QWORD *)(*(_QWORD *)v144 + 40LL);
                    if ( *((_DWORD *)v132 + 14) == 1 && (unsigned __int8)RoReferenceEx(v145 + 17432) )
                    {
                      v146 = *(_QWORD *)(v145 + 17424);
                      if ( (unsigned __int8)RoReferenceEx(v146 + 304) )
                      {
                        v147 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                        v148 = v147;
                        if ( v147 )
                        {
                          memset(v147, 0, 0x38uLL);
                          *((_QWORD *)v148 + 1) = IppNotifySitePrefixChangeAtPassive;
                          *((_QWORD *)v148 + 2) = v148 + 56;
                          *((_DWORD *)v148 + 6) = 0;
                          _InterlockedIncrement(v144 + 36);
                          *(_OWORD *)(v148 + 56) = *(_OWORD *)v132;
                          *(_OWORD *)(v148 + 72) = *((_OWORD *)v132 + 1);
                          *(_OWORD *)(v148 + 88) = *((_OWORD *)v132 + 2);
                          *(_OWORD *)(v148 + 104) = *((_OWORD *)v132 + 3);
                          NetioInsertWorkQueue(*(_QWORD *)v144 + 80LL, v148);
                        }
                        else
                        {
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v146 + 304), 0xFFFFFFFE) == 3 )
                            KeSetEvent((PRKEVENT)(v146 + 312), 0, 0);
                          IppDereferenceNsiClientContext(v145);
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                        }
                      }
                      else
                      {
                        IppDereferenceNsiClientContext(v145);
                      }
                      v130 = v181;
                      v131 = 0;
                      LODWORD(v133) = v183;
                    }
                    v124 = v182;
                    v123 = v167;
                  }
                }
                else
                {
                  IppRemoveSitePrefixEntry(v132);
                  v130 = v181;
                  v131 = 0;
                }
                v132 = (KSPIN_LOCK *)v195;
              }
              while ( v195 != v130 );
              v114 = v134 == 0;
              v86 = NetBuffer;
              if ( !v114 )
              {
                v129 = SpinLock;
                goto LABEL_302;
              }
            }
            KeReleaseSpinLock(SpinLock, NewIrql);
            v82 = v179;
            v104 = v178;
            v116 = v190[3];
          }
          v81 = v175;
        }
        if ( (v116 & 0x40) != 0 )
        {
          v153 = v177;
          if ( v177 <= v104 )
          {
            v154 = *(unsigned __int8 *)(v11[5] + 11);
            if ( v154 + (_DWORD)updated == 128 )
            {
              v155 = updated;
              if ( (*((_BYTE *)v11 + 404) & 1) != 0 && (_BYTE)updated == 64 )
              {
                Ipv6pUpdateSitePrefix(1, (_DWORD)v11, (unsigned int)v212, updated, v104, v177);
              }
              else
              {
                memset(&v208, 0, sizeof(v208));
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v208);
                while ( *((_DWORD *)v11 + 98) )
                  ;
                LOBYTE(v156) = v155;
                Ipv6pUpdateAutoConfiguredAddressesUnderLock(
                  (_DWORD)v11,
                  (unsigned int)v212,
                  v156,
                  v104,
                  v153,
                  0,
                  (__int64)Buf2);
                KeReleaseInStackQueuedSpinLock(&v208);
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
                v154);
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_7f49f6ec16883d4b2ce7b6b90c474a20_Traceguids);
          }
          v81 = v175;
        }
LABEL_219:
        v90 = v171;
        break;
      case 0x18:
        v94 = 8 * (unsigned __int8)v92[1];
        memset(v219, 0, 24);
        v216[0] = 0LL;
        v216[1] = 0LL;
        v95 = (unsigned __int8 *)NdisGetDataBuffer(v86, v93, v219, 1u, 0);
        v223 = _mm_load_si128((const __m128i *)&_xmm);
        v176 = v223.m128i_u32[((unsigned __int64)v95[3] >> 3) & 3];
        if ( v176 != -1 )
        {
          v96 = v95[2];
          v97 = _byteswap_ulong(*((_DWORD *)v95 + 1));
          v98 = 2 * v97;
          if ( (2 * v97) >> 1 != v97 )
            v98 = -1;
          CopyPrefix(v216, v95 + 8, v95[2], 16LL);
          IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v82, (unsigned int)v216, v96, v98, v176);
          v90 = v171;
          if ( v81 <= v98 )
            v98 = v81;
          v81 = v98;
        }
        goto LABEL_221;
      case 0x19:
        if ( (*((_BYTE *)v11 + 404) & 0x40) != 0 )
        {
          Ipv6pUpdateRDNSS(v11, v86, Buf2, (unsigned int)v191, &v172);
          goto LABEL_194;
        }
        break;
      default:
        if ( *v92 == 31 && (*((_BYTE *)v11 + 404) & 0x40) != 0 )
        {
          Ipv6pUpdateDNSSL(v11, v86, Buf2, (unsigned int)v191, &v172);
LABEL_194:
          v94 = v168;
          goto LABEL_333;
        }
        break;
    }
    v94 = v168;
LABEL_221:
    if ( v94 )
    {
      v115 = v94 + v86->CurrentMdlOffset;
      if ( v115 >= *(_DWORD *)(v86->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v86, v94, 0, 0LL);
      }
      else
      {
        v86->DataOffset += v94;
        v86->DataLength -= v94;
        v86->CurrentMdlOffset = v115;
      }
    }
LABEL_333:
    v90 += v94;
    v171 = v90;
  }
  v157 = v86->CurrentMdlOffset;
  v158 = v90;
  if ( v157 < v90 )
  {
    NdisRetreatNetBufferDataStart(v86, v90, 0, NetioAllocateMdl);
  }
  else
  {
    v86->DataOffset -= v90;
    v86->DataLength += v90;
    v86->CurrentMdlOffset = v157 - v90;
  }
  if ( v172 )
  {
    v197[2] = 0LL;
    v197[0] = 1LL;
    v197[1] = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v158, v197);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  v159 = v186;
  if ( (v11[50] & 2) == 0 && (*(_DWORD *)(v11[5] + 36) & 2) == 0 )
  {
    v160 = Ipv6pFindPotentialRouterUnderLock(v11, v186[32]);
    if ( v160 )
    {
      if ( !*(_DWORD *)(v160 + 20) )
      {
        *(_DWORD *)(v160 + 16) = 3;
        if ( v81 >= 0xE10 )
          v161 = v81 >> 1;
        else
          v161 = 1800;
        v162 = v191;
        v163 = (unsigned int)(v161 + v191);
        *(_DWORD *)(v160 + 20) = v163;
        if ( !(_DWORD)v163 )
        {
          *(_DWORD *)(v160 + 20) = 1;
          v163 = 1LL;
        }
        IppTimerUpdateNextExpirationTick(v162, v163);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v159[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v82 )
  {
    v164 = *(_DWORD *)(v82 + 4);
    if ( v164 == 2 )
    {
      v165 = *(_BYTE *)(v82 + 69);
      v164 = 2;
      if ( (v165 & 1) == 0 && (v165 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v82 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 336LL) + 56LL), 1u);
        v164 = *(_DWORD *)(v82 + 4);
      }
    }
    if ( v164 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v82 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v82);
  }
  return result;
}
