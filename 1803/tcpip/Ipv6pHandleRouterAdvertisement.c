/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C003F284
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0041134 (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C007CFFC (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0087684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     IppNeighborReachableTicks @ 0x1C0093C18 (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     McTemplateK0qsqqqq @ 0x1C014BF08 (McTemplateK0qsqqqq.c)
 *     IppAddSitePrefixEntry @ 0x1C014CAE8 (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C0150424 (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     McTemplateK0qsqqbqqqqqqqq @ 0x1C015CEB8 (McTemplateK0qsqqbqqqqqqqq.c)
 *     CopyPrefix @ 0x1C015D50C (CopyPrefix.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016182C (IppLocalitySetManagedAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C01633F0 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0182CC4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0183738 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0183FF0 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0185320 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0185DE0 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  IN6_ADDR *v5; // r9
  UINT AlignOffset; // r10d
  struct _NET_BUFFER *v9; // r14
  __int64 v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  UCHAR v17; // r8
  int v18; // r11d
  int v19; // eax
  IN6_ADDR *p_a; // rcx
  __int64 v21; // rcx
  char v22; // r8
  PVOID DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int16 v25; // r12
  PVOID v26; // r15
  unsigned int v27; // edx
  __int16 v28; // ax
  unsigned __int8 v29; // bl
  _BYTE *v30; // rax
  unsigned __int16 v31; // r15
  unsigned int DataLength; // edx
  ULONG v33; // r13d
  unsigned __int8 v34; // cl
  unsigned int v35; // ecx
  ULONG v36; // edx
  unsigned int CurrentMdlOffset; // eax
  _QWORD *v38; // r13
  void *v39; // r15
  __int64 v40; // rax
  __int64 PotentialRouterUnderLock; // rax
  char v42; // r10
  _DWORD *v43; // rax
  __int64 v44; // rdi
  size_t v45; // r13
  unsigned int v46; // eax
  unsigned int v47; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v49; // rcx
  __int64 v50; // rbx
  _LIST_ENTRY **p_Blink; // r15
  char v52; // r13
  char v53; // al
  __int64 v54; // rax
  unsigned __int64 v55; // rdi
  __int64 v56; // r9
  __int64 *v57; // rcx
  unsigned int v58; // edx
  __int64 v59; // rdx
  __int64 v60; // r8
  bool v61; // di
  char v62; // r12
  char v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  unsigned int v69; // r15d
  _QWORD *PoolWithTag; // rax
  _QWORD *v71; // rdi
  __int64 v72; // rcx
  _BYTE *v73; // rcx
  char v74; // al
  unsigned int v75; // r8d
  unsigned __int32 v76; // r8d
  unsigned __int64 v77; // rcx
  unsigned int v78; // r13d
  int v79; // ebx
  __int64 v80; // r12
  _LIST_ENTRY *v81; // r15
  __int64 v82; // rbx
  PNET_BUFFER v83; // r14
  int v84; // edx
  _DWORD *v85; // rcx
  __int64 v86; // rbx
  unsigned __int16 v87; // r15
  unsigned int v88; // ecx
  bool v89; // cf
  _BYTE *v90; // rax
  unsigned __int16 v91; // bx
  ULONG v92; // edi
  unsigned __int8 *v93; // rax
  unsigned __int32 v94; // r15d
  char v95; // bl
  unsigned __int32 v96; // ecx
  unsigned int v97; // edi
  PVOID v98; // r15
  unsigned __int8 v99; // r12
  unsigned __int32 v100; // edx
  unsigned __int8 v101; // r9
  unsigned int v102; // ebx
  unsigned __int32 v103; // ecx
  unsigned int v104; // edx
  int *v105; // rcx
  unsigned int v106; // eax
  __int64 v107; // r8
  unsigned int v108; // eax
  int v109; // r9d
  char v110; // dl
  char v111; // dl
  bool v112; // zf
  char v113; // cl
  int v114; // edi
  int v115; // eax
  __int64 v116; // rbx
  int v117; // edx
  _DWORD *v118; // rcx
  __int64 v119; // rbx
  char v120; // al
  unsigned __int8 v121; // r12
  _QWORD *v122; // r13
  unsigned int v123; // edx
  __int64 v124; // rcx
  __int64 v125; // r8
  PKSPIN_LOCK v126; // r15
  char *v127; // r8
  unsigned int v128; // r9d
  char *v129; // rbx
  unsigned __int64 v130; // rdi
  char v131; // r14
  char v132; // r15
  unsigned int v133; // ecx
  unsigned int v134; // eax
  int v135; // ecx
  unsigned int v136; // eax
  unsigned int v137; // edx
  unsigned int v138; // eax
  __int64 v139; // rdx
  int v140; // ecx
  volatile signed __int32 *v141; // r12
  __int64 v142; // r13
  __int64 v143; // rdi
  char *v144; // rax
  char *v145; // r15
  __int64 v146; // r8
  unsigned int v147; // ebx
  char *v149; // rax
  __int64 v150; // r8
  __int128 v151; // xmm0
  unsigned int v152; // r13d
  ULONG v153; // ecx
  unsigned int v154; // ebx
  int v155; // r8d
  unsigned int FreeRoutine; // r15d
  char v157; // r12
  PRTL_AVL_TABLE *v158; // r14
  __int64 AllocateRoutine_low; // rdi
  char *v160; // rax
  char *v161; // rbx
  PRTL_AVL_TABLE *v162; // rax
  PRTL_AVL_TABLE *v163; // rcx
  PKSPIN_LOCK v164; // r12
  unsigned int v165; // edx
  int *v166; // r9
  char *v167; // r8
  char v168; // cl
  char v169; // al
  PRTL_AVL_TABLE *v170; // rbx
  unsigned int v171; // ecx
  unsigned int v172; // r13d
  __int64 v173; // rdx
  unsigned __int64 v174; // r11
  unsigned int v175; // eax
  int v176; // edx
  int v177; // r8d
  unsigned int v178; // ecx
  PRTL_AVL_TABLE v179; // r9
  _RTL_BALANCED_LINKS *LeftChild; // r10
  int Parent_high; // edi
  char v182; // r11
  unsigned int *v183; // rcx
  __int64 v184; // r12
  unsigned int v185; // edi
  unsigned int v186; // r9d
  unsigned int v187; // edx
  unsigned int v188; // r10d
  unsigned int v189; // r8d
  unsigned int v190; // eax
  unsigned int v191; // edi
  __int64 v192; // rbx
  int v193; // r9d
  unsigned int v194; // eax
  __int64 v195; // rdx
  _QWORD *v196; // rbx
  __int64 v197; // rax
  int v198; // r13d
  unsigned __int64 v199; // rcx
  __int64 v200; // rdx
  int v201; // eax
  char v202; // cl
  unsigned __int8 v203; // [rsp+80h] [rbp-80h]
  unsigned __int8 v204; // [rsp+80h] [rbp-80h]
  char v205; // [rsp+80h] [rbp-80h]
  unsigned __int8 v206; // [rsp+81h] [rbp-7Fh]
  char v207; // [rsp+81h] [rbp-7Fh]
  unsigned __int8 v208; // [rsp+81h] [rbp-7Fh]
  __int16 v209; // [rsp+82h] [rbp-7Eh]
  unsigned __int16 v210; // [rsp+84h] [rbp-7Ch]
  _BYTE v211[2]; // [rsp+86h] [rbp-7Ah] BYREF
  __int64 v212; // [rsp+88h] [rbp-78h]
  char v213; // [rsp+90h] [rbp-70h]
  KIRQL NewIrql; // [rsp+91h] [rbp-6Fh]
  unsigned __int32 v215; // [rsp+94h] [rbp-6Ch]
  unsigned __int32 v216; // [rsp+98h] [rbp-68h]
  unsigned int v217; // [rsp+9Ch] [rbp-64h]
  unsigned int v218; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v219; // [rsp+A8h] [rbp-58h]
  char *v220; // [rsp+B0h] [rbp-50h]
  _QWORD *updated; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  _BYTE *v224; // [rsp+D0h] [rbp-30h]
  unsigned int v225; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v226; // [rsp+E0h] [rbp-20h]
  __int16 v227; // [rsp+E8h] [rbp-18h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+F0h] [rbp-10h]
  _QWORD *v229; // [rsp+F8h] [rbp-8h]
  PRTL_AVL_TABLE *v230; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v231; // [rsp+108h] [rbp+8h]
  __int64 v232; // [rsp+110h] [rbp+10h] BYREF
  __int64 v233; // [rsp+118h] [rbp+18h] BYREF
  __int64 v234; // [rsp+120h] [rbp+20h] BYREF
  char *v235; // [rsp+128h] [rbp+28h]
  PVOID v236; // [rsp+130h] [rbp+30h]
  __int64 v237; // [rsp+138h] [rbp+38h] BYREF
  __int64 v238; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  int v240; // [rsp+160h] [rbp+60h] BYREF
  __int64 v241; // [rsp+168h] [rbp+68h]
  __int64 v242; // [rsp+170h] [rbp+70h]
  __int64 v243[4]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v244[5]; // [rsp+198h] [rbp+98h] BYREF
  __int128 v245; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v246; // [rsp+1D0h] [rbp+D0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+258h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+270h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+288h] [rbp+188h] BYREF
  int v255[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v256; // [rsp+2B0h] [rbp+1B0h]
  ULONG DeleteCount[8]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD Storage[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v259; // [rsp+2F0h] [rbp+1F0h] BYREF
  IN6_ADDR a; // [rsp+300h] [rbp+200h] BYREF
  __int64 v261; // [rsp+310h] [rbp+210h]
  __int64 v262; // [rsp+318h] [rbp+218h]
  _BYTE v263[16]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v264[16]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v265[32]; // [rsp+340h] [rbp+240h] BYREF
  char v266[24]; // [rsp+360h] [rbp+260h] BYREF
  char v267[24]; // [rsp+378h] [rbp+278h] BYREF
  char v268[32]; // [rsp+390h] [rbp+290h] BYREF
  __m128i si128; // [rsp+3B0h] [rbp+2B0h]
  __m128i v270; // [rsp+3C0h] [rbp+2C0h]
  char v271[32]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v3 = a2[1];
  v5 = (IN6_ADDR *)a2[3];
  AlignOffset = 0;
  v229 = a2;
  Buf2 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  SpinLock = 0LL;
  v216 = 0;
  v11 = *(__int64 **)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  updated = 0LL;
  v206 = *(_BYTE *)(v11[5] + 10);
  v211[0] = 0;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = a2[27];
  v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12;
  *a3 = 28;
  v219 = v13;
  v15 = a2[34];
  v231 = (v12 + (v14 >> 1)) >> 8;
  if ( *(_BYTE *)(v15 + 7) != 0xFF )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  v17 = v5->u.Byte[0];
  v18 = 2;
  if ( v5->u.Byte[0] == 0xFF )
  {
    v19 = v5->u.Byte[1] & 0xF;
  }
  else
  {
    p_a = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      p_a = &a;
      a = *v5;
      v17 = _mm_cvtsi128_si32((__m128i)a);
    }
    if ( v17 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
    {
      v19 = v18;
    }
    else if ( v22 == -2 && (*(_BYTE *)(v21 + 1) & 0xC0) == 0xC0 )
    {
      v19 = 5;
    }
    else
    {
      v19 = 14;
    }
  }
  if ( v19 != v18 )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  if ( v9->DataLength < 0x10 )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v9, 0x10u, Storage, 1u, AlignOffset);
  CurrentMdl = v9->CurrentMdl;
  v25 = 16;
  v26 = DataBuffer;
  v27 = v9->CurrentMdlOffset + 16;
  v224 = DataBuffer;
  if ( v27 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v9, 0x10u, 0, 0LL);
  }
  else
  {
    v9->DataOffset += 16;
    v9->DataLength -= 16;
    v9->CurrentMdlOffset = v27;
  }
  v28 = *((_WORD *)v26 + 3);
  v29 = *((_BYTE *)v26 + 5);
  v215 = _byteswap_ulong(*((_DWORD *)v26 + 2));
  v203 = v29;
  v218 = (unsigned __int16)__ROR2__(v28, 8);
  while ( 1 )
  {
    v227 = 0;
    if ( v9->DataLength < 2 )
      break;
    v30 = NdisGetDataBuffer(v9, 2u, &v227, 1u, 0);
    v31 = 8 * (unsigned __int8)v30[1];
    if ( !v31 )
      break;
    DataLength = v9->DataLength;
    v33 = v31;
    if ( v31 > DataLength )
      break;
    switch ( *v30 )
    {
      case 1:
        if ( (*(_DWORD *)(v11[5] + 36) & 0x210) == 0x10 )
        {
          if ( v31 != v206 + 2LL )
          {
            *a3 = 21;
            goto LABEL_67;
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
          v31 -= 2;
          v33 = v31;
          v25 += 2;
          SpinLock = (PKSPIN_LOCK)NdisGetDataBuffer(v9, v31, v271, 1u, 0);
        }
        break;
      case 3:
        if ( v31 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v268, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_67;
        }
        break;
      case 5:
        v232 = 0LL;
        if ( v31 != 8 )
        {
          *a3 = 22;
          goto LABEL_67;
        }
        v216 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v232, 1u, 0) + 1));
        break;
      case 0x18:
        if ( v31 > 0x18u
          || (v34 = *((_BYTE *)NdisGetDataBuffer(v9, v31, v266, 1u, 0) + 2), v34 > 0x80u)
          || v34 > 0x40u && v31 < 0x18u
          || v34 && v31 < 0x10u )
        {
          *a3 = 24;
          goto LABEL_67;
        }
        break;
      case 0x19:
        if ( (*((_BYTE *)v11 + 404) & 0x40) != 0 && (v31 < 0x18u || (((_BYTE)v31 - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( *v30 == 31 && (*((_BYTE *)v11 + 404) & 0x40) != 0 && v31 < 0x10u )
        {
          *a3 = 26;
          goto LABEL_67;
        }
        break;
    }
    if ( *a3 != 28 )
      break;
    if ( v33 )
    {
      v36 = v33 + v9->CurrentMdlOffset;
      if ( v36 >= *(_DWORD *)(v9->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v9, v33, 0, 0LL);
      }
      else
      {
        v9->DataOffset += v33;
        v9->DataLength -= v33;
        v9->CurrentMdlOffset = v36;
      }
    }
    v25 += v31;
  }
LABEL_67:
  CurrentMdlOffset = v9->CurrentMdlOffset;
  if ( CurrentMdlOffset < v25 )
  {
    NdisRetreatNetBufferDataStart(v9, v25, 0, NetioAllocateMdl);
  }
  else
  {
    v9->DataOffset -= v25;
    v9->DataLength += v25;
    v9->CurrentMdlOffset = CurrentMdlOffset - v25;
  }
  if ( v9->DataLength != v25 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v229[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v38 = v229;
  v39 = Buf2;
  if ( dword_1C01E9F14 < 0 )
    IppTraceNeighborDiscovery(v11, Buf2, **(_QWORD **)(v229[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  if ( (v11[50] & 2) != 0 || (*((_BYTE *)v11 + 401) & 8) == 0 )
    goto LABEL_430;
  v40 = v11[5];
  *((_BYTE *)v11 + 488) = 1;
  if ( (*(_DWORD *)(v40 + 36) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v11, v38[32]);
    if ( PotentialRouterUnderLock )
    {
      v112 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v220 = (char *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v42;
      if ( !v112 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v11, PotentialRouterUnderLock);
      }
      goto LABEL_85;
    }
LABEL_430:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v38[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v220 = (char *)(v11 + 60);
LABEL_85:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v249);
  while ( *((_DWORD *)v11 + 74) )
    ;
  v43 = (_DWORD *)*v11;
  v44 = v11[42];
  v226 = v44;
  v45 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v43 + 5) + 16LL) + 6LL);
  v212 = 0LL;
  v46 = RtlCompute37Hash((unsigned int)g_37HashSeed, v39, v45);
  v47 = RtlCompute37Hash(v46, v11 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v248);
    _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), v47, &Context);
  v49 = 0LL;
  if ( NextEntryHashTable )
  {
    v50 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v11
        && (!v219 || p_Blink[2] == (_LIST_ENTRY *)v219)
        && !memcmp(p_Blink + 26, Buf2, v45)
        && (!v50 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v50 + 64)) )
      {
        v50 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v44 = v226;
    v212 = v50;
    v52 = 0;
    v49 = v50;
    v112 = v50 == 0;
    v29 = v203;
    if ( !v112 )
    {
      if ( *(_DWORD *)(v49 + 4) == 1 )
      {
        v53 = *(_BYTE *)(v49 + 69);
        if ( (v53 & 1) == 0 && (v53 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v11 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v11[42] + 56));
          if ( *((int *)v11 + 77) < 0 )
            *((_DWORD *)v11 + 77) = 0;
          v54 = v11[42];
          if ( *(int *)(v54 + 56) < 0 )
            *(_DWORD *)(v54 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v49 + 4), 1u);
    }
  }
  else
  {
    v52 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
  v55 = v219;
  if ( v49 || (v212 = IppCreateAndInitializeNeighbor(v11, v219, Buf2, 1LL), (v49 = v212) != 0) )
  {
    *(_BYTE *)(v49 + 69) |= 2u;
    updated = (_QWORD *)IppUpdateNeighbor(v49, (const UCHAR *)SpinLock, 0, 1, 0);
  }
  v56 = *(_QWORD *)(v55 + 8);
  if ( v216 >= 0x500 && v216 <= *(_DWORD *)(*(_QWORD *)(v55 + 40) + 8LL) )
  {
    *(_DWORD *)(v55 + 84) = v216;
    v57 = *(__int64 **)(v56 + 360);
    v58 = 0;
    while ( v57 != (__int64 *)(v56 + 360) )
    {
      if ( !v58 || *((_DWORD *)v57 + 5) < v58 )
        v58 = *((_DWORD *)v57 + 5);
      v57 = (__int64 *)*v57;
    }
    *(_DWORD *)(v56 + 376) = v58;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
  LOBYTE(v60) = *((_BYTE *)v11 + 401);
  if ( (v60 & 4) != 0 )
  {
    *((_BYTE *)v11 + 401) = v60 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8LL);
    LOBYTE(v60) = *((_BYTE *)v11 + 401);
  }
  v61 = (v29 & 0x40) != 0;
  v62 = 0;
  if ( v29 >> 7 != (v60 & 1) )
  {
    if ( (v29 & 0x80u) != 0 )
    {
      v62 = 1;
      v63 = (v29 >> 7) | v60 & 0xFE;
      *((_BYTE *)v11 + 401) = v63;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
        McTemplateK0qsqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *v11,
          v63 & 1,
          *((_DWORD *)v11 + 2),
          (__int64)"ManagedAddressConfiguration",
          v63 & 1,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  LOBYTE(v60) = *((_BYTE *)v11 + 401);
  v207 = v62;
  if ( v61 != ((v60 & 2) != 0) )
  {
    if ( (v29 & 0x40) != 0 )
    {
      v52 = 1;
      LOBYTE(v60) = (2 * v61) | v60 & 0xFD;
      v62 = 1;
      *((_BYTE *)v11 + 401) = v60;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 8) != 0 )
        McTemplateK0qsqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *v11,
          ((unsigned __int8)v60 >> 1) & 1,
          *((_DWORD *)v11 + 2),
          (__int64)"OtherStatefulConfiguration",
          (v60 & 2) != 0,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v64 = 0LL;
  v261 = 0LL;
  v262 = 0LL;
  if ( v11[112] || v11[113] )
  {
    if ( (v29 & 0x40) != 0 && v52 )
    {
      v245 = *((_OWORD *)v11 + 56);
      IppLocalitySetOtherStatefulAddressConfig(&v245, 0LL);
    }
    if ( (v29 & 0x80u) != 0 && v207 )
    {
      v246 = *((_OWORD *)v11 + 56);
      IppLocalitySetManagedAddressConfig(&v246, 0LL);
    }
  }
  if ( v62 )
  {
    v65 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v66 = v65 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v65) >> 1);
    v67 = 1LL;
    v68 = v66 >> 8;
    if ( (_DWORD)v68 != -1 )
      v67 = (unsigned int)(v68 + 1);
    IppTimerUpdateNextExpirationTick(v68, v67);
    IppNotifyInterfaceChange((_DWORD)v11, 0, 0, 0, 3);
  }
  v69 = v218;
  if ( v218 || (v64 = *(unsigned int *)(v11[5] + 36), (v64 & 2) == 0) )
  {
    if ( *(_DWORD *)v220 < 3u )
      *(_QWORD *)v220 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v64, v59, v60) )
  {
    if ( *(_DWORD *)(v11[5] + 20) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v71 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)v11 + 36, 1u);
        v71[2] = v11;
        v71[1] = IppActiveReferenceWorker;
        *((_BYTE *)v71 + 24) = 1;
        *((_DWORD *)v71 + 7) = 1;
        *((_DWORD *)v71 + 8) = 2;
        v71[5] = 0LL;
        NetioInsertWorkQueue(v11 + 30, v71);
      }
    }
  }
  if ( v215 && v215 != *((_DWORD *)v11 + 110) )
  {
    v72 = v215;
    *((_DWORD *)v11 + 110) = v215;
    *((_DWORD *)v11 + 111) = IppNeighborReachableTicks(v72);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  v73 = v224;
  v74 = v224[4];
  if ( v74 )
    *((_BYTE *)v11 + 456) = v74;
  v75 = *((_DWORD *)v73 + 3);
  if ( v75 )
  {
    v76 = _byteswap_ulong(v75);
    v77 = 2 * (unsigned __int64)v76 / 0x3E8;
    if ( !(_DWORD)v77 )
      LODWORD(v77) = v76 != 0;
    *((_DWORD *)v11 + 112) = v77;
  }
  v78 = 2 * v69;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v79 = si128.m128i_i32[((unsigned __int64)v29 >> 3) & 3];
  if ( v79 == -1 )
    v79 = 256;
  v216 = v79;
  memset(v243, 255, sizeof(v243));
  v80 = v212;
  v243[1] = __PAIR64__(v79, v69);
  HIDWORD(v243[0]) = v69;
  v81 = 0LL;
  if ( v212 )
    v81 = *(_LIST_ENTRY **)(v212 + 16);
  v82 = *v11;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v251);
  while ( *((_DWORD *)v11 + 98) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v82 + 192), &v250);
  v83 = NetBuffer;
  v84 = 0;
  if ( *(int *)(v82 + 200) >= 0 )
  {
    v85 = (_DWORD *)(v82 + 256);
    do
    {
      while ( *v85 )
        ;
      ++v84;
      v85 += 16;
    }
    while ( v84 <= *(_DWORD *)(v82 + 200) );
    v80 = v212;
  }
  v86 = *v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v78 != 0),
              v11,
              v81,
              (__int64)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v243,
              (IN6_ADDR *)Buf2,
              0LL,
              &v233) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v78 != 0), v86, v233, (unsigned int)&in6addr_any, 0, (__int64)v243);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
  KeReleaseInStackQueuedSpinLock(&v251);
  v87 = 16;
  v88 = v83->CurrentMdlOffset + 16;
  v209 = 16;
  if ( v88 >= *(_DWORD *)(v83->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v83, 0x10u, 0, 0LL);
  }
  else
  {
    v83->DataOffset += 16;
    v83->DataLength -= 16;
    v83->CurrentMdlOffset = v88;
  }
  while ( 1 )
  {
    v89 = v83->DataLength < 2;
    LOWORD(v225) = 0;
    if ( v89 )
      break;
    v90 = NdisGetDataBuffer(v83, 2u, &v225, 1u, 0);
    v91 = 8 * (unsigned __int8)v90[1];
    v210 = v91;
    if ( !v91 )
      break;
    v92 = v91;
    LODWORD(v224) = v91;
    if ( v91 > v83->DataLength )
      break;
    if ( *v90 != 3 )
    {
      if ( *v90 == 24 )
      {
        v93 = (unsigned __int8 *)NdisGetDataBuffer(v83, v91, v267, 1u, 0);
        v270 = _mm_load_si128((const __m128i *)&_xmm);
        v94 = v270.m128i_u32[((unsigned __int64)v93[3] >> 3) & 3];
        v216 = v94;
        if ( v94 != -1 )
        {
          v95 = v93[2];
          v96 = _byteswap_ulong(*((_DWORD *)v93 + 1));
          v97 = 2 * v96;
          if ( (2 * v96) >> 1 != v96 )
            v97 = -1;
          CopyPrefix(v263, v93 + 8, v93[2], 16LL);
          IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v80, (unsigned int)v263, v95, v97, v94);
          if ( v78 <= v97 )
            v97 = v78;
          v78 = v97;
          goto LABEL_314;
        }
        goto LABEL_316;
      }
      if ( *v90 == 25 )
      {
        if ( (*((_BYTE *)v11 + 404) & 0x40) == 0 )
          goto LABEL_317;
        Ipv6pUpdateRDNSS(v11, v83, Buf2, (unsigned int)v231, v211);
      }
      else
      {
        if ( *v90 != 31 || (*((_BYTE *)v11 + 404) & 0x40) == 0 )
          goto LABEL_317;
        Ipv6pUpdateDNSSL(v11, v83, Buf2, (unsigned int)v231, v211);
      }
      goto LABEL_403;
    }
    memset(v265, 0, sizeof(v265));
    v98 = NdisGetDataBuffer(v83, v91, v265, 1u, 0);
    v236 = v98;
    v100 = _byteswap_ulong(*((_DWORD *)v98 + 1));
    v101 = *((_BYTE *)v98 + 2);
    v208 = v101;
    v99 = v101;
    v218 = v101;
    v102 = 2 * v100;
    v103 = _byteswap_ulong(*((_DWORD *)v98 + 2));
    if ( (2 * v100) >> 1 != v100 )
      v102 = -1;
    v217 = v102;
    v104 = 2 * v103;
    v112 = (2 * v103) >> 1 == v103;
    v105 = v255;
    if ( !v112 )
      v104 = -1;
    LODWORD(v226) = v104;
    v106 = v104;
    if ( v78 <= v104 )
      v106 = v78;
    v107 = v101 >> 3;
    v78 = v106;
    v215 = v106;
    v108 = 0;
    v109 = v101 & 7;
    do
    {
      if ( v108 >= (unsigned int)v107 )
        v110 = 0;
      else
        v110 = *((_BYTE *)v105 + (_BYTE *)v98 + 16 - (_BYTE *)v255);
      *(_BYTE *)v105 = v110;
      ++v108;
      v105 = (int *)((char *)v105 + 1);
    }
    while ( v108 < 0x10 );
    if ( v109 )
      *((_BYTE *)v255 + v107) = *((_BYTE *)v98 + v107 + 16) & (-1 << (8 - v109));
    v111 = v255[0];
    if ( LOBYTE(v255[0]) == 0xFE )
      v112 = (BYTE1(v255[0]) & 0xC0) == 0x80;
    else
      v112 = LOBYTE(v255[0]) == 0xFF;
    if ( v112 )
    {
      v80 = v212;
      goto LABEL_315;
    }
    v113 = *((_BYTE *)v98 + 3);
    if ( v113 < 0 && ((*((_BYTE *)v11 + 404) & 1) == 0 || v208 != 64) )
    {
      v114 = -(v102 != 0);
      memset(v244, 255, 0x20uLL);
      v115 = -1;
      if ( v102 != -1 )
        v115 = v102 >> 1;
      v116 = *v11;
      v244[1] = __PAIR64__(v216, v115);
      HIDWORD(v244[0]) = v115;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v253);
      while ( *((_DWORD *)v11 + 98) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v116 + 192), &v252);
      v83 = NetBuffer;
      v117 = 0;
      if ( *(int *)(v116 + 200) >= 0 )
      {
        v118 = (_DWORD *)(v116 + 256);
        do
        {
          while ( *v118 )
            ;
          ++v117;
          v118 += 16;
        }
        while ( v117 <= *(_DWORD *)(v116 + 200) );
        v83 = NetBuffer;
      }
      v119 = *v11;
      if ( (int)IppValidateSetAllRouteParameters(
                  v114 + 3,
                  v11,
                  0LL,
                  (__int64)v255,
                  v208,
                  0LL,
                  0,
                  3,
                  (__int64)v244,
                  0LL,
                  0LL,
                  &v234) >= 0 )
        IppCommitSetAllRouteParameters(v114 + 3, v119, v234, (unsigned int)v255, v208, (__int64)v244);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
      KeReleaseInStackQueuedSpinLock(&v253);
      v113 = *((_BYTE *)v98 + 3);
      v111 = v255[0];
      v102 = v217;
    }
    if ( (v113 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v212, (unsigned int)v255, v208, v102, v216);
      v111 = v255[0];
    }
    if ( v111 == -2 && (BYTE1(v255[0]) & 0xC0) == 0xC0 )
      goto LABEL_306;
    v120 = *((_BYTE *)v98 + 3);
    if ( (v120 & 0x10) != 0 )
    {
      v121 = *((_BYTE *)v98 + 15);
    }
    else
    {
      if ( (v120 & 0x40) == 0 )
      {
        v121 = 0;
        v204 = 0;
        goto LABEL_242;
      }
      v121 = *((_BYTE *)v11 + 458);
    }
    v204 = v121;
