/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C006B83C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C00A799C (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00B3FDC (CopyPrefix.c)
 *     IppNeighborReachableTicks @ 0x1C00BDF74 (IppNeighborReachableTicks.c)
 *     IppAddSitePrefixEntry @ 0x1C00E0FE8 (IppAddSitePrefixEntry.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0qsqqqq @ 0x1C01791C0 (McTemplateK0qsqqqq.c)
 *     IppRemoveSitePrefixEntry @ 0x1C017C63C (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0186268 (McTemplateK0qsqqbr2qqqqqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018884C (IppLocalitySetManagedAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C018AB1C (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A4FC4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01A5AAC (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A7F38 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  UINT v4; // r11d
  IN6_ADDR *v5; // r10
  _QWORD *v6; // r9
  struct _NET_BUFFER *v9; // r14
  __int64 v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // rdx
  KSPIN_LOCK *v13; // rax
  unsigned __int64 v14; // rcx
  __int64 result; // rax
  UCHAR v16; // r8
  int v17; // eax
  IN6_ADDR *p_a; // rcx
  __int64 v19; // rcx
  char v20; // r8
  PVOID DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  ULONG v23; // r12d
  PVOID v24; // r15
  unsigned int v25; // edx
  __int16 v26; // ax
  unsigned __int8 v27; // bl
  KIRQL v28; // r13
  unsigned int DataLength; // edx
  KIRQL *v30; // rax
  unsigned __int16 v31; // r15
  ULONG v32; // r10d
  char v33; // al
  unsigned __int8 v34; // cl
  unsigned int v35; // ecx
  unsigned int v36; // edx
  ULONG CurrentMdlOffset; // eax
  ULONG v38; // eax
  _QWORD *v39; // rdi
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
  PKSPIN_LOCK *p_Blink; // r15
  char v52; // al
  __int64 v53; // rax
  PKSPIN_LOCK v54; // rdi
  KSPIN_LOCK v55; // r9
  __int64 *v56; // rcx
  unsigned int v57; // edx
  char v58; // r8
  bool v59; // di
  char v60; // r15
  char v61; // r12
  char v62; // r8
  char v63; // r13
  char v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  __int64 v68; // rdx
  unsigned __int64 v69; // rcx
  unsigned int v70; // r15d
  _QWORD *PoolWithTag; // rax
  _QWORD *v72; // rdi
  __int64 v73; // rcx
  _BYTE *v74; // rcx
  char v75; // al
  unsigned int v76; // r8d
  unsigned __int32 v77; // r8d
  unsigned __int64 v78; // rcx
  unsigned int v79; // r12d
  int v80; // ebx
  __int64 v81; // r13
  __int64 v82; // r15
  __int64 v83; // rbx
  PNET_BUFFER v84; // r14
  int v85; // edx
  _DWORD *v86; // rcx
  __int64 v87; // rbx
  PMDL v88; // rax
  __int64 v89; // rdx
  ULONG v90; // ebx
  unsigned int v91; // ecx
  bool v92; // cf
  _BYTE *v93; // rax
  unsigned __int16 v94; // cx
  ULONG v95; // edi
  unsigned __int8 *v96; // rax
  unsigned __int32 v97; // r15d
  char v98; // bl
  unsigned __int32 v99; // ecx
  unsigned int v100; // edi
  PVOID v101; // r13
  unsigned __int8 v102; // r15
  unsigned __int32 v103; // edx
  unsigned __int8 v104; // r9
  unsigned int v105; // ebx
  unsigned __int32 v106; // ecx
  unsigned int v107; // edx
  char *v108; // rcx
  unsigned int v109; // eax
  __int64 v110; // r8
  unsigned int v111; // eax
  int v112; // r9d
  char v113; // dl
  bool v114; // zf
  char v115; // cl
  int v116; // edi
  int v117; // eax
  __int64 v118; // rbx
  int v119; // edx
  _DWORD *v120; // rcx
  __int64 v121; // rbx
  char v122; // al
  unsigned __int8 v123; // r15
  __int64 v124; // r13
  unsigned int v125; // r8d
  __int64 v126; // rcx
  __int64 v127; // r9
  PKSPIN_LOCK v128; // rdi
  const UCHAR *v129; // r8
  unsigned int v130; // r9d
  char *v131; // rbx
  unsigned __int64 v132; // r12
  char v133; // r14
  char v134; // di
  unsigned int v135; // ecx
  unsigned int v136; // eax
  int v137; // ecx
  unsigned int v138; // eax
  unsigned int v139; // edx
  unsigned int v140; // eax
  __int64 v141; // rdx
  int v142; // ecx
  __int64 v143; // r13
  __int64 v144; // rdi
  char *v145; // rax
  char *v146; // r15
  volatile signed __int32 *v147; // rcx
  int v148; // ebx
  char *v150; // rax
  __int128 v151; // xmm0
  unsigned int v152; // r13d
  ULONG v153; // ecx
  unsigned int v154; // ebx
  char v155; // r12
  int v156; // r15d
  PRTL_AVL_TABLE *v157; // r14
  __int64 AllocateRoutine_low; // rdi
  unsigned int FreeRoutine; // r15d
  char *v160; // rax
  char *v161; // rbx
  PRTL_AVL_TABLE *v162; // rax
  PRTL_AVL_TABLE *v163; // rcx
  PRTL_AVL_TABLE *v164; // rdi
  char *v165; // r9
  unsigned int v166; // edx
  char *Parent; // r8
  char v168; // cl
  char v169; // al
  PRTL_AVL_TABLE *v170; // rbx
  unsigned int v171; // ecx
  __int64 v172; // rdx
  unsigned __int64 v173; // r11
  unsigned int v174; // edx
  KSPIN_LOCK *v175; // r11
  unsigned int v176; // eax
  int v177; // r8d
  int v178; // edx
  unsigned int v179; // ecx
  _BYTE *v180; // r9
  __int64 v181; // r10
  char v182; // r11
  __int64 v183; // r13
  int v184; // r12d
  unsigned int v185; // r15d
  unsigned int v186; // r9d
  unsigned int v187; // edx
  unsigned int v188; // r10d
  unsigned int v189; // r8d
  unsigned int v190; // eax
  unsigned int v191; // ebx
  int v192; // r9d
  __int64 v193; // rcx
  ULONG v194; // eax
  _QWORD *v195; // rbx
  __int64 v196; // rax
  int v197; // r12d
  unsigned __int64 v198; // rcx
  __int64 v199; // rdx
  int v200; // eax
  char v201; // cl
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  char v204[8]; // [rsp+38h] [rbp-C8h]
  int v205; // [rsp+40h] [rbp-C0h]
  int v206; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v207; // [rsp+80h] [rbp-80h]
  unsigned __int8 v208; // [rsp+80h] [rbp-80h]
  char v209; // [rsp+80h] [rbp-80h]
  unsigned __int8 v210; // [rsp+81h] [rbp-7Fh]
  unsigned __int8 v211; // [rsp+81h] [rbp-7Fh]
  char v212; // [rsp+82h] [rbp-7Eh] BYREF
  KIRQL NewIrql; // [rsp+83h] [rbp-7Dh]
  int v214; // [rsp+84h] [rbp-7Ch]
  __int64 v215; // [rsp+88h] [rbp-78h]
  char v216; // [rsp+90h] [rbp-70h]
  unsigned __int32 v217; // [rsp+94h] [rbp-6Ch]
  unsigned int v218; // [rsp+98h] [rbp-68h]
  unsigned __int32 v219; // [rsp+9Ch] [rbp-64h]
  char v220[8]; // [rsp+A0h] [rbp-60h]
  char v221[8]; // [rsp+A8h] [rbp-58h]
  void *Buf2; // [rsp+B0h] [rbp-50h]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  _BYTE *v224; // [rsp+C0h] [rbp-40h]
  __int64 v225; // [rsp+C8h] [rbp-38h]
  __int64 updated; // [rsp+D0h] [rbp-30h]
  __int16 v227[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v228[4]; // [rsp+DCh] [rbp-24h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+E0h] [rbp-20h]
  PRTL_AVL_TABLE *v230; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v231; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v232; // [rsp+F8h] [rbp-8h]
  __int64 v233; // [rsp+100h] [rbp+0h] BYREF
  __int64 v234; // [rsp+108h] [rbp+8h] BYREF
  __int64 v235; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int32 *v236; // [rsp+118h] [rbp+18h]
  const UCHAR *v237; // [rsp+120h] [rbp+20h]
  PVOID v238; // [rsp+128h] [rbp+28h]
  __int64 v239; // [rsp+130h] [rbp+30h] BYREF
  __int64 v240; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  int v242; // [rsp+158h] [rbp+58h] BYREF
  __int64 v243; // [rsp+160h] [rbp+60h]
  __int64 v244; // [rsp+168h] [rbp+68h]
  __int64 v245[4]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v246[4]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v247; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v248; // [rsp+1C0h] [rbp+C0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+278h] [rbp+178h] BYREF
  char v257[15]; // [rsp+290h] [rbp+190h] BYREF
  char v258; // [rsp+291h] [rbp+191h]
  __int128 v259; // [rsp+2A0h] [rbp+1A0h]
  ULONG DeleteCount[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD Storage[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  IN6_ADDR a; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v263; // [rsp+2F0h] [rbp+1F0h]
  __int64 v264; // [rsp+2F8h] [rbp+1F8h]
  _BYTE v265[16]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v266[16]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v267[32]; // [rsp+320h] [rbp+220h] BYREF
  char v268[24]; // [rsp+340h] [rbp+240h] BYREF
  char v269[24]; // [rsp+358h] [rbp+258h] BYREF
  char v270[32]; // [rsp+370h] [rbp+270h] BYREF
  __m128i si128; // [rsp+390h] [rbp+290h]
  __m128i v272; // [rsp+3A0h] [rbp+2A0h]
  char v273[32]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v3 = a2[1];
  v4 = 0;
  v5 = (IN6_ADDR *)a2[3];
  v6 = a2;
  v231 = a2;
  Buf2 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  *(_QWORD *)v220 = 0LL;
  v219 = 0;
  v11 = *(__int64 **)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  updated = 0LL;
  v207 = *(_BYTE *)(v11[5] + 10);
  v212 = 0;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = (KSPIN_LOCK *)v6[27];
  v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12;
  *a3 = 43;
  SpinLock = v13;
  v232 = (v12 + (v14 >> 1)) >> 8;
  if ( (v6[22] & 8) != 0 || (*((_BYTE *)v6 + 179) & 1) != 0 )
  {
    result = v6[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 42;
    return result;
  }
  if ( *(_BYTE *)(v6[34] + 7LL) != 0xFF )
  {
    result = v6[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = v6[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  v16 = v5->u.Byte[0];
  if ( v5->u.Byte[0] == 0xFF )
  {
    v17 = v5->u.Byte[1] & 0xF;
  }
  else
  {
    p_a = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      p_a = &a;
      a = *v5;
      v16 = _mm_cvtsi128_si32((__m128i)a);
    }
    if ( v16 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
    {
      v17 = 2;
    }
    else if ( v20 == -2 && (*(_BYTE *)(v19 + 1) & 0xC0) == 0xC0 )
    {
      v17 = 5;
    }
    else
    {
      v17 = 14;
    }
  }
  if ( v17 != 2 )
  {
    result = v6[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  if ( v9->DataLength < 0x10 )
  {
    result = v6[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v9, 0x10u, Storage, 1u, v4);
  CurrentMdl = v9->CurrentMdl;
  v23 = 16;
  v24 = DataBuffer;
  v25 = v9->CurrentMdlOffset + 16;
  v224 = DataBuffer;
  if ( v25 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v9, 0x10u, 0, 0LL);
  }
  else
  {
    v9->DataOffset += 16;
    v9->DataLength -= 16;
    v9->CurrentMdlOffset = v25;
  }
  v26 = *((_WORD *)v24 + 3);
  v27 = *((_BYTE *)v24 + 5);
  v28 = NewIrql;
  v217 = _byteswap_ulong(*((_DWORD *)v24 + 2));
  v210 = v27;
  v218 = (unsigned __int16)__ROR2__(v26, 8);
  while ( 1 )
  {
    DataLength = v9->DataLength;
    v227[0] = 0;
    if ( DataLength < 2 )
      break;
    v30 = (KIRQL *)NdisGetDataBuffer(v9, 2u, v227, 1u, 0);
    v31 = 8 * v30[1];
    if ( v31 && (DataLength = v9->DataLength, v32 = v31, v31 <= DataLength) )
    {
      v28 = *v30;
      v33 = 1;
    }
    else
    {
      DataLength = v9->DataLength;
      v33 = 0;
      v32 = v31;
    }
    if ( !v33 )
      break;
    switch ( v28 )
    {
      case 1u:
        if ( (*(_DWORD *)(v11[5] + 36) & 0x210) == 0x10 )
        {
          if ( v31 != v207 + 2LL )
          {
            *a3 = 21;
            goto LABEL_72;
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
          v23 += 2;
          *(_QWORD *)v220 = NdisGetDataBuffer(v9, v31, v273, 1u, 0);
        }
        break;
      case 3u:
        if ( v31 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v270, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_72;
        }
        break;
      case 5u:
        v233 = 0LL;
        if ( v31 != 8 )
        {
          *a3 = 22;
          goto LABEL_72;
        }
        v219 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v233, 1u, 0) + 1));
        break;
      case 0x18u:
        if ( v31 > 0x18u
          || (v34 = *((_BYTE *)NdisGetDataBuffer(v9, v32, v268, 1u, 0) + 2), v34 > 0x80u)
          || v34 > 0x40u && v31 < 0x18u
          || v34 && v31 < 0x10u )
        {
          *a3 = 24;
          goto LABEL_72;
        }
        break;
      case 0x19u:
        if ( (*((_BYTE *)v11 + 404) & 0x40) != 0 && (v31 < 0x18u || (((_BYTE)v31 - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( v28 == 31 && (*((_BYTE *)v11 + 404) & 0x40) != 0 && v31 < 0x10u )
        {
          *a3 = 26;
LABEL_72:
          DataLength = v9->DataLength;
          goto LABEL_73;
        }
        break;
    }
    if ( *a3 != 43 )
      goto LABEL_72;
    if ( v31 )
    {
      v36 = v31 + v9->CurrentMdlOffset;
      if ( v36 >= *(_DWORD *)(v9->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v9, v31, 0, 0LL);
      }
      else
      {
        v9->DataOffset += v31;
        v9->DataLength -= v31;
        v9->CurrentMdlOffset = v36;
      }
    }
    v23 += v31;
  }
LABEL_73:
  CurrentMdlOffset = v9->CurrentMdlOffset;
  if ( CurrentMdlOffset < v23 )
  {
    NdisRetreatNetBufferDataStart(v9, v23, 0, NetioAllocateMdl);
    v38 = v9->DataLength;
  }
  else
  {
    v9->DataOffset -= v23;
    v9->CurrentMdlOffset = CurrentMdlOffset - v23;
    v38 = DataLength + v23;
    v9->DataLength = DataLength + v23;
  }
  if ( v38 != v23 )
  {
    if ( *a3 == 43 )
      *a3 = 27;
    result = v231[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v39 = v231;
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceNeighborDiscovery(v11, Buf2, **(_QWORD **)(v231[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  if ( (v11[50] & 2) != 0 || (*((_BYTE *)v11 + 401) & 8) == 0 )
    goto LABEL_435;
  v40 = v11[5];
  *((_BYTE *)v11 + 488) = 1;
  if ( (*(_DWORD *)(v40 + 36) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v11, v39[32]);
    if ( PotentialRouterUnderLock )
    {
      v114 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      *(_QWORD *)v221 = PotentialRouterUnderLock + 16;
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v42;
      if ( !v114 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v11, PotentialRouterUnderLock);
      }
      goto LABEL_91;
    }
LABEL_435:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v39[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  *(_QWORD *)v221 = v11 + 60;
LABEL_91:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v251);
  while ( *((_DWORD *)v11 + 74) )
    ;
  v43 = (_DWORD *)*v11;
  v44 = v11[42];
  v225 = v44;
  v45 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v43 + 5) + 16LL) + 6LL);
  v215 = 0LL;
  v46 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v45);
  v47 = RtlCompute37Hash(v46, v11 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v250);
    _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), v47, &Context);
  v49 = 0LL;
  if ( NextEntryHashTable )
  {
    v50 = 0LL;
    do
    {
      p_Blink = (PKSPIN_LOCK *)&NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v11
        && (!SpinLock || p_Blink[2] == SpinLock)
        && !memcmp(p_Blink + 17, Buf2, v45)
        && (!v50 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v50 + 64)) )
      {
        v50 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v44 = v225;
    v215 = v50;
    v49 = v50;
    v114 = v50 == 0;
    v27 = v210;
    if ( !v114 )
    {
      if ( *(_DWORD *)(v49 + 4) == 1 )
      {
        v52 = *(_BYTE *)(v49 + 69);
        if ( (v52 & 1) == 0 && (v52 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v11 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v11[42] + 56));
          if ( *((int *)v11 + 77) < 0 )
            *((_DWORD *)v11 + 77) = 0;
          v53 = v11[42];
          if ( *(int *)(v53 + 56) < 0 )
            *(_DWORD *)(v53 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v49 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
  v54 = SpinLock;
  if ( v49 || (v215 = IppCreateAndInitializeNeighbor(v11, SpinLock, Buf2, 1LL), (v49 = v215) != 0) )
  {
    *(_BYTE *)(v49 + 69) |= 2u;
    updated = IppUpdateNeighbor(v49, *(const UCHAR **)v220, 0, 1, 0);
  }
  v55 = v54[1];
  if ( v219 >= 0x500 && v219 <= *(_DWORD *)(v54[5] + 8) )
  {
    *((_DWORD *)v54 + 21) = v219;
    v56 = *(__int64 **)(v55 + 360);
    v57 = 0;
    while ( v56 != (__int64 *)(v55 + 360) )
    {
      if ( !v57 || *((_DWORD *)v56 + 5) < v57 )
        v57 = *((_DWORD *)v56 + 5);
      v56 = (__int64 *)*v56;
    }
    *(_DWORD *)(v55 + 376) = v57;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
  v58 = *((_BYTE *)v11 + 401);
  if ( (v58 & 4) != 0 )
  {
    *((_BYTE *)v11 + 401) = v58 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8LL);
    v58 = *((_BYTE *)v11 + 401);
  }
  v59 = (v27 & 0x40) != 0;
  v60 = 0;
  v61 = 0;
  if ( v27 >> 7 != (v58 & 1) )
  {
    if ( (v27 & 0x80u) != 0 )
    {
      v60 = 1;
      v62 = (v27 >> 7) | v58 & 0xFE;
      *((_BYTE *)v11 + 401) = v62;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F38 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"ManagedAddressConfiguration",
          v62 & 1,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v63 = v60;
  if ( v59 != ((*((_BYTE *)v11 + 401) & 2) != 0) )
  {
    if ( (v27 & 0x40) != 0 )
    {
      v61 = 1;
      v64 = *((_BYTE *)v11 + 401) & 0xFD | (2 * v59);
      v60 = 1;
      *((_BYTE *)v11 + 401) = v64;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F38 & 4) != 0 )
        McTemplateK0qsqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)"OtherStatefulConfiguration",
          (v64 & 2) != 0,
          0,
          *(_DWORD *)*v11,
          *(_WORD *)(*(_QWORD *)(*v11 + 40) + 28LL));
    }
    *(_DWORD *)(*v11 + 140) = 1;
  }
  v65 = 0LL;
  v263 = 0LL;
  v264 = 0LL;
  if ( v11[112] || v11[113] )
  {
    if ( (v27 & 0x40) != 0 && v61 )
    {
      v247 = *((_OWORD *)v11 + 56);
      IppLocalitySetOtherStatefulAddressConfig(&v247, 0LL);
    }
    if ( (v27 & 0x80u) != 0 && v63 )
    {
      v248 = *((_OWORD *)v11 + 56);
      IppLocalitySetManagedAddressConfig(&v248, 0LL);
    }
  }
  if ( v60 )
  {
    v66 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v67 = v66 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v66) >> 1);
    v68 = 1LL;
    v69 = v67 >> 8;
    if ( (_DWORD)v69 != -1 )
      v68 = (unsigned int)(v69 + 1);
    IppTimerUpdateNextExpirationTick(v69, v68);
    IppNotifyInterfaceChange((_DWORD)v11, 0, 0, 0, 3);
  }
  v70 = v218;
  if ( v218 || (v65 = *(unsigned int *)(v11[5] + 36), (v65 & 2) == 0) )
  {
    if ( **(_DWORD **)v221 < 3u )
      **(_QWORD **)v221 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v65) )
  {
    if ( *(_DWORD *)(v11[5] + 20) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v72 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)v11 + 36, 1u);
        v72[2] = v11;
        v72[1] = IppActiveReferenceWorker;
        *((_BYTE *)v72 + 24) = 1;
        *((_DWORD *)v72 + 7) = 1;
        *((_DWORD *)v72 + 8) = 2;
        v72[5] = 0LL;
        NetioInsertWorkQueue(v11 + 30, v72);
      }
    }
  }
  if ( v217 && v217 != *((_DWORD *)v11 + 110) )
  {
    v73 = v217;
    *((_DWORD *)v11 + 110) = v217;
    *((_DWORD *)v11 + 111) = IppNeighborReachableTicks(v73);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(Ipv6Global, updated);
  v74 = v224;
  v75 = v224[4];
  if ( v75 )
    *((_BYTE *)v11 + 456) = v75;
  v76 = *((_DWORD *)v74 + 3);
  if ( v76 )
  {
    v77 = _byteswap_ulong(v76);
    v78 = 2 * (unsigned __int64)v77 / 0x3E8;
    if ( !(_DWORD)v78 )
      LODWORD(v78) = v77 != 0;
    *((_DWORD *)v11 + 112) = v78;
  }
  v79 = 2 * v70;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v80 = si128.m128i_i32[((unsigned __int64)v27 >> 3) & 3];
  if ( v80 == -1 )
    v80 = 256;
  v219 = v80;
  memset(v245, 255, sizeof(v245));
  v81 = v215;
  v245[1] = __PAIR64__(v80, v70);
  HIDWORD(v245[0]) = v70;
  LODWORD(v82) = 0;
  if ( v215 )
    v82 = *(_QWORD *)(v215 + 16);
  v83 = *v11;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v253);
  while ( *((_DWORD *)v11 + 98) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v83 + 192), &v252);
  v84 = NetBuffer;
  v85 = 0;
  if ( *(int *)(v83 + 200) >= 0 )
  {
    v86 = (_DWORD *)(v83 + 256);
    do
    {
      while ( *v86 )
        ;
      ++v85;
      v86 += 16;
    }
    while ( v85 <= *(_DWORD *)(v83 + 200) );
    v81 = v215;
  }
  v87 = *v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v79 != 0),
              (int)v11,
              v82,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v245,
              (IN6_ADDR *)Buf2,
              0LL,
              (__int64)&v234) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v79 != 0), v87, v234, (unsigned int)&in6addr_any, 0, (__int64)v245);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
  KeReleaseInStackQueuedSpinLock(&v253);
  v88 = v84->CurrentMdl;
  v89 = 16LL;
  v90 = 16;
  v91 = v84->CurrentMdlOffset + 16;
  v214 = 16;
  if ( v91 >= v88->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v84, 0x10u, 0, 0LL);
  }
  else
  {
    v84->DataOffset += 16;
    v84->DataLength -= 16;
    v84->CurrentMdlOffset = v91;
  }
  while ( 1 )
  {
    v92 = v84->DataLength < 2;
    *(_WORD *)v228 = 0;
    if ( v92 )
      break;
    v93 = NdisGetDataBuffer(v84, 2u, v228, 1u, 0);
    v94 = 8 * (unsigned __int8)v93[1];
    if ( !v94 )
      break;
    v95 = v94;
    LODWORD(v225) = v94;
    if ( v94 > v84->DataLength )
      break;
    if ( *v93 != 3 )
    {
      if ( *v93 != 24 )
      {
        if ( *v93 == 25 )
        {
          if ( (*((_BYTE *)v11 + 404) & 0x40) == 0 )
            goto LABEL_322;
          Ipv6pUpdateRDNSS(v11, v84, Buf2, (unsigned int)v232, &v212);
        }
        else
        {
          if ( *v93 != 31 || (*((_BYTE *)v11 + 404) & 0x40) == 0 )
            goto LABEL_322;
          Ipv6pUpdateDNSSL(v11, v84, Buf2, (unsigned int)v232, &v212);
        }
        goto LABEL_408;
      }
      v96 = (unsigned __int8 *)NdisGetDataBuffer(v84, v94, v269, 1u, 0);
      v89 = (__int64)v96;
      v272 = _mm_load_si128((const __m128i *)&_xmm);
      v97 = v272.m128i_u32[((unsigned __int64)v96[3] >> 3) & 3];
      v219 = v97;
      if ( v97 == -1 )
        goto LABEL_322;
      v98 = v96[2];
      v99 = _byteswap_ulong(*((_DWORD *)v96 + 1));
      v100 = 2 * v99;
      if ( (2 * v99) >> 1 != v99 )
        v100 = -1;
      CopyPrefix(v265, v96 + 8, v96[2], 16LL);
      IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v81, (unsigned int)v265, v98, v100, v97);
      if ( v79 <= v100 )
        v100 = v79;
      v79 = v100;
      goto LABEL_320;
    }
    memset(v267, 0, sizeof(v267));
    v101 = NdisGetDataBuffer(v84, v95, v267, 1u, 0);
    v238 = v101;
    v103 = _byteswap_ulong(*((_DWORD *)v101 + 1));
    v104 = *((_BYTE *)v101 + 2);
    v208 = v104;
    v102 = v104;
    v218 = v104;
    v105 = 2 * v103;
    v106 = _byteswap_ulong(*((_DWORD *)v101 + 2));
    if ( (2 * v103) >> 1 != v103 )
      v105 = -1;
    LODWORD(v224) = v105;
    v107 = 2 * v106;
    v114 = (2 * v106) >> 1 == v106;
    v108 = v257;
    if ( !v114 )
      v107 = -1;
    LODWORD(updated) = v107;
    v109 = v107;
    if ( v79 <= v107 )
      v109 = v79;
    v110 = v104 >> 3;
    v79 = v109;
    v217 = v109;
    v111 = 0;
    v112 = v104 & 7;
    do
    {
      if ( v111 >= (unsigned int)v110 )
        v113 = 0;
      else
        v113 = v108[(_BYTE *)v101 + 16 - v257];
      *v108 = v113;
      v89 = 1LL;
      ++v111;
      ++v108;
    }
    while ( v111 < 0x10 );
    if ( v112 )
    {
      v89 = 255LL;
      v257[v110] = *((_BYTE *)v101 + v110 + 16) & (-1 << (8 - v112));
    }
    LOBYTE(v89) = v257[0];
    if ( v257[0] == -2 )
      v114 = (v258 & 0xC0) == 0x80;
    else
      v114 = v257[0] == -1;
    if ( v114 )
    {
      v81 = v215;
      goto LABEL_321;
    }
    v115 = *((_BYTE *)v101 + 3);
    if ( v115 < 0 && ((*((_BYTE *)v11 + 404) & 1) == 0 || v208 != 64) )
    {
      v116 = -(v105 != 0);
      memset(v246, 255, sizeof(v246));
      v117 = -1;
      if ( v105 != -1 )
        v117 = v105 >> 1;
      v118 = *v11;
      v246[1] = __PAIR64__(v219, v117);
      HIDWORD(v246[0]) = v117;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v255);
      while ( *((_DWORD *)v11 + 98) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v118 + 192), &v254);
      v84 = NetBuffer;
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
        v84 = NetBuffer;
      }
      v121 = *v11;
      if ( (int)IppValidateSetAllRouteParameters(
                  v116 + 3,
                  (int)v11,
                  0,
                  (int)v257,
                  v208,
                  0LL,
                  0,
                  3,
                  (__int64)v246,
                  0LL,
                  0LL,
                  (__int64)&v235) >= 0 )
        IppCommitSetAllRouteParameters(v116 + 3, v121, v235, (unsigned int)v257, v208, (__int64)v246);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
      KeReleaseInStackQueuedSpinLock(&v255);
      v115 = *((_BYTE *)v101 + 3);
      LOBYTE(v89) = v257[0];
      v105 = (unsigned int)v224;
    }
    if ( (v115 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute((_DWORD)v11, (_DWORD)Buf2, v215, (unsigned int)v257, v208, v105, v219);
      LOBYTE(v89) = v257[0];
    }
    if ( (_BYTE)v89 == 0xFE && (v258 & 0xC0) == 0xC0 )
      goto LABEL_312;
    v122 = *((_BYTE *)v101 + 3);
    if ( (v122 & 0x10) != 0 )
    {
      v123 = *((_BYTE *)v101 + 15);
    }
    else
    {
      if ( (v122 & 0x40) == 0 )
      {
        v123 = 0;
        v211 = 0;
        goto LABEL_247;
      }
      v123 = *((_BYTE *)v11 + 458);
    }
    v211 = v123;
LABEL_247:
    if ( !v123 || v123 > v208 )
      goto LABEL_311;
    v124 = *v11;
    v125 = 0;
    v126 = 0LL;
    v216 = 1;
    v127 = v123 >> 3;
    *(_QWORD *)v221 = v124;
    do
    {
      if ( v125 >= (unsigned int)v127 )
        *((_BYTE *)&DeleteCount[-4] + v126) = 0;
      else
        *((_BYTE *)&DeleteCount[-4] + v126) = v257[v126];
      ++v125;
      ++v126;
    }
    while ( v125 < 0x10 );
    if ( (v123 & 7) != 0 )
      *((_BYTE *)&DeleteCount[-4] + v127) = v257[v127] & (-1 << (8 - (v123 & 7)));
    v128 = (PKSPIN_LOCK)(v124 + 640);
    SpinLock = (PKSPIN_LOCK)(v124 + 640);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v124 + 640));
    v129 = (const UCHAR *)(v124 + 648);
    v130 = 0;
    *(_QWORD *)v220 = v124 + 648;
    v131 = *(char **)(v124 + 648);
    v132 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v131 != (char *)(v124 + 648) )
    {
      v133 = v216;
      do
      {
        v134 = v130;
        v237 = *(const UCHAR **)v131;
        if ( *((__int64 **)v131 + 2) == v11
          && *(_OWORD *)(v131 + 38) == v259
          && v131[36] == v123
          && *((_DWORD *)v131 + 14) == v130 )
        {
          v133 = v130;
          *((_DWORD *)v131 + 7) = (_DWORD)v224;
          v134 = 1;
          *((_DWORD *)v131 + 8) = updated;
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
          v141 = (unsigned int)(v132 + v137);
          if ( v137 > 0 )
          {
            if ( (_DWORD)v141 )
            {
              v142 = *(_DWORD *)(v124 + 672);
              if ( !v142 || (int)v141 - v142 < 0 )
              {
                *(_DWORD *)(v124 + 672) = v141;
                IppTimerUpdateNextExpirationTick((unsigned int)v132, v141);
                v129 = *(const UCHAR **)v220;
                v130 = 0;
              }
            }
          }
          if ( v134 )
          {
            v236 = (volatile signed __int32 *)*((_QWORD *)v131 + 2);
            v143 = *(_QWORD *)(*(_QWORD *)v236 + 40LL);
            if ( *((_DWORD *)v131 + 14) == 1 && (unsigned __int8)RoReferenceEx(v143 + 19528) )
            {
              v144 = *(_QWORD *)(v143 + 19520) + 304LL;
              if ( (unsigned __int8)RoReferenceEx(v144) )
              {
                v145 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                v146 = v145;
                if ( v145 )
                {
                  memset(v145, 0, 0x38uLL);
                  *((_QWORD *)v146 + 1) = IppNotifySitePrefixChangeAtPassive;
                  *((_QWORD *)v146 + 2) = v146 + 56;
                  *((_DWORD *)v146 + 6) = 0;
                  v147 = v236;
                  _InterlockedIncrement(v236 + 36);
                  *(_OWORD *)(v146 + 56) = *(_OWORD *)v131;
                  *(_OWORD *)(v146 + 72) = *((_OWORD *)v131 + 1);
                  *(_OWORD *)(v146 + 88) = *((_OWORD *)v131 + 2);
                  *(_OWORD *)(v146 + 104) = *((_OWORD *)v131 + 3);
                  NetioInsertWorkQueue(*(_QWORD *)v147 + 80LL, v146);
                }
                else
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v144, 0xFFFFFFFE) == 3 )
                    KeSetEvent((PRKEVENT)(v144 + 8), 0, 0);
                  IppDereferenceNsiClientContext(v143);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                }
                v123 = v211;
              }
              else
              {
                IppDereferenceNsiClientContext(v143);
              }
              v129 = *(const UCHAR **)v220;
              v130 = 0;
            }
            v124 = *(_QWORD *)v221;
          }
        }
        else
        {
          IppRemoveSitePrefixEntry(v131);
          v129 = *(const UCHAR **)v220;
          v130 = 0;
        }
        v131 = (char *)v237;
      }
      while ( v237 != v129 );
      v114 = v133 == 0;
      v84 = NetBuffer;
      if ( v114 )
        goto LABEL_310;
      v128 = SpinLock;
    }
    v148 = (int)v224;
    if ( (_DWORD)v224 )
    {
      if ( !(*(_BYTE *)(*(_QWORD *)(*v11 + 40) + 19714LL) == (_BYTE)v130 ? v130 : *((_DWORD *)v11 + 130) >= 0xAu) )
      {
        v150 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
        if ( v150 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
          v151 = v259;
          *((_DWORD *)v150 + 8) = updated;
          *((_DWORD *)v150 + 14) = 0;
          *(_OWORD *)(v150 + 38) = v151;
          *((_QWORD *)v150 + 2) = v11;
          *((_DWORD *)v150 + 6) = v132;
          *((_DWORD *)v150 + 7) = v148;
          v150[36] = v123;
          IppAddSitePrefixEntry(v128, v150);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        {
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
      }
    }
LABEL_310:
    KeReleaseSpinLock(SpinLock, NewIrql);
    v79 = v217;
    v101 = v238;
LABEL_311:
    v102 = v208;
LABEL_312:
    if ( (*((_BYTE *)v101 + 3) & 0x40) == 0 )
      goto LABEL_319;
    v152 = (unsigned int)v224;
    if ( (unsigned int)updated > (unsigned int)v224 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_8bcdfb3d30bf35b652e9e0a7e6426164_Traceguids);
      }
      goto LABEL_318;
    }
    v154 = v102;
    if ( *(unsigned __int8 *)(v11[5] + 11) + v102 != 128 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_8bcdfb3d30bf35b652e9e0a7e6426164_Traceguids);
      }
      goto LABEL_318;
    }
    v155 = 1;
    if ( (*((_BYTE *)v11 + 404) & 1) != 0 && v102 == 64 )
    {
      LOBYTE(v112) = 64;
      Ipv6pUpdateSitePrefix(1, (_DWORD)v11, (unsigned int)v257, v112, (_DWORD)v224, updated);
LABEL_318:
      v79 = v217;
LABEL_319:
      v81 = v215;
LABEL_320:
      v95 = v225;
LABEL_321:
      v90 = v214;
      goto LABEL_322;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &v256);
    v156 = 0;
    while ( *((_DWORD *)v11 + 98) )
      ;
    v209 = 1;
    memset(DeleteCount, 0, sizeof(DeleteCount));
    v157 = (PRTL_AVL_TABLE *)(v11 + 75);
    while ( 1 )
    {
      if ( v11[76] )
      {
        v163 = *(PRTL_AVL_TABLE **)&DeleteCount[2];
        if ( !*(_QWORD *)&DeleteCount[2] )
          v163 = (PRTL_AVL_TABLE *)*v157;
        if ( v163 == v157 )
          *(_QWORD *)&DeleteCount[2] = 0LL;
        else
          *(_QWORD *)&DeleteCount[2] = *v163;
        v162 = 0LL;
        if ( v163 != v157 )
          v162 = v163;
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v157)->AllocateRoutine);
        FreeRoutine = (unsigned int)(*v157)->FreeRoutine;
        v160 = (char *)RtlEnumerateGenericTableLikeADirectory(
                         *v157,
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
        v162 = (PRTL_AVL_TABLE *)(v161 - 32);
        v156 = 0;
        v154 = v218;
      }
      if ( !v162 )
        break;
      v164 = v162 - 9;
      v230 = v162 - 9;
      if ( *((_DWORD *)v162 + 8) )
      {
        v165 = v257;
        v166 = v154;
        Parent = (char *)v164[2]->BalancedRoot.Parent;
        if ( v154 <= 8 )
        {
LABEL_351:
          if ( (!v166 || (unsigned __int8)*Parent >> (8 - v166) == (unsigned __int8)*v165 >> (8 - v166))
            && (*((_DWORD *)v164 + 15) & 0xF0) == 0x40 )
          {
            v170 = v230;
            v171 = *((_DWORD *)v230 + 36);
            v172 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)v220 = *((_DWORD *)v230 + 38);
            *(_DWORD *)v221 = v171;
            v173 = v172 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v172) >> 1);
            v174 = *((_DWORD *)v230 + 37);
            v175 = (KSPIN_LOCK *)(v173 >> 8);
            SpinLock = v175;
            v176 = (_DWORD)v175 - *(_DWORD *)v220;
            *(_DWORD *)v228 = v174;
            if ( v174 == -1 )
            {
              v177 = -1;
            }
            else if ( v176 < v174 )
            {
              v177 = v174 - v176;
            }
            else
            {
              v177 = 0;
            }
            *((_DWORD *)v230 + 37) = v177;
            if ( v171 == -1 )
            {
              v178 = -1;
            }
            else if ( v176 < v171 )
            {
              v178 = v171 - v176;
            }
            else
            {
              v178 = 0;
            }
            *((_DWORD *)v170 + 36) = v178;
            v179 = v178;
            *((_DWORD *)v170 + 38) = (_DWORD)v175;
            if ( (byte_1C0206F34 & 2) != 0 )
            {
              v180 = v164[1];
              v181 = *(_QWORD *)(*(_QWORD *)v180 + 40LL);
              if ( (char *)v181 == &Ipv4Global )
              {
                v182 = 4;
                v183 = 0LL;
                v184 = (int)v164[2]->BalancedRoot.Parent->Parent;
              }
              else
              {
                v182 = 6;
                v156 = *(unsigned __int16 *)(*(_QWORD *)(v181 + 16) + 6LL);
                LOBYTE(v184) = 0;
                v183 = (__int64)v164[2]->BalancedRoot.Parent;
              }
              v179 = v178;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (v180[404] & 2) != 0) )
              {
                McTemplateK0qsqqbr2qqqqqqqq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  *(_QWORD *)(v181 + 8),
                  v156,
                  v184,
                  v183,
                  v182,
                  (char)SpinLock,
                  v220[0],
                  v221[0],
                  v228[0],
                  (char)SpinLock,
                  v178,
                  v177);
                v179 = *((_DWORD *)v170 + 36);
              }
              LODWORD(v175) = (_DWORD)SpinLock;
              v155 = v209;
              v152 = (unsigned int)v224;
            }
            if ( v152 > 0x3840 || v152 > v179 )
            {
              *((_DWORD *)v170 + 36) = v152;
              v179 = v152;
            }
            else if ( v179 > 0x3840 )
            {
              *((_DWORD *)v170 + 36) = 14400;
              v179 = 14400;
            }
            v114 = *((_BYTE *)v164 + 60) == 69;
            v185 = updated;
            v186 = updated;
            *((_DWORD *)v170 + 37) = updated;
            if ( !v114 )
              goto LABEL_388;
            v187 = (_DWORD)v175 - *((_DWORD *)v164 + 39);
            v188 = dword_1C01F7D48;
            if ( v179 > dword_1C01F7D44 || (v189 = v179, v187 > dword_1C01F7D44 - v179) )
            {
              if ( dword_1C01F7D44 <= v187 )
              {
                *((_DWORD *)v170 + 36) = 0;
                v189 = 0;
              }
              else
              {
                v189 = dword_1C01F7D44 - v187;
                *((_DWORD *)v170 + 36) = dword_1C01F7D44 - v187;
              }
            }
            if ( v185 <= v188 )
            {
              v179 = v189;
              v186 = v185;
              if ( v187 <= v188 - v185 )
                goto LABEL_388;
            }
            v179 = v189;
            if ( v188 > v187 )
            {
              v186 = v188 - v187;
              *((_DWORD *)v170 + 37) = v188 - v187;
LABEL_388:
              v156 = 0;
              goto LABEL_389;
            }
            v156 = 0;
            *((_DWORD *)v170 + 37) = 0;
            v186 = 0;
