/*
 * XREFs of IppFindOrCreatePath @ 0x1C003CCC0
 * Callers:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     IppRouteToDestination @ 0x1C009049C (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 *     IppLogRouteLookupEvent @ 0x1C014F26C (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C014F8F8 (IppLogSrcAddrLookupEvent.c)
 *     IppReuseRouteInspectionContext @ 0x1C0150494 (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C0152528 (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C015258C (WPP_SF__IPV6_qd.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015F160 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C015F600 (IppMarkPathDirty.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *a10)
{
  unsigned int v10; // ebx
  __int64 v11; // r13
  IN6_ADDR *v12; // r12
  _QWORD *v13; // rsi
  __int64 v14; // r15
  int NextHopAtDpcHelper; // r14d
  __int64 p_Signature; // rdi
  size_t v17; // r12
  unsigned int v18; // edi
  volatile signed __int32 *v19; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r8d
  __int64 v24; // r9
  bool v25; // zf
  __int64 *v26; // rbx
  __int64 v27; // r8
  __int64 v28; // rax
  char v30; // al
  __int64 v31; // rax
  int v32; // eax
  bool v33; // zf
  __int64 v34; // rax
  _QWORD **v35; // r8
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  _QWORD *v39; // rdx
  int **v40; // rcx
  int *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r14
  _QWORD *v44; // rax
  __int64 v45; // rcx
  int v46; // r14d
  char *v47; // r10
  __int64 v48; // r11
  char *v49; // r12
  unsigned int v50; // edx
  char *v51; // r9
  unsigned int v52; // r14d
  IN6_ADDR *v53; // r8
  UCHAR v54; // cl
  char v55; // al
  char *v56; // rcx
  unsigned __int64 v57; // rax
  int *v58; // rbx
  _QWORD *v59; // rsi
  _QWORD *v60; // r13
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  int v64; // r8d
  int v65; // eax
  _DWORD *v66; // rax
  __int64 v67; // rcx
  int v68; // r14d
  IN6_ADDR *v69; // r15
  char *v70; // r10
  __int64 v71; // r11
  char *v72; // r12
  unsigned int v73; // edx
  char *v74; // r9
  unsigned int v75; // r14d
  IN6_ADDR *v76; // r8
  UCHAR v77; // cl
  char v78; // al
  char *v79; // rax
  unsigned __int64 v80; // rax
  _QWORD *v81; // r14
  int v82; // r13d
  int v83; // ebx
  _QWORD *v84; // rcx
  _QWORD *v85; // rax
  __int64 v86; // r8
  __int64 v87; // r14
  __int64 v88; // rcx
  __int64 v89; // r8
  unsigned int v90; // edi
  int v91; // edx
  _DWORD *v92; // rcx
  __int64 v93; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v94; // rax
  int v95; // ecx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // r8
  __int64 v99; // rax
  __int64 v100; // r14
  _DWORD *v101; // rcx
  __int64 v102; // rbx
  __int64 v103; // r8
  int v104; // ecx
  int v105; // edx
  int v106; // eax
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // rax
  int v110; // r14d
  int v111; // ecx
  int v112; // edx
  int v113; // eax
  char *v114; // r10
  __int64 v115; // r11
  char *v116; // r12
  unsigned int v117; // edx
  char *v118; // r9
  unsigned int v119; // r14d
  IN6_ADDR *v120; // r8
  UCHAR v121; // cl
  char v122; // al
  char *v123; // rcx
  unsigned __int64 v124; // rax
  int *v125; // rsi
  _QWORD *v126; // rbx
  _QWORD *v127; // rdi
  _QWORD *v128; // r15
  __int64 v129; // rdx
  int v130; // eax
  __int64 v131; // r9
  int v132; // r8d
  int v133; // eax
  _DWORD *v134; // rax
  __int64 v135; // rcx
  int v136; // r14d
  IN6_ADDR *v137; // r13
  char *v138; // r15
  char *v139; // r10
  __int64 v140; // r11
  unsigned int v141; // edx
  char *v142; // r9
  unsigned int v143; // r14d
  IN6_ADDR *v144; // r8
  UCHAR v145; // cl
  char v146; // al
  unsigned __int64 v147; // rax
  int v148; // r13d
  __int64 v149; // r15
  int v150; // ebx
  PRTL_AVL_TABLE *v151; // r14
  int v152; // esi
  PRTL_AVL_TABLE *v153; // rcx
  PRTL_AVL_TABLE *v154; // rax
  __int64 v155; // r8
  __int64 v156; // r14
  __int64 v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // rcx
  int v160; // edx
  int v161; // eax
  int v162; // ecx
  _DWORD *NextHopFromPath; // r14
  __int64 v164; // r9
  _QWORD *v165; // rax
  char v166; // al
  __int64 v167; // rax
  char *v168; // rax
  char *v169; // rax
  __int64 v170; // r9
  __int64 v171; // r8
  unsigned int v172; // edx
  _DWORD *v173; // rax
  bool v174; // cl
  _DWORD *v175; // rcx
  __int64 v176; // rdx
  unsigned __int64 v177; // r14
  int v178; // ecx
  __int64 v179; // rax
  __int64 v180; // rax
  int v181; // eax
  int v182; // eax
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t v184; // [rsp+38h] [rbp-C8h]
  KIRQL v185; // [rsp+50h] [rbp-B0h]
  KIRQL v186; // [rsp+50h] [rbp-B0h]
  KIRQL v187; // [rsp+50h] [rbp-B0h]
  KIRQL v188; // [rsp+50h] [rbp-B0h]
  KIRQL v189; // [rsp+50h] [rbp-B0h]
  KIRQL v190; // [rsp+51h] [rbp-AFh]
  KIRQL v191; // [rsp+52h] [rbp-AEh]
  char v192; // [rsp+52h] [rbp-AEh]
  int v193; // [rsp+54h] [rbp-ACh]
  int updated; // [rsp+54h] [rbp-ACh]
  int v195; // [rsp+54h] [rbp-ACh]
  unsigned int v196; // [rsp+54h] [rbp-ACh]
  int v197; // [rsp+58h] [rbp-A8h]
  int Size; // [rsp+5Ch] [rbp-A4h]
  int Sizea; // [rsp+5Ch] [rbp-A4h]
  int Sizeb; // [rsp+5Ch] [rbp-A4h]
  unsigned int Sizec; // [rsp+5Ch] [rbp-A4h]
  size_t Size_4; // [rsp+60h] [rbp-A0h]
  size_t Size_4a; // [rsp+60h] [rbp-A0h]
  __int64 v204; // [rsp+68h] [rbp-98h]
  _QWORD *v205; // [rsp+68h] [rbp-98h]
  IN6_ADDR *v206; // [rsp+70h] [rbp-90h]
  _QWORD *v207; // [rsp+70h] [rbp-90h]
  IN6_ADDR *v208; // [rsp+70h] [rbp-90h]
  int v210; // [rsp+78h] [rbp-88h]
  __int64 v211; // [rsp+80h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+88h] [rbp-78h]
  __int64 v213; // [rsp+88h] [rbp-78h]
  __int64 v214; // [rsp+88h] [rbp-78h]
  __int64 v215; // [rsp+88h] [rbp-78h]
  __int64 AllocateRoutine_low; // [rsp+88h] [rbp-78h]
  int *v217; // [rsp+90h] [rbp-70h]
  _DWORD *v218; // [rsp+98h] [rbp-68h]
  int v219; // [rsp+A0h] [rbp-60h]
  int v221; // [rsp+B0h] [rbp-50h]
  int v222; // [rsp+B0h] [rbp-50h]
  int v223[2]; // [rsp+C0h] [rbp-40h]
  int v224[2]; // [rsp+C0h] [rbp-40h]
  int v225[2]; // [rsp+C0h] [rbp-40h]
  int v226[2]; // [rsp+C0h] [rbp-40h]
  __int64 BestSourceAddressOnInterfaceUnderLock; // [rsp+C8h] [rbp-38h]
  int v229; // [rsp+D8h] [rbp-28h]
  int v230; // [rsp+D8h] [rbp-28h]
  size_t v231; // [rsp+D8h] [rbp-28h]
  ULONG_PTR *v232; // [rsp+E0h] [rbp-20h]
  int v233[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v234[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v235; // [rsp+100h] [rbp+0h] BYREF
  int v236; // [rsp+104h] [rbp+4h] BYREF
  int v237; // [rsp+108h] [rbp+8h] BYREF
  int v238; // [rsp+10Ch] [rbp+Ch] BYREF
  int v239; // [rsp+110h] [rbp+10h] BYREF
  int v240; // [rsp+114h] [rbp+14h] BYREF
  int v241; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v242; // [rsp+11Ch] [rbp+1Ch]
  int v243; // [rsp+120h] [rbp+20h] BYREF
  int v244[2]; // [rsp+128h] [rbp+28h] BYREF
  int v245[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v246; // [rsp+138h] [rbp+38h]
  __int64 v247; // [rsp+140h] [rbp+40h]
  __int64 v248; // [rsp+148h] [rbp+48h]
  int v249; // [rsp+150h] [rbp+50h]
  int v250; // [rsp+154h] [rbp+54h]
  int v251; // [rsp+158h] [rbp+58h]
  int v252; // [rsp+15Ch] [rbp+5Ch]
  int v253[2]; // [rsp+160h] [rbp+60h]
  __int64 v254; // [rsp+168h] [rbp+68h] BYREF
  __int64 v255; // [rsp+170h] [rbp+70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+178h] [rbp+78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v257; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v260; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v261; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v262; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v263; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v264; // [rsp+238h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v265; // [rsp+250h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v266; // [rsp+268h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v267; // [rsp+280h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE v268; // [rsp+298h] [rbp+198h] BYREF
  _QWORD v269[14]; // [rsp+2B0h] [rbp+1B0h] BYREF
  IN6_ADDR v270; // [rsp+320h] [rbp+220h] BYREF
  IN6_ADDR v271; // [rsp+330h] [rbp+230h] BYREF
  IN6_ADDR v272; // [rsp+340h] [rbp+240h] BYREF
  IN6_ADDR v273; // [rsp+350h] [rbp+250h] BYREF
  ULONG RestartKey[8]; // [rsp+360h] [rbp+260h] BYREF
  ULONG v275[8]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v276[16]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v10 = a3;
  v11 = a5;
  v12 = a2;
  v13 = a9;
  v14 = a1;
  v248 = *(_QWORD *)(a1 + 40);
  NextHopAtDpcHelper = 0;
  v247 = a1;
  p_Signature = 0LL;
  v246 = a9;
  v190 = -1;
  v232 = 0LL;
  memset(v269, 0, sizeof(v269));
  LOWORD(v276[0]) = 0;
  memset(&v276[1], 0, 0x70uLL);
  v219 = *(_DWORD *)(v14 + 20);
  if ( !a9 )
  {
    BYTE4(v276[2]) |= 4u;
    LOBYTE(v269[11]) |= 1u;
    v13 = v269;
    v269[13] = v276;
    LOWORD(v276[0]) = -1;
    v276[4] = &v276[3];
    v276[3] = &v276[3];
    LODWORD(v276[2]) = -1;
    v246 = v269;
    v17 = *(unsigned __int16 *)(*(_QWORD *)(v248 + 16) + 6LL);
    v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v17) | 0x80000000;
    v191 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = (volatile signed __int32 *)(v14 + 768 + (((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6));
    _InterlockedIncrement(v19);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
    {
      _InterlockedDecrement(v19);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &v259);
      _InterlockedIncrement(v19);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v259);
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v18, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = (__int64)&NextEntryHashTable[-5].Signature;
        v232 = &NextEntryHashTable[-5].Signature;
        if ( memcmp(NextEntryHashTable[-4].Linkage.Blink, a2, v17) )
          goto LABEL_34;
        v21 = *(_QWORD *)p_Signature;
        v22 = *(_DWORD *)(v14 + 20);
        v23 = *(_DWORD *)(p_Signature + 24);
        v24 = *(_QWORD *)(*(_QWORD *)p_Signature + 8LL);
        if ( (*(_BYTE *)(p_Signature + 41) & 2) != 0 )
          goto LABEL_34;
        if ( !a5 )
          break;
        v25 = a5 == v21;
LABEL_9:
        if ( v25 && v22 == v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
          *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          goto LABEL_12;
        }
LABEL_34:
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_35;
      }
      v30 = *(_BYTE *)(p_Signature + 40);
      if ( (v30 & 1) != 0 && v22 == v23 )
        goto LABEL_34;
      if ( a4 )
      {
        v33 = a4 == v24;
      }
      else
      {
        if ( (v30 & 2) != 0 && v22 == v23 )
          goto LABEL_34;
        if ( (v10 & 0xFFFFFFF) == 0 )
        {
          if ( (v30 & 4) != 0 && v22 == v23 )
            goto LABEL_34;
LABEL_32:
          v25 = (*(_BYTE *)(v21 + 56) & 1) == 0;
          goto LABEL_9;
        }
        v31 = v10 >> 28;
        if ( (unsigned int)v31 <= 1 )
        {
          v32 = *(_DWORD *)(v24 + 8);
        }
        else if ( (unsigned int)v31 < 0xE )
        {
          v32 = *(_DWORD *)(v24 + 4 * v31 + 768) & 0xFFFFFFF;
        }
        else
        {
          v32 = **(_DWORD **)v24;
        }
        v33 = (v10 & 0xFFFFFFF) == v32;
      }
      if ( !v33 )
        goto LABEL_34;
      goto LABEL_32;
    }
LABEL_35:
    p_Signature = 0LL;
    v232 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6)
                                                    + v14
                                                    + 768));
    KeLowerIrql(v191);
    if ( !p_Signature )
    {
      NextHopAtDpcHelper = 0;
      v11 = a5;
      v12 = a2;
      goto LABEL_37;
    }
    v26 = a10;
    *a10 = p_Signature;
    if ( (dword_1C01E9F14 & 0x200) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(p_Signature);
      if ( a5 )
        v164 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v164) = 0;
      IppLogRouteLookupEvent(
        v14,
        (unsigned int)"IppFindPath",
        (_DWORD)a2,
        v164,
        a4,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(p_Signature + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
          NextHopAtDpcHelper = 0;
          goto LABEL_15;
        }
        if ( *NextHopFromPath == 1701736521 )
          IppDereferenceNeighbor((__int64)NextHopFromPath);
      }
    }
    NextHopAtDpcHelper = 0;
LABEL_15:
    *v26 = p_Signature;
    goto LABEL_16;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_37:
      v190 = KfRaiseIrql(2u);
      v34 = v13[13];
      v35 = *(_QWORD ***)(v34 + 24);
      v36 = (_QWORD *)(v34 + 24);
      if ( v35 == (_QWORD **)(v34 + 24) )
      {
        LOBYTE(DeleteCount) = (*(_BYTE *)(v34 + 20) & 2) == 0;
        NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                               v14,
                               a4,
                               v12,
                               v10,
                               v11,
                               DeleteCount,
                               0LL,
                               v13 + 1,
                               v13 + 2,
                               (_DWORD *)v13 + 6);
        if ( NextHopAtDpcHelper < 0 )
        {
          if ( (int *)v248 == &Ipv4Global )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              if ( a4 )
                v181 = *(_DWORD *)(a4 + 8);
              else
                v181 = -1;
              WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v37, v38, v12, v11, v181);
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            if ( a4 )
              v182 = *(_DWORD *)(a4 + 8);
            else
              v182 = -1;
            WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v37, v38, v12, v11, v182);
          }
          goto LABEL_122;
        }
        goto LABEL_39;
      }
      if ( v35[1] != v36 || (v165 = *v35, (_QWORD **)(*v35)[1] != v35) )
        __fastfail(3u);
      *v36 = v165;
      v39 = v13 + 2;
      v165[1] = v36;
      v40 = (int **)(v13 + 1);
      --*(_DWORD *)(v13[13] + 40LL);
      v13[2] = v35[2];
      v13[1] = v35[3];
      v166 = *((_BYTE *)v35 + 40);
      if ( (v166 & 2) == 0 )
      {
        v167 = v13[13];
        *(_OWORD *)(v167 + 48) = *((_OWORD *)v35 + 3);
        *(_OWORD *)(v167 + 64) = *((_OWORD *)v35 + 4);
        *(_OWORD *)(v167 + 80) = *((_OWORD *)v35 + 5);
        *(_OWORD *)(v167 + 96) = *((_OWORD *)v35 + 6);
        *(_QWORD *)(v167 + 112) = v35[14];
        v166 = *((_BYTE *)v35 + 40);
      }
      if ( (v166 & 1) != 0 )
      {
        ExFreePoolWithTag(v35, 0);
LABEL_39:
        v39 = v13 + 2;
        v40 = (int **)(v13 + 1);
      }
      v197 = NextHopAtDpcHelper;
      if ( !*v13 )
        goto LABEL_41;
      if ( *(_QWORD *)(*v13 + 216LL) != *v39 )
        break;
      IppReuseRouteInspectionContext(v13);
      KeLowerIrql(v190);
      if ( p_Signature )
      {
        v25 = *(_DWORD *)(p_Signature + 136) == 0;
        *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v25 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathForReuse(p_Signature);
          FsbFree(p_Signature);
        }
        p_Signature = 0LL;
        v232 = 0LL;
      }
    }
    v40 = (int **)(v13 + 1);
LABEL_41:
    if ( p_Signature )
      goto LABEL_122;
    v41 = *v40;
    v42 = a4;
    v43 = 0LL;
    v192 = 0;
    BestSourceAddressOnInterfaceUnderLock = v11;
    v211 = a4;
    v217 = *v40;
    if ( **v40 == 1634496585 && v41[6] == 4 )
    {
      v42 = *((_QWORD *)v41 + 1);
      v211 = v42;
    }
    v44 = (_QWORD *)*((_QWORD *)v41 + 1);
    v218 = v44;
    if ( v11 )
    {
      v108 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v108
                                        + (unsigned int)(*(_DWORD *)(v108 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v108 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v108 + 24), 2uLL);
LABEL_169:
      *(_QWORD *)v234 = 0LL;
      v237 = 0;
      v236 = 0;
      Size_4 = *(_QWORD *)v218;
      v109 = *(_QWORD *)(*(_QWORD *)v218 + 40LL);
      v110 = *(unsigned __int16 *)(*(_QWORD *)(v109 + 16) + 6LL);
      v222 = v110;
      v195 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v109 + 168))(v12);
      v208 = v12;
      if ( v110 != 16 )
      {
        v111 = *(_DWORD *)v12->u.Byte;
        v112 = *(_DWORD *)v12->u.Byte >> 8;
        v113 = HIWORD(*(_DWORD *)v12->u.Byte);
        v270 = in6addr_v4mappedprefix;
        v270.u.Byte[12] = v111;
        v270.u.Byte[14] = v113;
        v252 = v111;
        v270.u.Byte[15] = HIBYTE(v111);
        v208 = &v270;
        v270.u.Byte[13] = v112;
      }
      v187 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E6008);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C01E6008);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v261);
        _InterlockedIncrement(&dword_1C01E6008);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v261);
      }
      if ( !dword_1C01E6010 )
        goto LABEL_313;
      v114 = (char *)Src;
      v115 = (unsigned int)dword_1C01E6010;
      v116 = 0LL;
      do
      {
        v117 = *((_DWORD *)v114 + 4);
        v118 = v114;
        v119 = v117;
        v120 = v208;
        if ( v117 <= 8 )
        {
LABEL_178:
          if ( (!v117 || v120->u.Byte[0] >> (8 - v117) == (unsigned __int8)*v118 >> (8 - v117))
            && (!v116 || *((_DWORD *)v116 + 4) < v119) )
          {
            v116 = v114;
          }
        }
        else
        {
          while ( 1 )
          {
            v121 = v120->u.Byte[0];
            v120 = (IN6_ADDR *)((char *)v120 + 1);
            v122 = *v118++;
            if ( v121 != v122 )
              break;
            v117 -= 8;
            if ( v117 <= 8 )
              goto LABEL_178;
          }
        }
        v114 += 28;
        --v115;
      }
      while ( v115 );
      v11 = a5;
      v123 = v116;
      v12 = a2;
      if ( !v123 )
LABEL_313:
        v123 = (char *)&NullPrefixPolicy;
      v124 = *(_QWORD *)(v123 + 20);
      _InterlockedDecrement(&dword_1C01E6008);
      *(_QWORD *)v225 = HIDWORD(v124);
      KeLowerIrql(v187);
      _InterlockedIncrement((volatile signed __int32 *)(Size_4 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(Size_4 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(Size_4 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Size_4 + 144), &v262);
        _InterlockedIncrement((volatile signed __int32 *)(Size_4 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v262);
      }
      v205 = *(_QWORD **)(Size_4 + 160);
      if ( v205 == (_QWORD *)(Size_4 + 160) )
      {
LABEL_233:
        v89 = BestSourceAddressOnInterfaceUnderLock;
        _InterlockedDecrement((volatile signed __int32 *)(Size_4 + 152));
        v158 = *(_QWORD *)v234;
        if ( *(_QWORD *)v234 == BestSourceAddressOnInterfaceUnderLock )
        {
          if ( (_DWORD *)v211 != v218 )
            *((_BYTE *)v13 + 24) |= 2u;
        }
        else
        {
          *((_BYTE *)v13 + 24) |= 1u;
        }
        if ( v158 )
        {
          IppDereferenceLocalAddress(v158);
          v89 = BestSourceAddressOnInterfaceUnderLock;
        }
        v43 = v89;
        v159 = *(_DWORD *)(*(_QWORD *)(v89 + 16) + 8LL) >> 28;
        if ( (unsigned int)v159 <= 1 )
        {
          v160 = v218[2];
        }
        else if ( (unsigned int)v159 < 0xE )
        {
          v160 = v218[v159 + 192] & 0xFFFFFFF;
        }
        else
        {
          v160 = **(_DWORD **)v218;
        }
        if ( (unsigned int)v159 <= 1 )
        {
          v161 = *(_DWORD *)(v211 + 8);
        }
        else if ( (unsigned int)v159 < 0xE )
        {
          v161 = *(_DWORD *)(v211 + 4LL * (unsigned int)v159 + 768) & 0xFFFFFFF;
        }
        else
        {
          v161 = **(_DWORD **)v211;
        }
        if ( v160 != v161 )
        {
          IppDereferenceLocalAddress(v89);
          v89 = BestSourceAddressOnInterfaceUnderLock;
          v43 = 0LL;
          v192 = 1;
        }
        goto LABEL_111;
      }
      v125 = v217;
      v126 = *(_QWORD **)(Size_4 + 160);
      v127 = (_QWORD *)(Size_4 + 160);
      while ( 1 )
      {
        v128 = v126 - 21;
        v129 = *(_QWORD *)(**((_QWORD **)v125 + 1) + 40LL);
        if ( *(_QWORD *)(*(v126 - 21) + 40LL) == v129 )
        {
          v130 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v129 + 168))(v12);
          v131 = *((_QWORD *)v125 + 1);
          if ( v130 <= 1 )
            v132 = *(_DWORD *)(v131 + 8);
          else
            v132 = v130 < 14 ? *(_DWORD *)(v131 + 4LL * (v130 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v131;
          if ( v130 <= 1 )
            v133 = *((_DWORD *)v128 + 2);
          else
            v133 = v130 < 14 ? *((_DWORD *)v128 + v130 + 192) & 0xFFFFFFF : *(_DWORD *)*v128;
          if ( v133 == v132 && (v128 == (_QWORD *)v131 || (v128[50] & 0x30) != 0) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v128 + 98);
            if ( !KeTestSpinLock(v128 + 48) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v128 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v128 + 48, &v263);
              _InterlockedIncrement((volatile signed __int32 *)v128 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v263);
            }
            v134 = (_DWORD *)*v128;
            *(_QWORD *)v244 = 0LL;
            v243 = 0;
            v235 = 0;
            v135 = *((_QWORD *)v134 + 5);
            v136 = *(unsigned __int16 *)(*(_QWORD *)(v135 + 16) + 6LL);
            v230 = v136;
            Sizea = (*(__int64 (__fastcall **)(IN6_ADDR *))(v135 + 168))(v12);
            v137 = v12;
            v138 = 0LL;
            if ( v136 != 16 )
            {
              v137 = &v271;
              v251 = *(_DWORD *)v12->u.Byte;
              v271 = in6addr_v4mappedprefix;
              *(_DWORD *)&v271.u.Word[6] = v251;
            }
            v188 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01E6008);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C01E6008);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v264);
              _InterlockedIncrement(&dword_1C01E6008);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v264);
            }
            if ( !dword_1C01E6010 )
              goto LABEL_316;
            v139 = (char *)Src;
            v140 = (unsigned int)dword_1C01E6010;
            do
            {
              v141 = *((_DWORD *)v139 + 4);
              v142 = v139;
              v143 = v141;
              v144 = v137;
              if ( v141 <= 8 )
              {
LABEL_208:
                if ( (!v141 || v144->u.Byte[0] >> (8 - v141) == (unsigned __int8)*v142 >> (8 - v141))
                  && (!v138 || *((_DWORD *)v138 + 4) < v143) )
                {
                  v138 = v139;
                }
              }
              else
              {
                while ( 1 )
                {
                  v145 = v144->u.Byte[0];
                  v144 = (IN6_ADDR *)((char *)v144 + 1);
                  v146 = *v142++;
                  if ( v145 != v146 )
                    break;
                  v141 -= 8;
                  if ( v141 <= 8 )
                    goto LABEL_208;
                }
              }
              v139 += 28;
              --v140;
            }
            while ( v140 );
            if ( !v138 )
LABEL_316:
              v138 = (char *)&NullPrefixPolicy;
            v147 = *(_QWORD *)(v138 + 20);
            _InterlockedDecrement(&dword_1C01E6008);
            v214 = HIDWORD(v147);
            KeLowerIrql(v188);
            memset(RestartKey, 0, sizeof(RestartKey));
            v148 = v214;
            v149 = (__int64)(v126 - 21);
            v150 = v230;
            v151 = (PRTL_AVL_TABLE *)(v149 + 600);
            v152 = Sizea;
            do
            {
              if ( *(_QWORD *)(v149 + 608) )
              {
                v153 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                if ( !*(_QWORD *)&RestartKey[2] )
                  v153 = (PRTL_AVL_TABLE *)*v151;
                if ( v153 == v151 )
                {
                  v154 = 0LL;
                  *(_QWORD *)&RestartKey[2] = 0LL;
                }
                else
                {
                  *(_QWORD *)&RestartKey[2] = *v153;
                  v154 = 0LL;
                }
                if ( v153 != v151 )
                  v154 = v153;
              }
              else
              {
                Sizec = (unsigned int)(*v151)->FreeRoutine;
                AllocateRoutine_low = LODWORD((*v151)->AllocateRoutine);
                v168 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 *v151,
                                 0LL,
                                 0LL,
                                 1u,
                                 (PVOID *)&RestartKey[2],
                                 RestartKey,
                                 (char *)&RestartKey[4] - AllocateRoutine_low);
                v231 = (size_t)v168;
                if ( !v168 )
                  break;
                memmove(&RestartKey[4], &v168[AllocateRoutine_low], Sizec);
                v154 = (PRTL_AVL_TABLE *)(v231 - 32);
              }
              if ( !v154 )
                break;
              LODWORD(v184) = v150;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (__int64)(v154 - 9),
                                    (__int64 *)v244,
                                    (unsigned int *)&v235,
                                    &v243,
                                    v12,
                                    v152,
                                    v148,
                                    v184,
                                    v149,
                                    v217) != 1 );
            v126 = v205;
            v127 = (_QWORD *)(Size_4 + 160);
            if ( *(_QWORD *)v244 )
            {
              v155 = *(_QWORD *)(*(_QWORD *)v244 + 32LL);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v155
                                                + (unsigned int)(*(_DWORD *)(v155 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v155 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v155 + 24), 2uLL);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v149 + 392));
            v156 = *(_QWORD *)v244;
            v125 = v217;
            if ( *(_QWORD *)v244 )
              break;
          }
        }
LABEL_231:
        v126 = (_QWORD *)*v126;
        v205 = v126;
        if ( v126 == v127 )
        {
LABEL_232:
          v10 = a3;
          p_Signature = (__int64)v232;
          v13 = v246;
          v14 = v247;
          v11 = a5;
          goto LABEL_233;
        }
      }
      v215 = *(_QWORD *)v234;
      LODWORD(v184) = v222;
      Sizeb = IppUpdateBestSourceAddress(
                *(__int64 *)v244,
                (__int64 *)v234,
                (unsigned int *)&v237,
                &v236,
                v12,
                v195,
                v225[0],
                v184,
                (__int64)v218,
                v217);
      if ( *(_QWORD *)v234 == v156 )
      {
        v157 = v215;
        if ( !v215 )
          goto LABEL_230;
      }
      else
      {
        v157 = v156;
      }
      IppDereferenceLocalAddress(v157);
LABEL_230:
      if ( Sizeb == 1 )
        goto LABEL_232;
      goto LABEL_231;
    }
    if ( v42 )
    {
      v189 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v211 + 392));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v211 + 384)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v211 + 392));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v211 + 384), &v260);
        _InterlockedIncrement((volatile signed __int32 *)(v211 + 392));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v260);
      }
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v211, v12);
      _InterlockedDecrement((volatile signed __int32 *)(v211 + 392));
      KeLowerIrql(v189);
      v89 = BestSourceAddressOnInterfaceUnderLock;
      if ( BestSourceAddressOnInterfaceUnderLock )
        goto LABEL_169;
    }
    else
    {
      v204 = *v44;
      *(_QWORD *)v233 = 0LL;
      v241 = 0;
      v45 = *(_QWORD *)(v204 + 40);
      v240 = 0;
      v46 = *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL);
      Size = v46;
      v229 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v45 + 168))(v12);
      v206 = v12;
      if ( v46 != 16 )
      {
        v104 = *(_DWORD *)v12->u.Byte;
        v105 = *(_DWORD *)v12->u.Byte >> 8;
        v106 = HIWORD(*(_DWORD *)v12->u.Byte);
        v272 = in6addr_v4mappedprefix;
        v272.u.Byte[12] = v104;
        v272.u.Byte[14] = v106;
        v249 = v104;
        v272.u.Byte[15] = HIBYTE(v104);
        v206 = &v272;
        v272.u.Byte[13] = v105;
      }
      v185 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E6008);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C01E6008);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v265);
        _InterlockedIncrement(&dword_1C01E6008);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
      }
      if ( !dword_1C01E6010 )
        goto LABEL_323;
      v47 = (char *)Src;
      v48 = (unsigned int)dword_1C01E6010;
      v49 = 0LL;
      do
      {
        v50 = *((_DWORD *)v47 + 4);
        v51 = v47;
        v52 = v50;
        v53 = v206;
        if ( v50 <= 8 )
        {
LABEL_54:
          if ( (!v50 || v53->u.Byte[0] >> (8 - v50) == (unsigned __int8)*v51 >> (8 - v50))
            && (!v49 || *((_DWORD *)v49 + 4) < v52) )
          {
            v49 = v47;
          }
        }
        else
        {
          while ( 1 )
          {
            v54 = v53->u.Byte[0];
            v53 = (IN6_ADDR *)((char *)v53 + 1);
            v55 = *v51++;
            if ( v54 != v55 )
              break;
            v50 -= 8;
            if ( v50 <= 8 )
              goto LABEL_54;
          }
        }
        v47 += 28;
        --v48;
      }
      while ( v48 );
      v11 = a5;
      v56 = v49;
      v12 = a2;
      if ( !v56 )
LABEL_323:
        v56 = (char *)&NullPrefixPolicy;
      v57 = *(_QWORD *)(v56 + 20);
      _InterlockedDecrement(&dword_1C01E6008);
      *(_QWORD *)v253 = HIDWORD(v57);
      KeLowerIrql(v185);
      _InterlockedIncrement((volatile signed __int32 *)(v204 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v204 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v204 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v204 + 144), &v266);
        _InterlockedIncrement((volatile signed __int32 *)(v204 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v266);
      }
      v207 = *(_QWORD **)(v204 + 160);
      if ( v207 != (_QWORD *)(v204 + 160) )
      {
        v58 = v217;
        v59 = *(_QWORD **)(v204 + 160);
        while ( 1 )
        {
          v60 = v59 - 21;
          v213 = (__int64)(v59 - 21);
          v61 = *(_QWORD *)(**((_QWORD **)v58 + 1) + 40LL);
          if ( *(_QWORD *)(*(v59 - 21) + 40LL) == v61 )
          {
            v62 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v61 + 168))(v12);
            v63 = *((_QWORD *)v58 + 1);
            if ( v62 <= 1 )
              v64 = *(_DWORD *)(v63 + 8);
            else
              v64 = v62 < 14 ? *(_DWORD *)(v63 + 4LL * (v62 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v63;
            if ( v62 <= 1 )
              v65 = *((_DWORD *)v60 + 2);
            else
              v65 = v62 < 14 ? *((_DWORD *)v60 + v62 + 192) & 0xFFFFFFF : *(_DWORD *)*v60;
            if ( v65 == v64 && (v60 == (_QWORD *)v63 || (v60[50] & 0x30) != 0) )
            {
              _InterlockedIncrement((volatile signed __int32 *)v60 + 98);
              if ( !KeTestSpinLock(v60 + 48) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v60 + 98);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v60 + 48, &v267);
                _InterlockedIncrement((volatile signed __int32 *)v60 + 98);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v267);
              }
              v66 = (_DWORD *)*v60;
              *(_QWORD *)v245 = 0LL;
              v238 = 0;
              v239 = 0;
              v67 = *((_QWORD *)v66 + 5);
              v68 = *(unsigned __int16 *)(*(_QWORD *)(v67 + 16) + 6LL);
              v193 = v68;
              v221 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v67 + 168))(v12);
              v69 = v12;
              if ( v68 != 16 )
              {
                v69 = &v273;
                v250 = *(_DWORD *)v12->u.Byte;
                v273 = in6addr_v4mappedprefix;
                *(_DWORD *)&v273.u.Word[6] = v250;
              }
              v186 = KfRaiseIrql(2u);
              _InterlockedIncrement(&dword_1C01E6008);
              if ( !KeTestSpinLock(&PrefixPolicyTable) )
              {
                _InterlockedDecrement(&dword_1C01E6008);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v268);
                _InterlockedIncrement(&dword_1C01E6008);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v268);
              }
              if ( !dword_1C01E6010 )
                goto LABEL_326;
              v70 = (char *)Src;
              v71 = (unsigned int)dword_1C01E6010;
              v72 = 0LL;
              do
              {
                v73 = *((_DWORD *)v70 + 4);
                v74 = v70;
                v75 = v73;
                v76 = v69;
                if ( v73 <= 8 )
                {
LABEL_85:
                  if ( (!v73 || v76->u.Byte[0] >> (8 - v73) == (unsigned __int8)*v74 >> (8 - v73))
                    && (!v72 || *((_DWORD *)v72 + 4) < v75) )
                  {
                    v72 = v70;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    v77 = v76->u.Byte[0];
                    v76 = (IN6_ADDR *)((char *)v76 + 1);
                    v78 = *v74++;
                    if ( v77 != v78 )
                      break;
                    v73 -= 8;
                    if ( v73 <= 8 )
                      goto LABEL_85;
                  }
                }
                v70 += 28;
                --v71;
              }
              while ( v71 );
              v79 = v72;
              v12 = a2;
              if ( !v79 )
LABEL_326:
                v79 = (char *)&NullPrefixPolicy;
              v80 = *(_QWORD *)(v79 + 20);
              _InterlockedDecrement(&dword_1C01E6008);
              *(_QWORD *)v223 = HIDWORD(v80);
              KeLowerIrql(v186);
              memset(v275, 0, sizeof(v275));
              v81 = v60 + 75;
              v82 = v223[0];
              v83 = v193;
              do
              {
                if ( v81[1] )
                {
                  v84 = *(_QWORD **)&v275[2];
                  if ( !*(_QWORD *)&v275[2] )
                    v84 = (_QWORD *)*v81;
                  if ( v84 == v81 )
                  {
                    v85 = 0LL;
                    *(_QWORD *)&v275[2] = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)&v275[2] = *v84;
                    v85 = 0LL;
                  }
                  if ( v84 != v81 )
                    v85 = v84;
                }
                else
                {
                  v196 = *(_DWORD *)(*v81 + 88LL);
                  *(_QWORD *)v226 = *(unsigned int *)(*v81 + 80LL);
                  v169 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                   (PRTL_AVL_TABLE)*v81,
                                   0LL,
                                   0LL,
                                   1u,
                                   (PVOID *)&v275[2],
                                   v275,
                                   (char *)&v275[4] - *(_QWORD *)v226);
                  Size_4a = (size_t)v169;
                  if ( !v169 )
                    break;
                  memmove(&v275[4], &v169[*(_QWORD *)v226], v196);
                  v85 = (_QWORD *)(Size_4a - 32);
                }
                if ( !v85 )
                  break;
                LODWORD(v184) = v83;
              }
              while ( (unsigned int)IppUpdateBestSourceAddress(
                                      (__int64)(v85 - 9),
                                      (__int64 *)v245,
                                      (unsigned int *)&v239,
                                      &v238,
                                      v12,
                                      v221,
                                      v82,
                                      v184,
                                      v213,
                                      v217) != 1 );
              v59 = v207;
              if ( *(_QWORD *)v245 )
              {
                v86 = *(_QWORD *)(*(_QWORD *)v245 + 32LL);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v86
                                                  + (unsigned int)(*(_DWORD *)(v86 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v86 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v86 + 24), 2uLL);
              }
              v58 = v217;
              _InterlockedDecrement((volatile signed __int32 *)(v213 + 392));
              v87 = *(_QWORD *)v245;
              if ( *(_QWORD *)v245 )
                break;
            }
          }
LABEL_108:
          v59 = (_QWORD *)*v59;
          v207 = v59;
          if ( v59 == (_QWORD *)(v204 + 160) )
          {
LABEL_109:
            v10 = a3;
            p_Signature = (__int64)v232;
            v13 = v246;
            v14 = v247;
            v11 = a5;
            goto LABEL_110;
          }
        }
        *(_QWORD *)v224 = *(_QWORD *)v233;
        LODWORD(v184) = Size;
        updated = IppUpdateBestSourceAddress(
                    *(__int64 *)v245,
                    (__int64 *)v233,
                    (unsigned int *)&v241,
                    &v240,
                    v12,
                    v229,
                    v253[0],
                    v184,
                    (__int64)v218,
                    v217);
        if ( *(_QWORD *)v233 == v87 )
        {
          v88 = *(_QWORD *)v224;
          if ( !*(_QWORD *)v224 )
            goto LABEL_107;
        }
        else
        {
          v88 = v87;
        }
        IppDereferenceLocalAddress(v88);
LABEL_107:
        if ( updated == 1 )
          goto LABEL_109;
        goto LABEL_108;
      }
LABEL_110:
      v89 = BestSourceAddressOnInterfaceUnderLock;
      _InterlockedDecrement((volatile signed __int32 *)(v204 + 152));
      v43 = *(_QWORD *)v233;
    }
LABEL_111:
    if ( (dword_1C01E9F14 & 0x200) != 0 )
    {
      if ( v43 )
        v170 = **(_QWORD **)(v43 + 16);
      else
        LODWORD(v170) = 0;
      if ( v89 )
        v171 = **(_QWORD **)(v89 + 16);
      else
        LODWORD(v171) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v218, (_DWORD)v12, v171, v170, v211, (__int64)v218, *((_DWORD *)v13 + 6));
    }
    if ( !v192 )
      break;
    IppReuseRouteInspectionContext(v13);
    *(_BYTE *)(v13[13] + 20LL) |= 2u;
    KeLowerIrql(v190);
    NextHopAtDpcHelper = v197;
  }
  if ( !v43 )
  {
    NextHopAtDpcHelper = -1073741251;
    *a10 = 0LL;
    goto LABEL_16;
  }
  v90 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v12,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL)) | 0x80000000;
  v242 = v90;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &LockHandle);
  v91 = 0;
  if ( *(int *)(v14 + 776) >= 0 )
  {
    v92 = (_DWORD *)(v14 + 832);
    do
    {
      while ( *v92 )
        ;
      ++v91;
      v92 += 16;
    }
    while ( v91 <= *(_DWORD *)(v14 + 776) );
    v90 = v242;
  }
  v93 = v13[2];
  *(_OWORD *)&v257.ChainHead = 0LL;
  v94 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v90, &v257);
  if ( v94 )
  {
    while ( 1 )
    {
      p_Signature = (__int64)&v94[-5].Signature;
      if ( !memcmp(v94[-4].Linkage.Blink, v12, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL))
        && v93 == *(_QWORD *)(p_Signature + 216)
        && v43 == *(_QWORD *)p_Signature )
      {
        break;
      }
      v94 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &v257);
      if ( !v94 )
        goto LABEL_120;
    }
    _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
    *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v43 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v43);
    }
    else
    {
      v96 = *(_QWORD *)(v43 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v96
                                        + (unsigned int)(*(_DWORD *)(v96 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v96 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v96 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v43);
      }
    }
    if ( *(_DWORD *)(v14 + 20) != *(_DWORD *)(p_Signature + 24) )
    {
      v97 = v13[1];
      if ( *(_DWORD *)v97 == 1634496585 )
      {
        v98 = *(_QWORD *)(v97 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v98
                                          + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v97 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v97 + 4));
      }
      v99 = v13[2];
      if ( v99 )
        _InterlockedIncrement((volatile signed __int32 *)(v99 + 32));
      *(_DWORD *)(p_Signature + 40) ^= (*(_DWORD *)(p_Signature + 40) ^ *((_DWORD *)v13 + 6)) & 7;
      v100 = v13[2];
      v101 = *(_DWORD **)(p_Signature + 216);
      v102 = v13[1];
      if ( v101 == (_DWORD *)v100 )
      {
        if ( v100 )
        {
          v254 = v13[2];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v254);
        }
      }
      else
      {
        if ( v101 )
        {
          v172 = *(_DWORD *)(p_Signature + 208);
          if ( v172 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) )
            {
              v173 = *(_DWORD **)(p_Signature + 216);
              if ( !v101[29] && v172 > v101[30] )
              {
                --v101[33];
                ++*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 128LL);
                v173 = *(_DWORD **)(p_Signature + 216);
              }
              *(_BYTE *)(p_Signature + 128) = 1;
              v101 = v173;
            }
            *(_BYTE *)(p_Signature + 129) = 0;
            --v101[31];
            v101 = *(_DWORD **)(p_Signature + 216);
          }
          IppDereferenceRoute((__int64)v101);
        }
        *(_QWORD *)(p_Signature + 216) = v100;
        if ( !v100 )
          goto LABEL_358;
        if ( *(_DWORD *)(p_Signature + 208) )
        {
          ++*(_DWORD *)(v100 + 124);
          v100 = *(_QWORD *)(p_Signature + 216);
        }
        if ( v100 )
          v174 = *(_QWORD *)(v100 + 144) == 0LL;
        else
LABEL_358:
          v174 = 0;
        *(_BYTE *)(p_Signature + 41) = *(_BYTE *)(p_Signature + 41) & 0xFB | (4 * v174);
      }
      if ( *(_QWORD *)(p_Signature + 224) == v102 )
      {
        if ( v102 )
        {
          if ( *(_DWORD *)v102 == 1634496585 )
          {
            if ( *(_DWORD *)(v102 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v102);
            }
            else
            {
              v103 = *(_QWORD *)(v102 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v103
                                                + (unsigned int)(*(_DWORD *)(v103 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v103 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(v102);
              }
            }
          }
          else if ( *(_DWORD *)v102 == 1701736521 )
          {
            v162 = *(_DWORD *)(v102 + 4);
            if ( v162 == 2 )
            {
              v162 = 2;
              if ( (*(_BYTE *)(v102 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v102 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v102 + 8) + 336LL) + 56LL));
                v162 = *(_DWORD *)(v102 + 4);
              }
            }
            if ( v162 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v102);
          }
        }
        *(_DWORD *)(p_Signature + 24) = v219;
      }
      else
      {
        v175 = *(_DWORD **)(p_Signature + 224);
        v176 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v177 = (v176 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v176) >> 1)) >> 8;
        *(_DWORD *)(p_Signature + 144) = v177 - 2;
        if ( v175 )
        {
          if ( *v175 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v175);
          }
          else if ( *v175 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v175);
          }
        }
        v210 = *(_DWORD *)(p_Signature + 40);
        LOBYTE(v210) = v210 & 0xE7;
        *(_DWORD *)(p_Signature + 40) = v210;
        *(_QWORD *)(p_Signature + 224) = v102;
        if ( v102 && *(_DWORD *)v102 == 1701736521 )
          v178 = *(_DWORD *)(*(_QWORD *)(v102 + 16) + 84LL);
        else
          v178 = 1500;
        *(_DWORD *)(p_Signature + 148) = v178;
        *(_DWORD *)(p_Signature + 152) = 0;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        *(_DWORD *)(p_Signature + 176) = 0;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        if ( *(_QWORD *)(p_Signature + 200) || *(_QWORD *)(p_Signature + 192) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
          v179 = *(_QWORD *)(p_Signature + 200);
          if ( v179 )
            *(_DWORD *)(v179 + 4) = 0;
          v180 = *(_QWORD *)(p_Signature + 192);
          if ( v180 )
            *(_DWORD *)(v180 + 4) = 0;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
        }
        *(_DWORD *)(p_Signature + 24) = v219;
        *(_DWORD *)(p_Signature + 32) = v177 - 1;
        _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 28));
        IppMarkPathDirty(p_Signature);
        IppDeferUpdatePathOffloadState();
      }
    }
  }
  else
  {
LABEL_120:
    p_Signature = IppAllocatePathUnderLock(v14, *((unsigned int *)v13 + 6), v12, v43, v13[1], v13[2], v219);
    if ( !p_Signature )
    {
      NextHopAtDpcHelper = -1073741670;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *a10 = 0LL;
      goto LABEL_16;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  NextHopAtDpcHelper = v197;
LABEL_122:
  if ( NextHopAtDpcHelper < 0 )
  {
    *a10 = 0LL;
    if ( !p_Signature )
      goto LABEL_16;
    v25 = *(_DWORD *)(p_Signature + 136) == 0;
    *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v25 )
      KeBugCheck(0x1Cu);
    goto LABEL_398;
  }
  if ( NextHopAtDpcHelper != 259 )
  {
    v26 = a10;
    goto LABEL_15;
  }
  if ( p_Signature )
  {
    v25 = *(_DWORD *)(p_Signature + 136) == 0;
    *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v25 )
      KeBugCheck(0x1Cu);
LABEL_398:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(p_Signature);
      FsbFree(p_Signature);
    }
  }
LABEL_16:
  if ( v190 != 0xFF )
    KeLowerIrql(v190);
  if ( *v13 )
    *((_BYTE *)v13 + 88) |= 2u;
  v27 = v13[1];
  if ( v27 )
  {
    if ( *(_DWORD *)v27 == 1634496585 )
    {
      if ( *(_DWORD *)(v27 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v13[1]);
      }
      else
      {
        v107 = *(_QWORD *)(v27 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v107
                                          + (unsigned int)(*(_DWORD *)(v107 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v107 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v107 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v27);
        }
      }
    }
    else if ( *(_DWORD *)v27 == 1701736521 )
    {
      v95 = *(_DWORD *)(v27 + 4);
      if ( v95 == 2 )
      {
        v95 = 2;
        if ( (*(_BYTE *)(v27 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 336LL) + 56LL));
          v95 = *(_DWORD *)(v27 + 4);
        }
      }
      if ( v95 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v27);
    }
    v13[1] = 0LL;
  }
  v28 = v13[2];
  if ( v28 )
  {
    v255 = v13[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v255);
    v13[2] = 0LL;
  }
  *((_DWORD *)v13 + 6) = 0;
  return (unsigned int)NextHopAtDpcHelper;
}