LABEL_242:
    if ( !v121 || v121 > v208 )
      goto LABEL_305;
    v122 = (_QWORD *)*v11;
    v123 = 0;
    v124 = 0LL;
    v213 = 1;
    v125 = v121 >> 3;
    updated = v122;
    do
    {
      if ( v123 >= (unsigned int)v125 )
        *((_BYTE *)&DeleteCount[-4] + v124) = 0;
      else
        *((_BYTE *)&DeleteCount[-4] + v124) = *((_BYTE *)v255 + v124);
      ++v123;
      ++v124;
    }
    while ( v123 < 0x10 );
    if ( (v121 & 7) != 0 )
      *((_BYTE *)&DeleteCount[-4] + v125) = *((_BYTE *)v255 + v125) & (-1 << (8 - (v121 & 7)));
    v126 = v122 + 80;
    SpinLock = v122 + 80;
    NewIrql = KeAcquireSpinLockRaiseToDpc(v122 + 80);
    v127 = (char *)(v122 + 81);
    v128 = 0;
    v220 = (char *)(v122 + 81);
    v129 = (char *)v122[81];
    v130 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v219 = v130;
    if ( v129 != (char *)(v122 + 81) )
    {
      v131 = v213;
      do
      {
        v132 = v128;
        v235 = *(char **)v129;
        if ( *((__int64 **)v129 + 2) == v11
          && *(_OWORD *)(v129 + 38) == v256
          && v129[36] == v121
          && *((_DWORD *)v129 + 14) == v128 )
        {
          v131 = v128;
          *((_DWORD *)v129 + 7) = v217;
          v132 = 1;
          *((_DWORD *)v129 + 8) = v226;
          *((_DWORD *)v129 + 6) = v130;
        }
        v133 = *((_DWORD *)v129 + 7);
        if ( v133 == -1 )
        {
          v135 = -1;
        }
        else
        {
          v134 = v130 - *((_DWORD *)v129 + 6);
          if ( v134 < v133 )
            v135 = v133 - v134;
          else
            v135 = v128;
        }
        v136 = *((_DWORD *)v129 + 8);
        *((_DWORD *)v129 + 7) = v135;
        if ( v136 == -1 )
        {
          v138 = -1;
        }
        else
        {
          v137 = v130 - *((_DWORD *)v129 + 6);
          if ( v137 < v136 )
            v138 = v136 - v137;
          else
            v138 = v128;
        }
        *((_DWORD *)v129 + 6) = v130;
        if ( v138 > v135 )
          v138 = v135;
        *((_DWORD *)v129 + 8) = v138;
        if ( v135 )
        {
          v139 = (unsigned int)(v135 + v130);
          if ( v135 > 0 )
          {
            if ( (_DWORD)v139 )
            {
              v140 = *((_DWORD *)v122 + 168);
              if ( !v140 || (int)v139 - v140 < 0 )
              {
                *((_DWORD *)v122 + 168) = v139;
                IppTimerUpdateNextExpirationTick((unsigned int)v130, v139);
                v127 = v220;
                v128 = 0;
              }
            }
          }
          if ( v132 )
          {
            v141 = (volatile signed __int32 *)*((_QWORD *)v129 + 2);
            v142 = *(_QWORD *)(*(_QWORD *)v141 + 40LL);
            if ( *((_DWORD *)v129 + 14) == 1 && RoReferenceEx((volatile signed __int32 *)(v142 + 17448)) )
            {
              v143 = *(_QWORD *)(v142 + 17440);
              if ( RoReferenceEx((volatile signed __int32 *)(v143 + 304)) )
              {
                v144 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                v145 = v144;
                if ( v144 )
                {
                  memset(v144, 0, 0x38uLL);
                  *((_QWORD *)v145 + 1) = IppNotifySitePrefixChangeAtPassive;
                  *((_QWORD *)v145 + 2) = v145 + 56;
                  *((_DWORD *)v145 + 6) = 0;
                  _InterlockedIncrement(v141 + 36);
                  *(_OWORD *)(v145 + 56) = *(_OWORD *)v129;
                  *(_OWORD *)(v145 + 72) = *((_OWORD *)v129 + 1);
                  *(_OWORD *)(v145 + 88) = *((_OWORD *)v129 + 2);
                  *(_OWORD *)(v145 + 104) = *((_OWORD *)v129 + 3);
                  NetioInsertWorkQueue(*(_QWORD *)v141 + 80LL, v145);
                }
                else
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v143 + 304), 0xFFFFFFFE) == 3 )
                    KeSetEvent((PRKEVENT)(v143 + 312), 0, 0);
                  IppDereferenceNsiClientContext(v142);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateK0z(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v146,
                      L"site prefix change notify workitem (IPNG)");
                  }
                }
              }
              else
              {
                IppDereferenceNsiClientContext(v142);
              }
              v127 = v220;
              v128 = 0;
              LODWORD(v130) = v219;
            }
            v122 = updated;
            v121 = v204;
          }
        }
        else
        {
          IppRemoveSitePrefixEntry(v129);
          v127 = v220;
          v128 = 0;
        }
        v129 = v235;
      }
      while ( v235 != v127 );
      v112 = v131 == 0;
      v83 = NetBuffer;
      if ( v112 )
        goto LABEL_304;
      v126 = SpinLock;
    }
    v147 = v217;
    if ( v217 )
    {
      if ( !(*(_BYTE *)(*(_QWORD *)(*v11 + 40) + 17626LL) == (_BYTE)v128 ? v128 : *((_DWORD *)v11 + 130) >= 0xAu) )
      {
        v149 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
        if ( v149 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
          v151 = v256;
          *((_DWORD *)v149 + 8) = v226;
          *((_DWORD *)v149 + 14) = 0;
          *(_OWORD *)(v149 + 38) = v151;
          *((_QWORD *)v149 + 2) = v11;
          *((_DWORD *)v149 + 6) = v130;
          *((_DWORD *)v149 + 7) = v147;
          v149[36] = v121;
          IppAddSitePrefixEntry(v126, v149);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v150, L"site prefix entry (IPNG)");
        }
      }
    }