LABEL_389:
            v190 = *((_DWORD *)v170 + 37);
            if ( v179 < v186 )
              v190 = v179;
            *((_DWORD *)v170 + 37) = v190;
            IppHandleAddressLifetimeTimeout(v164, (unsigned int)v175);
            if ( *((_DWORD *)v230 + 36) )
            {
              memmove((char *)v230 + 180, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL) + 6LL));
              if ( *((_BYTE *)v230 + 60) == 68 )
              {
                v155 = 0;
                v209 = 0;
              }
            }
            v154 = v218;
          }
        }
        else
        {
          while ( 1 )
          {
            v168 = *Parent++;
            v169 = *v165++;
            if ( v168 != v169 )
              break;
            v166 -= 8;
            if ( v166 <= 8 )
              goto LABEL_351;
          }
        }
      }
    }
    v84 = NetBuffer;
    if ( v155 )
    {
      if ( v152 )
      {
        v191 = v218;
        if ( (*(int (__fastcall **)(__int64 *, char *, _QWORD, _QWORD, unsigned int, _DWORD, void *, PRTL_AVL_TABLE **))(*(_QWORD *)(*v11 + 40) + 136LL))(
               v11,
               v257,
               v218,
               0LL,
               v152,
               updated,
               Buf2,
               &v230) >= 0 )
        {
          IppDereferenceLocalAddress((__int64)v230);
          if ( (v11[50] & 2) != 0 )
          {
            CopyPrefix(v266, v257, v191, 16LL);
            v193 = *(_QWORD *)(*v11 + 40);
            LOBYTE(v206) = 0;
            LOBYTE(v205) = 0;
            *(_DWORD *)v204 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v193 + 16) + 6LL);
            LODWORD(Buffer) = -1;
            LOBYTE(AlignOffset) = 68;
            if ( (int)IppFindOrCreateLocalAddress(
                        v193,
                        v266,
                        2LL,
                        v11,
                        AlignOffset,
                        -1,
                        Buffer,
                        *(_QWORD *)v204,
                        v205,
                        0LL,
                        v206,
                        0LL,
                        &v239) >= 0 )
              IppDereferenceLocalAddress(v239);
          }
          if ( (v257[0] != -2 || (v258 & 0xC0) != 0xC0)
            && (int)IppCreateLocalTemporaryAddress((unsigned int)v257, (_DWORD)v11, (_DWORD)v230, v192, (__int64)&v240) >= 0 )
          {
            IppDereferenceLocalAddress(v240);
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v256);
    v79 = v217;
    v81 = v215;
    v90 = v214;
    v95 = v225;
LABEL_322:
    if ( v95 )
    {
      v153 = v95 + v84->CurrentMdlOffset;
      if ( v153 >= *(_DWORD *)(v84->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v84, v95, 0, 0LL);
      }
      else
      {
        v84->DataOffset += v95;
        v84->DataLength -= v95;
        v84->CurrentMdlOffset = v153;
      }
    }
LABEL_408:
    v90 += v95;
    v214 = v90;
  }
  v194 = v84->CurrentMdlOffset;
  if ( v194 < v90 )
  {
    NdisRetreatNetBufferDataStart(v84, v90, 0, NetioAllocateMdl);
  }
  else
  {
    v84->DataOffset -= v90;
    v84->DataLength += v90;
    v84->CurrentMdlOffset = v194 - v90;
  }
  if ( v212 )
  {
    v244 = 0LL;
    v242 = 1;
    v243 = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v89, &v242);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 48, &LockHandle);
  while ( *((_DWORD *)v11 + 98) )
    ;
  v195 = v231;
  if ( (v11[50] & 2) == 0 && (*(_DWORD *)(v11[5] + 36) & 2) == 0 )
  {
    v196 = Ipv6pFindPotentialRouterUnderLock(v11, v231[32]);
    if ( v196 )
    {
      if ( !*(_DWORD *)(v196 + 20) )
      {
        *(_DWORD *)(v196 + 16) = 3;
        if ( v79 >= 0xE10 )
          v197 = v79 >> 1;
        else
          v197 = 1800;
        v198 = v232;
        v199 = (unsigned int)(v197 + v232);
        *(_DWORD *)(v196 + 20) = v199;
        if ( !(_DWORD)v199 )
        {
          *(_DWORD *)(v196 + 20) = 1;
          v199 = 1LL;
        }
        IppTimerUpdateNextExpirationTick(v198, v199);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v195[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v81 )
  {
    v200 = *(_DWORD *)(v81 + 4);
    if ( v200 == 2 )
    {
      v201 = *(_BYTE *)(v81 + 69);
      if ( (v201 & 1) == 0 && (v201 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v81 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 336LL) + 56LL), 1u);
        v200 = *(_DWORD *)(v81 + 4);
      }
    }
    if ( v200 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v81);
  }
  return result;
}
