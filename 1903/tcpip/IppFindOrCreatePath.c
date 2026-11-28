/*
 * XREFs of IppFindOrCreatePath @ 0x1C0070720
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformation @ 0x1C006F13C (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppRouteToDestination @ 0x1C017E67C (IppRouteToDestination.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C003EC0C (IppGetNextHopFromPath.c)
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppLogRouteLookupEvent @ 0x1C017D77C (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017DDCC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, void *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // r14
  __int64 *v7; // r12
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  size_t v12; // rsi
  __int64 v13; // r15
  unsigned int v14; // ebx
  unsigned int LockArray_high; // eax
  unsigned int v16; // r13d
  volatile signed __int32 *v17; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v19; // rbx
  const void *Signature; // rcx
  __int64 PathUnderLock; // rsi
  __int64 v22; // rcx
  int v23; // edx
  int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // r13
  bool v27; // zf
  __int64 v28; // rdi
  int v29; // ebx
  char v31; // al
  __int64 v32; // rax
  int v33; // eax
  bool v34; // zf
  __int64 v35; // rcx
  int **v36; // rax
  IN6_ADDR *v37; // rbx
  __int64 v38; // rcx
  int v39; // eax
  IN6_ADDR *v40; // r10
  __int64 v41; // r11
  IN6_ADDR *v42; // rsi
  unsigned int v43; // edx
  IN6_ADDR *v44; // r9
  char *v45; // r8
  char v46; // cl
  UCHAR v47; // al
  IN6_ADDR *v48; // rcx
  unsigned __int64 v49; // rax
  int *v50; // rax
  IN6_ADDR *v51; // rax
  __int64 v52; // rsi
  IN6_ADDR *v53; // rdi
  USHORT *v54; // r15
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // r9
  int v58; // r8d
  int v59; // eax
  __int64 v60; // rbx
  int v61; // r14d
  __int64 (__fastcall *v62)(void *); // rax
  char *v63; // r13
  IN6_ADDR *v64; // r12
  KIRQL v65; // r14
  char *v66; // r10
  __int64 v67; // r11
  unsigned int v68; // edx
  char *v69; // r9
  unsigned int v70; // r15d
  IN6_ADDR *v71; // r8
  UCHAR v72; // cl
  char v73; // al
  unsigned __int64 v74; // rax
  int v75; // r15d
  __int64 v76; // r14
  __int64 v77; // r12
  _RTL_AVL_TABLE **v78; // r13
  int v79; // esi
  int v80; // edi
  _RTL_AVL_TABLE *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // r8
  __int64 v84; // r13
  __int64 v85; // rcx
  size_t v86; // r10
  size_t v87; // rcx
  unsigned int v88; // ebx
  void *v89; // r13
  unsigned int v90; // edi
  int v91; // edx
  _DWORD *v92; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v93; // rax
  size_t v94; // r9
  __int64 v95; // r8
  __int64 v96; // r8
  __int64 v97; // rbx
  _DWORD *v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r8
  int v101; // ecx
  __int64 v102; // r8
  IN6_ADDR *v103; // rbx
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 (__fastcall *v106)(void *); // rax
  int v107; // eax
  char *v108; // r9
  __int64 v109; // r11
  size_t v110; // r12
  unsigned int v111; // edx
  char *v112; // r10
  IN6_ADDR *v113; // r8
  UCHAR v114; // cl
  char v115; // al
  char *v116; // rcx
  unsigned __int64 v117; // rax
  int *v118; // rax
  IN6_ADDR *v119; // rax
  __int64 v120; // rdi
  IN6_ADDR *v121; // r14
  __int64 v122; // rax
  USHORT *v123; // r13
  __int64 v124; // rdx
  int v125; // eax
  __int64 v126; // r9
  int v127; // r8d
  int v128; // eax
  __int64 v129; // rbx
  int v130; // r15d
  __int64 (__fastcall *v131)(void *); // rax
  char *v132; // rdi
  IN6_ADDR *v133; // r12
  char *v134; // r9
  __int64 v135; // r11
  unsigned int v136; // edx
  char *v137; // r10
  unsigned int v138; // r15d
  IN6_ADDR *v139; // r8
  UCHAR v140; // cl
  char v141; // al
  unsigned __int64 v142; // rax
  __int64 v143; // r12
  _RTL_AVL_TABLE **v144; // r15
  int v145; // r13d
  __int64 v146; // rdi
  int v147; // r14d
  int v148; // esi
  _RTL_AVL_TABLE *v149; // rcx
  size_t v150; // rax
  __int64 v151; // r8
  __int64 v152; // r15
  __int64 v153; // rcx
  __int64 v154; // rbx
  __int64 v155; // rax
  __int64 v156; // rdx
  int v157; // r8d
  int v158; // eax
  int v159; // ecx
  int v160; // ecx
  int v161; // edx
  int v162; // eax
  KIRQL v163; // bl
  int v164; // ecx
  int v165; // edx
  int v166; // eax
  _DWORD *NextHopFromPath; // rbx
  __int64 v168; // r9
  int *v169; // rcx
  _RTL_AVL_TABLE *v170; // rcx
  __int64 AllocateRoutine_low; // rdx
  char *v172; // rax
  int *v173; // rcx
  _RTL_AVL_TABLE *v174; // rcx
  __int64 v175; // rdx
  char *v176; // rax
  __int64 v177; // r9
  __int64 v178; // r8
  unsigned int v179; // edx
  _DWORD *v180; // rax
  __int64 v181; // rcx
  bool v182; // dl
  _DWORD *v183; // rcx
  __int64 v184; // rdx
  unsigned __int64 v185; // rdi
  __int64 v186; // rcx
  int v187; // ecx
  __int64 v188; // rax
  __int64 v189; // rax
  __int64 v190; // r9
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  __int64 *v192; // [rsp+38h] [rbp-C8h]
  KIRQL v193; // [rsp+50h] [rbp-B0h]
  KIRQL v194; // [rsp+50h] [rbp-B0h]
  KIRQL v195; // [rsp+50h] [rbp-B0h]
  KIRQL v196; // [rsp+50h] [rbp-B0h]
  char v197; // [rsp+51h] [rbp-AFh]
  __int64 v198; // [rsp+58h] [rbp-A8h] BYREF
  KIRQL v199; // [rsp+60h] [rbp-A0h]
  unsigned int v200; // [rsp+64h] [rbp-9Ch]
  size_t v201; // [rsp+68h] [rbp-98h]
  size_t v202; // [rsp+70h] [rbp-90h]
  IN6_ADDR *v203; // [rsp+78h] [rbp-88h]
  int *v204; // [rsp+80h] [rbp-80h]
  int NextHopAtDpcHelper; // [rsp+88h] [rbp-78h]
  size_t Size; // [rsp+90h] [rbp-70h]
  void *Buf2; // [rsp+98h] [rbp-68h]
  __int64 v208; // [rsp+A0h] [rbp-60h]
  __int64 v209; // [rsp+A8h] [rbp-58h]
  __int64 v210; // [rsp+B0h] [rbp-50h]
  unsigned int v211; // [rsp+B8h] [rbp-48h]
  int v212; // [rsp+BCh] [rbp-44h]
  size_t v213; // [rsp+C0h] [rbp-40h]
  __int64 v214; // [rsp+C8h] [rbp-38h]
  __int64 v215; // [rsp+D0h] [rbp-30h]
  int v216[2]; // [rsp+D8h] [rbp-28h]
  int v217[2]; // [rsp+E0h] [rbp-20h]
  __int64 BestSourceAddressOnInterfaceUnderLock; // [rsp+E8h] [rbp-18h]
  __int64 v219; // [rsp+F0h] [rbp-10h]
  __int64 v220; // [rsp+F8h] [rbp-8h]
  int v221[2]; // [rsp+100h] [rbp+0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v222; // [rsp+108h] [rbp+8h]
  int v223[2]; // [rsp+110h] [rbp+10h] BYREF
  int v224; // [rsp+118h] [rbp+18h] BYREF
  int v225; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v226; // [rsp+120h] [rbp+20h] BYREF
  int v227; // [rsp+124h] [rbp+24h] BYREF
  int v228; // [rsp+128h] [rbp+28h] BYREF
  int v229; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v230; // [rsp+130h] [rbp+30h] BYREF
  int v231; // [rsp+134h] [rbp+34h] BYREF
  unsigned int v232; // [rsp+138h] [rbp+38h]
  int v233[2]; // [rsp+140h] [rbp+40h] BYREF
  int v234[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 *v235; // [rsp+150h] [rbp+50h]
  __int64 v236; // [rsp+158h] [rbp+58h]
  int v237; // [rsp+160h] [rbp+60h]
  int v238; // [rsp+164h] [rbp+64h]
  int v239; // [rsp+168h] [rbp+68h]
  int v240; // [rsp+16Ch] [rbp+6Ch]
  __int64 v241; // [rsp+170h] [rbp+70h] BYREF
  __int64 v242; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v247; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+258h] [rbp+158h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+270h] [rbp+170h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v254; // [rsp+288h] [rbp+188h] BYREF
  IN6_ADDR v255; // [rsp+2A0h] [rbp+1A0h] BYREF
  IN6_ADDR v256; // [rsp+2B0h] [rbp+1B0h] BYREF
  IN6_ADDR v257; // [rsp+2C0h] [rbp+1C0h] BYREF
  IN6_ADDR v258; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONG RestartKey[8]; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONG v260[8]; // [rsp+300h] [rbp+200h] BYREF

  v6 = a1;
  v7 = a6;
  v8 = a3;
  v220 = a5;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_DWORD *)(a1 + 20);
  v236 = a1;
  NextHopAtDpcHelper = 0;
  v197 = 0;
  v198 = 0LL;
  v208 = 0LL;
  v200 = 0;
  v212 = v9;
  v10 = *(_QWORD *)(a1 + 40);
  v211 = a3;
  v219 = a4;
  Buf2 = a2;
  v11 = *(_QWORD *)(v10 + 16);
  v235 = a6;
  v199 = -1;
  v12 = *(unsigned __int16 *)(v11 + 6);
  v13 = v6 + 768;
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v12) | 0x80000000;
  v193 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = *(_DWORD *)(v6 + 776);
  memset(&v245, 0, sizeof(v245));
  v209 = LockArray_high;
  v17 = (volatile signed __int32 *)(v6 + 768 + (((LockArray_high & v16) + 1LL) << 6));
  _InterlockedIncrement(v17);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 768)) )
  {
    _InterlockedDecrement(v17);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 768), &v245);
    _InterlockedIncrement(v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
  }
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), v14, &Context);
  if ( NextEntryHashTable )
  {
    v19 = v12;
    while ( 1 )
    {
      Signature = (const void *)NextEntryHashTable[-2].Signature;
      PathUnderLock = (__int64)&NextEntryHashTable[-2];
      v222 = NextEntryHashTable - 2;
      if ( memcmp(Signature, Buf2, v19) )
        goto LABEL_31;
      v22 = *(_QWORD *)PathUnderLock;
      v23 = *(_DWORD *)(v6 + 20);
      v24 = *(_DWORD *)(PathUnderLock + 24);
      v25 = *(_QWORD *)(*(_QWORD *)PathUnderLock + 8LL);
      if ( (*(_BYTE *)(PathUnderLock + 41) & 2) != 0 )
        goto LABEL_31;
      v26 = v220;
      if ( !v220 )
        break;
      v27 = v220 == v22;
LABEL_9:
      if ( v27 && v23 == v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 80));
        *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_12;
      }
LABEL_31:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_32;
    }
    v31 = *(_BYTE *)(PathUnderLock + 40);
    if ( (v31 & 1) != 0 && v23 == v24 )
      goto LABEL_31;
    if ( v219 )
    {
      v34 = v219 == v25;
    }
    else
    {
      if ( (v31 & 2) != 0 && v23 == v24 )
        goto LABEL_31;
      if ( (v8 & 0xFFFFFFF) == 0 )
      {
        if ( (v31 & 4) != 0 && v23 == v24 )
          goto LABEL_31;
LABEL_30:
        v27 = (*(_BYTE *)(v22 + 56) & 1) == 0;
        goto LABEL_9;
      }
      v32 = v8 >> 28;
      if ( (unsigned int)v32 <= 1 )
      {
        v33 = *(_DWORD *)(v25 + 8);
      }
      else if ( (unsigned int)v32 < 0xE )
      {
        v33 = *(_DWORD *)(v25 + 4 * v32 + 768) & 0xFFFFFFF;
      }
      else
      {
        v33 = **(_DWORD **)v25;
      }
      v34 = (v8 & 0xFFFFFFF) == v33;
    }
    if ( !v34 )
      goto LABEL_31;
    goto LABEL_30;
  }
LABEL_32:
  v26 = v220;
  PathUnderLock = 0LL;
  v222 = 0LL;
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)(v13 + ((((unsigned int)v209 & *(_DWORD *)(v6 + 776)) + 1LL) << 6)));
  KeLowerIrql(v193);
  if ( PathUnderLock )
  {
    *a6 = PathUnderLock;
    if ( (byte_1C020AC95 & 2) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((_QWORD *)PathUnderLock);
      if ( v26 )
        v168 = **(_QWORD **)(v26 + 16);
      else
        LODWORD(v168) = 0;
      IppLogRouteLookupEvent(
        v6,
        (unsigned int)"IppFindPath",
        (_DWORD)Buf2,
        v168,
        v219,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(PathUnderLock + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress(NextHopFromPath);
          v28 = v198;
          v29 = NextHopAtDpcHelper;
          goto LABEL_15;
        }
        if ( *NextHopFromPath == 1701736521 )
          IppDereferenceNeighbor(NextHopFromPath);
      }
    }
    v28 = v198;
    v29 = NextHopAtDpcHelper;
LABEL_15:
    *v7 = PathUnderLock;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v199 = KfRaiseIrql(2u);
    v192 = &v198;
    LOBYTE(DeleteCount) = v197 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v6, v219, Buf2, v8, v26, DeleteCount);
    v29 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
      break;
    v35 = v219;
    v197 = 0;
    BestSourceAddressOnInterfaceUnderLock = v26;
    v27 = *(_DWORD *)v198 == 1634496585;
    v215 = v219;
    v201 = 0LL;
    v214 = v198;
    if ( v27 && *(_DWORD *)(v198 + 24) == 4 )
    {
      v35 = *(_QWORD *)(v198 + 8);
      v215 = v35;
    }
    v36 = *(int ***)(v198 + 8);
    v210 = (__int64)v36;
    if ( v26 )
    {
      v102 = *(_QWORD *)(v26 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v102
                                        + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 2uLL);
      goto LABEL_169;
    }
    if ( v35 )
    {
      v163 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v215 + 384));
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)v215, Buf2, v214);
      _InterlockedDecrement((volatile signed __int32 *)(v215 + 392));
      KeLowerIrql(v163);
      v86 = BestSourceAddressOnInterfaceUnderLock;
      if ( !BestSourceAddressOnInterfaceUnderLock )
      {
        v87 = v201;
        goto LABEL_103;
      }
LABEL_169:
      v103 = (IN6_ADDR *)Buf2;
      *(_QWORD *)v221 = 0LL;
      v227 = 0;
      v204 = *(int **)v210;
      v226 = 0;
      v104 = *((_QWORD *)v204 + 5);
      v105 = *(_QWORD *)(v104 + 16);
      v106 = *(__int64 (__fastcall **)(void *))(v104 + 152);
      LODWORD(v202) = *(unsigned __int16 *)(v105 + 6);
      v107 = v106(Buf2);
      v203 = v103;
      LODWORD(v201) = v107;
      v257 = (IN6_ADDR)0LL;
      Size = 0LL;
      if ( (_DWORD)v202 != 16 )
      {
        v164 = *(_DWORD *)v103->u.Byte;
        v165 = *(_DWORD *)v103->u.Byte >> 8;
        v166 = HIWORD(*(_DWORD *)v103->u.Byte);
        v257 = in6addr_v4mappedprefix;
        v257.u.Byte[12] = v164;
        v257.u.Byte[14] = v166;
        v240 = v164;
        v257.u.Byte[15] = HIBYTE(v164);
        v203 = &v257;
        v257.u.Byte[13] = v165;
      }
      v195 = KfRaiseIrql(2u);
      memset(&v246, 0, sizeof(v246));
      _InterlockedIncrement(&dword_1C0206DC8);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0206DC8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v246);
        _InterlockedIncrement(&dword_1C0206DC8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
      }
      if ( !dword_1C0206DD0 )
        goto LABEL_293;
      v108 = (char *)qword_1C0206DD8;
      v109 = (unsigned int)dword_1C0206DD0;
      v110 = Size;
      do
      {
        v111 = *((_DWORD *)v108 + 4);
        v112 = v108;
        LODWORD(v213) = v111;
        v113 = v203;
        if ( v111 <= 8 )
        {
LABEL_178:
          if ( (!v111 || v113->u.Byte[0] >> (8 - v111) == (unsigned __int8)*v112 >> (8 - v111))
            && (!v110 || *(_DWORD *)(v110 + 16) < (unsigned int)v213) )
          {
            v110 = (size_t)v108;
          }
        }
        else
        {
          while ( 1 )
          {
            v114 = v113->u.Byte[0];
            v113 = (IN6_ADDR *)((char *)v113 + 1);
            v115 = *v112++;
            if ( v114 != v115 )
              break;
            v111 -= 8;
            if ( v111 <= 8 )
              goto LABEL_178;
          }
        }
        v108 += 28;
        --v109;
      }
      while ( v109 );
      v26 = v220;
      Size = v110;
      v116 = (char *)v110;
      v7 = v235;
      if ( !v116 )
LABEL_293:
        v116 = (char *)&NullPrefixPolicy;
      v117 = *(_QWORD *)(v116 + 20);
      _InterlockedDecrement(&dword_1C0206DC8);
      *(_QWORD *)v216 = HIDWORD(v117);
      KeLowerIrql(v195);
      v118 = v204;
      memset(&v247, 0, sizeof(v247));
      _InterlockedIncrement(v204 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v118 + 18) )
      {
        v169 = v204;
        _InterlockedDecrement(v204 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v169 + 18, &v247);
        _InterlockedIncrement(v204 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v247);
      }
      v119 = (IN6_ADDR *)*((_QWORD *)v204 + 20);
      v203 = v119;
      if ( v119 == (IN6_ADDR *)(v204 + 40) )
      {
LABEL_231:
        v86 = BestSourceAddressOnInterfaceUnderLock;
        v154 = v215;
        _InterlockedDecrement(v204 + 38);
        if ( *(_QWORD *)v221 == v86 )
        {
          if ( v154 != v210 )
            LOBYTE(v200) = v200 | 2;
        }
        else
        {
          LOBYTE(v200) = v200 | 1;
        }
        if ( *(_QWORD *)v221 )
        {
          IppDereferenceLocalAddress(*(_QWORD *)v221);
          v86 = BestSourceAddressOnInterfaceUnderLock;
        }
        v155 = *(_QWORD *)(v86 + 16);
        v87 = v86;
        v201 = v86;
        v156 = *(_DWORD *)(v155 + 8) >> 28;
        if ( (unsigned int)v156 <= 1 )
        {
          v157 = *(_DWORD *)(v210 + 8);
        }
        else if ( (unsigned int)v156 < 0xE )
        {
          v157 = *(_DWORD *)(v210 + 4 * v156 + 768) & 0xFFFFFFF;
        }
        else
        {
          v157 = **(_DWORD **)v210;
        }
        if ( (unsigned int)v156 <= 1 )
        {
          v158 = *(_DWORD *)(v154 + 8);
        }
        else if ( (unsigned int)v156 < 0xE )
        {
          v158 = *(_DWORD *)(v154 + 4 * v156 + 768) & 0xFFFFFFF;
        }
        else
        {
          v158 = **(_DWORD **)v154;
        }
        if ( v157 != v158 )
        {
          IppDereferenceLocalAddress(v86);
          v86 = BestSourceAddressOnInterfaceUnderLock;
          v87 = 0LL;
          v201 = 0LL;
          v197 = 1;
        }
        goto LABEL_103;
      }
      v120 = v214;
      v121 = v119;
      while ( 2 )
      {
        v122 = *(_QWORD *)(v120 + 8);
        v123 = &v121[-11].u.Word[4];
        v209 = (__int64)&v121[-11].u.Word[4];
        v124 = *(_QWORD *)(*(_QWORD *)v122 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)&v121[-11].u.Word[4] + 40LL) != v124 )
          goto LABEL_229;
        v125 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v124 + 152))(v103);
        v126 = *(_QWORD *)(v120 + 8);
        if ( v125 <= 1 )
          v127 = *(_DWORD *)(v126 + 8);
        else
          v127 = v125 < 14 ? *(_DWORD *)(v126 + 4LL * (v125 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v126;
        if ( v125 <= 1 )
          v128 = *((_DWORD *)v123 + 2);
        else
          v128 = v125 < 14 ? *(_DWORD *)&v123[2 * v125 + 384] & 0xFFFFFFF : **(_DWORD **)v123;
        if ( v128 != v127 || v123 != (USHORT *)v126 && (v123[200] & 0x30) == 0 )
          goto LABEL_229;
        memset(&v248, 0, sizeof(v248));
        _InterlockedIncrement((volatile signed __int32 *)v123 + 98);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v123 + 48) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v123 + 98);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v123 + 48, &v248);
          _InterlockedIncrement((volatile signed __int32 *)v123 + 98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
        }
        v129 = *(_QWORD *)(*(_QWORD *)v123 + 40LL);
        v130 = *(unsigned __int16 *)(*(_QWORD *)(v129 + 16) + 6LL);
        LODWORD(v213) = v130;
        memset(RestartKey, 0, sizeof(RestartKey));
        v131 = *(__int64 (__fastcall **)(void *))(v129 + 152);
        v103 = (IN6_ADDR *)Buf2;
        *(_QWORD *)v233 = 0LL;
        v224 = 0;
        v225 = 0;
        LODWORD(Size) = v131(Buf2);
        v132 = 0LL;
        v133 = v103;
        v258 = (IN6_ADDR)0LL;
        if ( v130 != 16 )
        {
          v133 = &v258;
          v239 = *(_DWORD *)v103->u.Byte;
          v258 = in6addr_v4mappedprefix;
          *(_DWORD *)&v258.u.Word[6] = v239;
        }
        v196 = KfRaiseIrql(2u);
        memset(&v244, 0, sizeof(v244));
        _InterlockedIncrement(&dword_1C0206DC8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0206DC8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v244);
          _InterlockedIncrement(&dword_1C0206DC8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
        }
        if ( !dword_1C0206DD0 )
          goto LABEL_296;
        v134 = (char *)qword_1C0206DD8;
        v135 = (unsigned int)dword_1C0206DD0;
        do
        {
          v136 = *((_DWORD *)v134 + 4);
          v137 = v134;
          v138 = v136;
          v139 = v133;
          if ( v136 <= 8 )
          {
LABEL_207:
            if ( (!v136 || v139->u.Byte[0] >> (8 - v136) == (unsigned __int8)*v137 >> (8 - v136))
              && (!v132 || *((_DWORD *)v132 + 4) < v138) )
            {
              v132 = v134;
            }
          }
          else
          {
            while ( 1 )
            {
              v140 = v139->u.Byte[0];
              v139 = (IN6_ADDR *)((char *)v139 + 1);
              v141 = *v137++;
              if ( v140 != v141 )
                break;
              v136 -= 8;
              if ( v136 <= 8 )
                goto LABEL_207;
            }
          }
          v134 += 28;
          --v135;
        }
        while ( v135 );
        if ( !v132 )
LABEL_296:
          v132 = (char *)&NullPrefixPolicy;
        v142 = *(_QWORD *)(v132 + 20);
        _InterlockedDecrement(&dword_1C0206DC8);
        *(_QWORD *)v217 = HIDWORD(v142);
        KeLowerIrql(v196);
        memset(RestartKey, 0, sizeof(RestartKey));
        v143 = v198;
        v144 = (_RTL_AVL_TABLE **)(v123 + 300);
        v145 = v217[0];
        v146 = v209;
        v147 = v213;
        v148 = Size;
        do
        {
          if ( v144[1] )
          {
            v149 = *(_RTL_AVL_TABLE **)&RestartKey[2];
            if ( !*(_QWORD *)&RestartKey[2] )
              v149 = *v144;
            if ( v149 == (_RTL_AVL_TABLE *)v144 )
              *(_QWORD *)&RestartKey[2] = 0LL;
            else
              *(_QWORD *)&RestartKey[2] = v149->BalancedRoot.Parent;
            v150 = 0LL;
            if ( v149 != (_RTL_AVL_TABLE *)v144 )
              v150 = (size_t)v149;
          }
          else
          {
            v170 = *v144;
            AllocateRoutine_low = LODWORD((*v144)->AllocateRoutine);
            LODWORD(Size) = (*v144)->FreeRoutine;
            *(_QWORD *)v217 = AllocateRoutine_low;
            v172 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             v170,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&RestartKey[2],
                             RestartKey,
                             (char *)&RestartKey[4] - AllocateRoutine_low);
            v213 = (size_t)v172;
            if ( !v172 )
              break;
            memmove(&RestartKey[4], &v172[*(_QWORD *)v217], (unsigned int)Size);
            v150 = v213 - 32;
          }
          if ( !v150 )
            break;
          LODWORD(v192) = v147;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (int)v150 - 72,
                                (int)v233,
                                (int)&v225,
                                (int)&v224,
                                v103,
                                v148,
                                v145,
                                (size_t)v192,
                                v146,
                                v143) != 1 );
        v121 = v203;
        if ( *(_QWORD *)v233 )
        {
          v151 = *(_QWORD *)(*(_QWORD *)v233 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v151
                                            + (unsigned int)(*(_DWORD *)(v151 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v151 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v151 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v146 + 392));
        v152 = *(_QWORD *)v233;
        if ( !*(_QWORD *)v233 )
          goto LABEL_228;
        *(_QWORD *)v217 = *(_QWORD *)v221;
        LODWORD(v192) = v202;
        LODWORD(Size) = IppUpdateBestSourceAddress(
                          v233[0],
                          (int)v221,
                          (int)&v227,
                          (int)&v226,
                          v103,
                          v201,
                          v216[0],
                          (size_t)v192,
                          v210,
                          v198);
        if ( *(_QWORD *)v221 == v152 )
        {
          v153 = *(_QWORD *)v217;
          if ( !*(_QWORD *)v217 )
          {
LABEL_227:
            if ( (_DWORD)Size == 1 )
              goto LABEL_230;
LABEL_228:
            v120 = v214;
LABEL_229:
            v121 = *(IN6_ADDR **)v121->u.Byte;
            v203 = v121;
            if ( v121 == (IN6_ADDR *)(v204 + 40) )
            {
LABEL_230:
              v6 = v236;
              v8 = v211;
              PathUnderLock = (__int64)v222;
              v7 = v235;
              v26 = v220;
              v13 = v236 + 768;
              goto LABEL_231;
            }
            continue;
          }
        }
        else
        {
          v153 = v152;
        }
        break;
      }
      IppDereferenceLocalAddress(v153);
      goto LABEL_227;
    }
    v37 = (IN6_ADDR *)Buf2;
    v204 = *v36;
    *(_QWORD *)v223 = 0LL;
    v38 = *((_QWORD *)v204 + 5);
    v231 = 0;
    v230 = 0;
    LODWORD(v202) = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
    v39 = (*(__int64 (__fastcall **)(void *))(v38 + 152))(Buf2);
    v209 = (__int64)v37;
    LODWORD(v213) = v39;
    v255 = (IN6_ADDR)0LL;
    v203 = 0LL;
    if ( (_DWORD)v202 != 16 )
    {
      v160 = *(_DWORD *)v37->u.Byte;
      v161 = *(_DWORD *)v37->u.Byte >> 8;
      v162 = HIWORD(*(_DWORD *)v37->u.Byte);
      v255 = in6addr_v4mappedprefix;
      v255.u.Byte[12] = v160;
      v255.u.Byte[14] = v162;
      v238 = v160;
      v255.u.Byte[15] = HIBYTE(v160);
      v209 = (__int64)&v255;
      v255.u.Byte[13] = v161;
    }
    v194 = KfRaiseIrql(2u);
    memset(&v249, 0, sizeof(v249));
    _InterlockedIncrement(&dword_1C0206DC8);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C0206DC8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v249);
      _InterlockedIncrement(&dword_1C0206DC8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
    }
    if ( !dword_1C0206DD0 )
      goto LABEL_303;
    v40 = (IN6_ADDR *)qword_1C0206DD8;
    v41 = (unsigned int)dword_1C0206DD0;
    v42 = v203;
    do
    {
      v43 = *(_DWORD *)v40[1].u.Byte;
      v44 = v40;
      LODWORD(v201) = v43;
      v45 = (char *)v209;
      if ( v43 <= 8 )
      {
LABEL_51:
        if ( (!v43 || (unsigned __int8)*v45 >> (8 - v43) == v44->u.Byte[0] >> (8 - v43))
          && (!v42 || *(_DWORD *)v42[1].u.Byte < (unsigned int)v201) )
        {
          v42 = v40;
        }
      }
      else
      {
        while ( 1 )
        {
          v46 = *v45++;
          v47 = v44->u.Byte[0];
          v44 = (IN6_ADDR *)((char *)v44 + 1);
          if ( v46 != v47 )
            break;
          v43 -= 8;
          if ( v43 <= 8 )
            goto LABEL_51;
        }
      }
      v40 = (IN6_ADDR *)((char *)v40 + 28);
      --v41;
    }
    while ( v41 );
    v8 = v211;
    v203 = v42;
    v48 = v42;
    PathUnderLock = (__int64)v222;
    if ( !v48 )
LABEL_303:
      v48 = (IN6_ADDR *)&NullPrefixPolicy;
    v49 = *(_QWORD *)&v48[1].u.Word[2];
    _InterlockedDecrement(&dword_1C0206DC8);
    v209 = HIDWORD(v49);
    KeLowerIrql(v194);
    v50 = v204;
    memset(&v250, 0, sizeof(v250));
    _InterlockedIncrement(v204 + 38);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v50 + 18) )
    {
      v173 = v204;
      _InterlockedDecrement(v204 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v173 + 18, &v250);
      _InterlockedIncrement(v204 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
    }
    v51 = (IN6_ADDR *)*((_QWORD *)v204 + 20);
    v203 = v51;
    if ( v51 != (IN6_ADDR *)(v204 + 40) )
    {
      v52 = v214;
      v53 = v51;
      while ( 1 )
      {
        v54 = &v53[-11].u.Word[4];
        v55 = *(_QWORD *)(**(_QWORD **)(v52 + 8) + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)&v53[-11].u.Word[4] + 40LL) != v55 )
          goto LABEL_140;
        v56 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v55 + 152))(v37);
        v57 = *(_QWORD *)(v52 + 8);
        if ( v56 <= 1 )
          v58 = *(_DWORD *)(v57 + 8);
        else
          v58 = v56 < 14 ? *(_DWORD *)(v57 + 4LL * (v56 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v57;
        if ( v56 <= 1 )
          v59 = *((_DWORD *)v54 + 2);
        else
          v59 = v56 < 14 ? *(_DWORD *)&v54[2 * v56 + 384] & 0xFFFFFFF : **(_DWORD **)v54;
        if ( v59 != v58 || v54 != (USHORT *)v57 && (v54[200] & 0x30) == 0 )
          goto LABEL_140;
        memset(&v251, 0, sizeof(v251));
        _InterlockedIncrement((volatile signed __int32 *)v54 + 98);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v54 + 48) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v54 + 98);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v54 + 48, &v251);
          _InterlockedIncrement((volatile signed __int32 *)v54 + 98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
        }
        v60 = *(_QWORD *)(*(_QWORD *)v54 + 40LL);
        v61 = *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL);
        LODWORD(v201) = v61;
        memset(v260, 0, sizeof(v260));
        v62 = *(__int64 (__fastcall **)(void *))(v60 + 152);
        v37 = (IN6_ADDR *)Buf2;
        *(_QWORD *)v234 = 0LL;
        v228 = 0;
        v229 = 0;
        LODWORD(Size) = v62(Buf2);
        v63 = 0LL;
        v64 = v37;
        v256 = (IN6_ADDR)0LL;
        if ( v61 != 16 )
        {
          v64 = &v256;
          v237 = *(_DWORD *)v37->u.Byte;
          v256 = in6addr_v4mappedprefix;
          *(_DWORD *)&v256.u.Word[6] = v237;
        }
        v65 = KfRaiseIrql(2u);
        memset(&v252, 0, sizeof(v252));
        _InterlockedIncrement(&dword_1C0206DC8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0206DC8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v252);
          _InterlockedIncrement(&dword_1C0206DC8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
        }
        if ( !dword_1C0206DD0 )
          goto LABEL_306;
        v66 = (char *)qword_1C0206DD8;
        v67 = (unsigned int)dword_1C0206DD0;
        do
        {
          v68 = *((_DWORD *)v66 + 4);
          v69 = v66;
          v70 = v68;
          v71 = v64;
          if ( v68 <= 8 )
          {
LABEL_80:
            if ( (!v68 || v71->u.Byte[0] >> (8 - v68) == (unsigned __int8)*v69 >> (8 - v68))
              && (!v63 || *((_DWORD *)v63 + 4) < v70) )
            {
              v63 = v66;
            }
          }
          else
          {
            while ( 1 )
            {
              v72 = v71->u.Byte[0];
              v71 = (IN6_ADDR *)((char *)v71 + 1);
              v73 = *v69++;
              if ( v72 != v73 )
                break;
              v68 -= 8;
              if ( v68 <= 8 )
                goto LABEL_80;
            }
          }
          v66 += 28;
          --v67;
        }
        while ( v67 );
        if ( !v63 )
LABEL_306:
          v63 = (char *)&NullPrefixPolicy;
        v74 = *(_QWORD *)(v63 + 20);
        _InterlockedDecrement(&dword_1C0206DC8);
        *(_QWORD *)v216 = HIDWORD(v74);
        KeLowerIrql(v65);
        memset(v260, 0, sizeof(v260));
        v75 = v216[0];
        v76 = (__int64)&v53[-11].u.Word[4];
        v77 = v198;
        v78 = (_RTL_AVL_TABLE **)&v53[27];
        v79 = v201;
        v80 = Size;
        do
        {
          if ( v78[1] )
          {
            v81 = *(_RTL_AVL_TABLE **)&v260[2];
            if ( !*(_QWORD *)&v260[2] )
              v81 = *v78;
            if ( v81 == (_RTL_AVL_TABLE *)v78 )
              *(_QWORD *)&v260[2] = 0LL;
            else
              *(_QWORD *)&v260[2] = v81->BalancedRoot.Parent;
            v82 = 0LL;
            if ( v81 != (_RTL_AVL_TABLE *)v78 )
              v82 = (__int64)v81;
          }
          else
          {
            v174 = *v78;
            v175 = LODWORD((*v78)->AllocateRoutine);
            LODWORD(v201) = (*v78)->FreeRoutine;
            *(_QWORD *)v216 = v175;
            v176 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             v174,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&v260[2],
                             v260,
                             (char *)&v260[4] - v175);
            *(_QWORD *)v217 = v176;
            if ( !v176 )
              break;
            memmove(&v260[4], &v176[*(_QWORD *)v216], (unsigned int)v201);
            v82 = *(_QWORD *)v217 - 32LL;
          }
          if ( !v82 )
            break;
          LODWORD(v192) = v79;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (int)v82 - 72,
                                (int)v234,
                                (int)&v229,
                                (int)&v228,
                                v37,
                                v80,
                                v75,
                                (size_t)v192,
                                v76,
                                v77) != 1 );
        v53 = v203;
        if ( *(_QWORD *)v234 )
        {
          v83 = *(_QWORD *)(*(_QWORD *)v234 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v83
                                            + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v83 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v76 + 392));
        v84 = *(_QWORD *)v234;
        if ( *(_QWORD *)v234 )
          break;
LABEL_139:
        v52 = v214;
LABEL_140:
        v53 = *(IN6_ADDR **)v53->u.Byte;
        v203 = v53;
        if ( v53 == (IN6_ADDR *)(v204 + 40) )
        {
LABEL_101:
          v6 = v236;
          v8 = v211;
          PathUnderLock = (__int64)v222;
          v7 = v235;
          v26 = v220;
          v13 = v236 + 768;
          goto LABEL_102;
        }
      }
      *(_QWORD *)v216 = *(_QWORD *)v223;
      LODWORD(v192) = v202;
      LODWORD(v201) = IppUpdateBestSourceAddress(
                        v234[0],
                        (int)v223,
                        (int)&v231,
                        (int)&v230,
                        v37,
                        v213,
                        v209,
                        (size_t)v192,
                        v210,
                        v198);
      if ( *(_QWORD *)v223 == v84 )
      {
        v85 = *(_QWORD *)v216;
        if ( !*(_QWORD *)v216 )
          goto LABEL_100;
      }
      else
      {
        v85 = v84;
      }
      IppDereferenceLocalAddress(v85);
LABEL_100:
      if ( (_DWORD)v201 == 1 )
        goto LABEL_101;
      goto LABEL_139;
    }
LABEL_102:
    v86 = BestSourceAddressOnInterfaceUnderLock;
    _InterlockedDecrement(v204 + 38);
    v87 = *(_QWORD *)v223;
    v201 = *(_QWORD *)v223;
LABEL_103:
    v88 = v200;
    if ( (byte_1C020AC95 & 2) != 0 )
    {
      if ( v87 )
        v177 = **(_QWORD **)(v87 + 16);
      else
        LODWORD(v177) = 0;
      if ( v86 )
        v178 = **(_QWORD **)(v86 + 16);
      else
        LODWORD(v178) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v210, (_DWORD)Buf2, v178, v177, v215, v210, v200);
      v87 = v201;
    }
    if ( !v197 )
    {
      if ( !v87 )
      {
        v29 = -1073741251;
        *v7 = 0LL;
LABEL_277:
        v28 = v198;
        goto LABEL_16;
      }
      v89 = Buf2;
      v90 = RtlCompute37Hash(
              (unsigned int)g_37HashSeed,
              Buf2,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL)) | 0x80000000;
      v232 = v90;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &LockHandle);
      v91 = 0;
      if ( *(int *)(v13 + 8) >= 0 )
      {
        v92 = (_DWORD *)(v13 + 64);
        do
        {
          while ( *v92 )
            ;
          ++v91;
          v92 += 16;
        }
        while ( v91 <= *(_DWORD *)(v13 + 8) );
        v88 = v200;
        v90 = v232;
      }
      memset(&v254, 0, sizeof(v254));
      v93 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), v90, &v254);
      if ( !v93 )
      {
LABEL_156:
        v28 = v198;
        PathUnderLock = IppAllocatePathUnderLock(v6, v88, v89, v201, v198, v208, v212);
        if ( !PathUnderLock )
        {
          v29 = -1073741670;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          *v7 = 0LL;
          goto LABEL_16;
        }
        goto LABEL_135;
      }
      while ( 1 )
      {
        PathUnderLock = (__int64)&v93[-2];
        if ( !memcmp(
                (const void *)v93[-2].Signature,
                v89,
                *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL))
          && v208 == *(_QWORD *)(PathUnderLock + 160) )
        {
          v94 = v201;
          if ( v201 == *(_QWORD *)PathUnderLock )
            break;
        }
        v93 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &v254);
        if ( !v93 )
          goto LABEL_156;
      }
      _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 80));
      *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v94 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v94);
      }
      else
      {
        v95 = *(_QWORD *)(v94 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v95
                                          + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v94);
        }
      }
      v28 = v198;
      if ( *(_DWORD *)(v6 + 20) == *(_DWORD *)(PathUnderLock + 24) )
      {
LABEL_135:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v29 = NextHopAtDpcHelper;
        goto LABEL_136;
      }
      if ( *(_DWORD *)v198 == 1634496585 )
      {
        v96 = *(_QWORD *)(v198 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v96
                                          + (unsigned int)(*(_DWORD *)(v96 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v96 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v96 + 24), 2uLL);
      }
      else
      {
        if ( *(_DWORD *)v198 != 1701736521 )
        {
LABEL_122:
          if ( v208 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v208 + 32));
            v28 = v198;
          }
          *(_DWORD *)(PathUnderLock + 40) ^= ((unsigned __int8)v200 ^ (unsigned __int8)*(_DWORD *)(PathUnderLock + 40)) & 7;
          v97 = **(_QWORD **)(*(_QWORD *)PathUnderLock + 8LL);
          v98 = *(_DWORD **)(PathUnderLock + 160);
          if ( v98 == (_DWORD *)v208 )
          {
            if ( v208 )
            {
              v241 = v208;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v208 + 32), 0xFFFFFFFF) == 1 )
                IppFreeRoute(&v241);
              v28 = v198;
            }
          }
          else
          {
            if ( v98 )
            {
              v179 = *(_DWORD *)(PathUnderLock + 152);
              if ( v179 )
              {
                if ( !*(_BYTE *)(PathUnderLock + 72) )
                {
                  v180 = *(_DWORD **)(PathUnderLock + 160);
                  if ( !v98[29] && v179 > v98[30] )
                  {
                    --v98[33];
                    ++*(_DWORD *)(*(_QWORD *)(PathUnderLock + 160) + 128LL);
                    v180 = *(_DWORD **)(PathUnderLock + 160);
                  }
                  *(_BYTE *)(PathUnderLock + 72) = 1;
                  v98 = v180;
                }
                *(_BYTE *)(PathUnderLock + 73) = 0;
                --v98[31];
                v98 = *(_DWORD **)(PathUnderLock + 160);
              }
              IppDereferenceRoute(v98);
            }
            v181 = v208;
            *(_QWORD *)(PathUnderLock + 160) = v208;
            if ( !v181 )
              goto LABEL_342;
            if ( *(_DWORD *)(PathUnderLock + 152) )
            {
              ++*(_DWORD *)(v181 + 124);
              v181 = *(_QWORD *)(PathUnderLock + 160);
            }
            if ( v181 )
              v182 = *(_QWORD *)(v181 + 144) == 0LL;
            else
LABEL_342:
              v182 = 0;
            *(_BYTE *)(PathUnderLock + 41) = *(_BYTE *)(PathUnderLock + 41) & 0xFB | (4 * v182);
          }
          if ( *(_QWORD *)(PathUnderLock + 168) != v28 )
          {
            v183 = *(_DWORD **)(PathUnderLock + 168);
            v184 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v185 = (v184 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v184) >> 1)) >> 8;
            *(_DWORD *)(PathUnderLock + 88) = v185 - 2;
            if ( v183 )
            {
              if ( *v183 == 1634496585 )
              {
                IppDereferenceLocalAddress(v183);
              }
              else if ( *v183 == 1701736521 )
              {
                IppDereferenceNeighbor(v183);
              }
            }
            v186 = v198;
            LODWORD(v202) = *(_DWORD *)(PathUnderLock + 40);
            LOBYTE(v202) = v202 & 0xE7;
            *(_DWORD *)(PathUnderLock + 40) = v202;
            *(_QWORD *)(PathUnderLock + 168) = v186;
            if ( *(_DWORD *)v186 == 1701736521 )
            {
              v187 = *(_DWORD *)(*(_QWORD *)(v186 + 16) + 84LL);
            }
            else
            {
              v187 = 1500;
              if ( *(_BYTE *)(*(_QWORD *)(v97 + 40) + 17622LL) )
                v187 = 0xFFFF;
            }
            *(_DWORD *)(PathUnderLock + 92) = v187;
            *(_DWORD *)(PathUnderLock + 96) = 0;
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 104));
            *(_DWORD *)(PathUnderLock + 120) = 0;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 104));
            if ( *(_QWORD *)(PathUnderLock + 144) || *(_QWORD *)(PathUnderLock + 136) )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 128));
              v188 = *(_QWORD *)(PathUnderLock + 144);
              if ( v188 )
                *(_DWORD *)(v188 + 4) = 0;
              v189 = *(_QWORD *)(PathUnderLock + 136);
              if ( v189 )
                *(_DWORD *)(v189 + 4) = 0;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 128));
            }
            *(_DWORD *)(PathUnderLock + 24) = v212;
            *(_DWORD *)(PathUnderLock + 32) = v185 - 1;
            _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 28));
            v28 = v198;
            goto LABEL_135;
          }
          if ( *(_DWORD *)v28 == 1634496585 )
          {
            if ( *(_DWORD *)(v28 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v28);
              goto LABEL_134;
            }
            v99 = *(_QWORD *)(v28 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v99
                                              + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v99 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v99 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              v28 = v198;
              IppCleanupLocalAddress(v198);
              goto LABEL_134;
            }
          }
          else
          {
            if ( *(_DWORD *)v28 != 1701736521 )
              goto LABEL_134;
            v159 = *(_DWORD *)(v28 + 4);
            if ( v159 == 2 )
            {
              v159 = 2;
              if ( (*(_BYTE *)(v28 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 336LL) + 56LL));
                v159 = *(_DWORD *)(v28 + 4);
              }
            }
            if ( v159 <= 0 )
              goto LABEL_373;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
            {
              v28 = v198;
              IppCleanupNeighbor(v198);
              goto LABEL_134;
            }
          }
          v28 = v198;
LABEL_134:
          *(_DWORD *)(PathUnderLock + 24) = v212;
          goto LABEL_135;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v198 + 4));
      }
      v28 = v198;
      goto LABEL_122;
    }
    if ( *(_DWORD *)v198 == 1634496585 )
    {
      IppDereferenceLocalAddress(v198);
    }
    else if ( *(_DWORD *)v198 == 1701736521 )
    {
      IppDereferenceNeighbor(v198);
    }
    v198 = 0LL;
    if ( v208 )
    {
      IppDereferenceRoute(v208);
      v208 = 0LL;
    }
    v200 = 0;
    KeLowerIrql(v199);
  }
  if ( (byte_1C020AC95 & 2) != 0 )
  {
    if ( v26 )
      v190 = **(_QWORD **)(v26 + 16);
    else
      LODWORD(v190) = 0;
    v28 = v198;
    IppLogRouteLookupEvent(
      v6,
      (unsigned int)"IppFindOrCreatePath",
      (_DWORD)Buf2,
      v190,
      v219,
      v198,
      0,
      v200,
      NextHopAtDpcHelper);
  }
  else
  {
    v28 = v198;
  }
LABEL_136:
  if ( v29 >= 0 )
    goto LABEL_15;
  *v7 = 0LL;
  if ( PathUnderLock )
  {
    v27 = *(_DWORD *)(PathUnderLock + 80) == 0;
    *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v27 )
      goto LABEL_373;
    if ( !_InterlockedDecrement((volatile signed __int32 *)(PathUnderLock + 80)) )
    {
      IppCleanupPathForReuse(PathUnderLock);
      FsbFree(PathUnderLock);
    }
    goto LABEL_277;
  }
LABEL_16:
  if ( v199 != 0xFF )
    KeLowerIrql(v199);
  if ( v28 )
  {
    if ( *(_DWORD *)v28 == 1634496585 )
    {
      if ( *(_DWORD *)(v28 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v28);
      }
      else
      {
        v100 = *(_QWORD *)(v28 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v100
                                          + (unsigned int)(*(_DWORD *)(v100 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v100 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v100 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v198);
        }
      }
      goto LABEL_19;
    }
    if ( *(_DWORD *)v28 != 1701736521 )
      goto LABEL_19;
    v101 = *(_DWORD *)(v28 + 4);
    if ( v101 == 2 )
    {
      v101 = 2;
      if ( (*(_BYTE *)(v28 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 336LL) + 56LL));
        v101 = *(_DWORD *)(v28 + 4);
      }
    }
    if ( v101 > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v198);
      goto LABEL_19;
    }
LABEL_373:
    KeBugCheck(0x1Cu);
  }
LABEL_19:
  if ( v208 )
  {
    v242 = v208;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v208 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v242);
  }
  return (unsigned int)v29;
}