LABEL_304:
    KeReleaseSpinLock(SpinLock, NewIrql);
    v78 = v215;
    v98 = v236;
LABEL_305:
    v99 = v208;
LABEL_306:
    if ( (*((_BYTE *)v98 + 3) & 0x40) == 0 )
      goto LABEL_313;
    v152 = v217;
    if ( (unsigned int)v226 > v217 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e8423e0000c13cf9a67796cf3765d46f_Traceguids);
      }
      goto LABEL_312;
    }
    v154 = v99;
    v155 = *(unsigned __int8 *)(v11[5] + 11);
    if ( v155 + v99 != 128 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_e8423e0000c13cf9a67796cf3765d46f_Traceguids,
          v99,
          v155);
      }
      goto LABEL_312;
    }
    if ( (*((_BYTE *)v11 + 404) & 1) != 0 && v99 == 64 )
    {
      LOBYTE(v109) = 64;
      Ipv6pUpdateSitePrefix(1, (_DWORD)v11, (unsigned int)v255, v109, v217, v226);
      goto LABEL_312;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v254);
    LOBYTE(FreeRoutine) = 0;
    while ( *((_DWORD *)v11 + 98) )
      ;
    v157 = 1;
    v205 = 1;
    LODWORD(v220) = *(unsigned __int8 *)(v11[5] + 11);
    memset(DeleteCount, 0, sizeof(DeleteCount));
    v158 = (PRTL_AVL_TABLE *)(v11 + 75);
    while ( 1 )
    {
      if ( v11[76] )
      {
        v163 = *(PRTL_AVL_TABLE **)&DeleteCount[2];
        if ( !*(_QWORD *)&DeleteCount[2] )
          v163 = (PRTL_AVL_TABLE *)*v158;
        if ( v163 == v158 )
          *(_QWORD *)&DeleteCount[2] = 0LL;
        else
          *(_QWORD *)&DeleteCount[2] = *v163;
        v162 = 0LL;
        if ( v163 != v158 )
          v162 = v163;
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v158)->AllocateRoutine);
        FreeRoutine = (unsigned int)(*v158)->FreeRoutine;
        v160 = (char *)RtlEnumerateGenericTableLikeADirectory(
                         *v158,
                         0LL,
                         0LL,
                         1u,
                         (PVOID *)&DeleteCount[2],
                         DeleteCount,
                         (char *)&DeleteCount[4] - AllocateRoutine_low);
        v161 = v160;
        if ( !v160 )
          break;
        memmove(&DeleteCount[4], &v160[AllocateRoutine_low], FreeRoutine);
        LOBYTE(FreeRoutine) = 0;
        v162 = (PRTL_AVL_TABLE *)(v161 - 32);
        v154 = v218;
      }
      if ( !v162 )
        break;
      v164 = (PKSPIN_LOCK)(v162 - 9);
      SpinLock = (PKSPIN_LOCK)(v162 - 9);
      v230 = v162 - 9;
      if ( !*((_DWORD *)v162 + 8) )
        goto LABEL_331;
      v165 = v154;
      v166 = v255;
      v167 = *(char **)v164[2];
      if ( v154 <= 8 )
      {
LABEL_347:
        if ( v165 && (unsigned __int8)*v167 >> (8 - v165) != *(_BYTE *)v166 >> (8 - v165)
          || (*((_DWORD *)v164 + 15) & 0xF0) != 0x40 )
        {
          goto LABEL_331;
        }
        v170 = v230;
        v171 = *((_DWORD *)v230 + 36);
        v172 = *((_DWORD *)v230 + 35);
        v173 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v225 = v171;
        v174 = (v173 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v173) >> 1)) >> 8;
        LODWORD(updated) = *((_DWORD *)v230 + 37);
        v175 = v174 - (_DWORD)updated;
        v219 = v174;
        v176 = -1;
        if ( v171 == -1 )
        {
          v177 = -1;
        }
        else if ( v175 < v171 )
        {
          v177 = v171 - v175;
        }
        else
        {
          v177 = 0;
        }
        *((_DWORD *)v230 + 36) = v177;
        if ( v172 != -1 )
        {
          if ( v175 < v172 )
            v176 = v172 - v175;
          else
            v176 = 0;
        }
        *((_DWORD *)v170 + 35) = v176;
        v178 = v176;
        *((_DWORD *)v170 + 37) = v174;
        if ( (dword_1C01E9F14 & 2) != 0 )
        {
          v179 = v170[1];
          LeftChild = v179->BalancedRoot.Parent[1].LeftChild;
          if ( LeftChild == (_RTL_BALANCED_LINKS *)&Ipv4Global )
          {
            Parent_high = 0;
            v182 = 4;
            v183 = *(unsigned int **)v164[2];
            v184 = 0LL;
            FreeRoutine = *v183;
          }
          else
          {
            v182 = 6;
            Parent_high = HIWORD(LeftChild->RightChild->Parent);
            v184 = *(_QWORD *)v164[2];
          }
          v178 = v176;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (BYTE4(v179[3].FreeRoutine) & 2) != 0) )
          {
            McTemplateK0qsqqbqqqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v176,
              v177,
              v179->BalancedRoot.LeftChild,
              (__int64)LeftChild->LeftChild,
              Parent_high,
              FreeRoutine,
              v184,
              v182,
              v219,
              (char)updated,
              v172,
              v225,
              v219,
              v176,
              v177);
            v178 = *((_DWORD *)v170 + 35);
          }
          LODWORD(v174) = v219;
          LOBYTE(FreeRoutine) = 0;
          v164 = SpinLock;
        }
        v152 = v217;
        if ( v217 > 0x3840 || v217 > v178 )
        {
          *((_DWORD *)v170 + 35) = v217;
          v178 = v152;
        }
        else if ( v178 > 0x3840 )
        {
          *((_DWORD *)v170 + 35) = 14400;
          v178 = 14400;
        }
        v112 = *((_BYTE *)v164 + 60) == 69;
        v185 = v226;
        v186 = v226;
        *((_DWORD *)v170 + 36) = v226;
        if ( v112 )
        {
          v187 = v174 - *((_DWORD *)v170 + 38);
          v188 = dword_1C01DB518;
          if ( v178 > dword_1C01DB514 || (v189 = v178, v187 > dword_1C01DB514 - v178) )
          {
            if ( dword_1C01DB514 <= v187 )
            {
              *((_DWORD *)v170 + 35) = 0;
              v189 = 0;
            }
            else
            {
              v189 = dword_1C01DB514 - v187;
              *((_DWORD *)v170 + 35) = dword_1C01DB514 - v187;
            }
          }
          if ( v185 > v188 || (v178 = v189, v186 = v185, v187 > v188 - v185) )
          {
            v178 = v189;
            if ( v188 <= v187 )
            {
              *((_DWORD *)v170 + 36) = 0;
              v186 = 0;
            }
            else
            {
              v186 = v188 - v187;
              *((_DWORD *)v170 + 36) = v188 - v187;
            }
          }
        }
        v190 = *((_DWORD *)v170 + 36);
        if ( v178 < v186 )
          v190 = v178;
        *((_DWORD *)v170 + 36) = v190;
        IppHandleAddressLifetimeTimeout(v170, (unsigned int)v174);
        if ( *((_DWORD *)v170 + 35)
          && (memmove((char *)v170 + 172, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL) + 6LL)),
              *((_BYTE *)v164 + 60) == 68) )
        {
          v157 = 0;
          v205 = 0;
        }
        else
        {
          v157 = v205;
        }
        v154 = v218;
      }
      else
      {
        while ( 1 )
        {
          v168 = *v167++;
          v169 = *(_BYTE *)v166;
          v166 = (int *)((char *)v166 + 1);
          if ( v168 != v169 )
            break;
          v165 -= 8;
          if ( v165 <= 8 )
            goto LABEL_347;
        }
LABEL_331:
        v157 = v205;
      }
    }
    v83 = NetBuffer;
    if ( v157 )
    {
      if ( v152 )
      {
        v259 = *(_OWORD *)v255;
        memmove((char *)&a - ((unsigned int)v220 >> 3), v11 + 66, (unsigned int)v220 >> 3);
        v191 = v218;
        if ( (int)IppFindOrCreateLocalAddress(
                    *(_QWORD *)(*v11 + 40),
                    (unsigned int)&v259,
                    1,
                    (_DWORD)v11,
                    68,
                    v226,
                    v217,
                    v218,
                    0,
                    0LL,
                    0,
                    0LL,
                    (__int64)&v230) >= 0 )
        {
          v192 = (__int64)v230;
          memmove((char *)v230 + 172, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL) + 6LL));
          IppDereferenceLocalAddress(v192);
          if ( (v11[50] & 2) != 0 )
          {
            CopyPrefix(v264, v255, v191, 16LL);
            if ( (int)IppFindOrCreateLocalAddress(
                        *(_QWORD *)(*v11 + 40),
                        (unsigned int)v264,
                        2,
                        (_DWORD)v11,
                        68,
                        -1,
                        -1,
                        8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL) + 6LL),
                        0,
                        0LL,
                        0,
                        0LL,
                        (__int64)&v237) >= 0 )
              IppDereferenceLocalAddress(v237);
          }
          if ( (LOBYTE(v255[0]) != 0xFE || (BYTE1(v255[0]) & 0xC0) != 0xC0)
            && (int)IppCreateLocalTemporaryAddress((unsigned int)v255, (_DWORD)v11, v192, v193, (__int64)&v238) >= 0 )
          {
            IppDereferenceLocalAddress(v238);
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v254);
LABEL_312:
    v78 = v215;
LABEL_313:
    v80 = v212;
LABEL_314:
    v92 = (unsigned int)v224;
LABEL_315:
    v91 = v210;
LABEL_316:
    v87 = v209;
LABEL_317:
    if ( v92 )
    {
      v153 = v92 + v83->CurrentMdlOffset;
      if ( v153 >= *(_DWORD *)(v83->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v83, v92, 0, 0LL);
      }
      else
      {
        v83->DataOffset += v92;
        v83->DataLength -= v92;
        v83->CurrentMdlOffset = v153;
      }
    }
LABEL_403:
    v87 += v91;
    v209 = v87;
  }
  v194 = v83->CurrentMdlOffset;
  v195 = v87;
  if ( v194 < v87 )
  {
    NdisRetreatNetBufferDataStart(v83, v87, 0, NetioAllocateMdl);
  }
  else
  {
    v83->DataOffset -= v87;
    v83->DataLength += v87;
    v83->CurrentMdlOffset = v194 - v87;
  }
  if ( v211[0] )
  {
    v242 = 0LL;
    v240 = 1;
    v241 = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v195, &v240);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  v196 = v229;
  if ( (v11[50] & 2) == 0 && (*(_DWORD *)(v11[5] + 36) & 2) == 0 )
  {
    v197 = Ipv6pFindPotentialRouterUnderLock(v11, v229[32]);
    if ( v197 )
    {
      if ( !*(_DWORD *)(v197 + 20) )
      {
        *(_DWORD *)(v197 + 16) = 3;
        if ( v78 >= 0xE10 )
          v198 = v78 >> 1;
        else
          v198 = 1800;
        v199 = v231;
        v200 = (unsigned int)(v231 + v198);
        *(_DWORD *)(v197 + 20) = v200;
        if ( !(_DWORD)v200 )
        {
          *(_DWORD *)(v197 + 20) = 1;
          v200 = 1LL;
        }
        IppTimerUpdateNextExpirationTick(v199, v200);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v196[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v80 )
  {
    v201 = *(_DWORD *)(v80 + 4);
    if ( v201 == 2 )
    {
      v202 = *(_BYTE *)(v80 + 69);
      v201 = 2;
      if ( (v202 & 1) == 0 && (v202 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v80 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v80 + 8) + 336LL) + 56LL), 1u);
        v201 = *(_DWORD *)(v80 + 4);
      }
    }
    if ( v201 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v80);
  }
  return result;
}
