/*
 * XREFs of IppFindOrCreatePath @ 0x1C0078030
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppRouteToDestination @ 0x1C00C9D20 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppAllocatePathUnderLock @ 0x1C0098718 (IppAllocatePathUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppLogRouteLookupEvent @ 0x1C017B990 (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017BF20 (IppLogSrcAddrLookupEvent.c)
 *     WPP_SF__IPV4_qd @ 0x1C017E6F4 (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C017E804 (WPP_SF__IPV6_qd.c)
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, IN6_ADDR *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  size_t v12; // rsi
  unsigned int v13; // ebx
  __int64 LockArray_high; // rcx
  __int64 v15; // rax
  volatile signed __int32 *v16; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v18; // rbx
  const void *Signature; // rcx
  __int64 PathUnderLock; // rsi
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r8d
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // r13
  __int64 *v27; // r13
  __int64 v28; // rdi
  unsigned int v29; // esi
  char v31; // al
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 *v37; // rcx
  __int64 v38; // rcx
  int v39; // ebx
  __int64 (__fastcall *v40)(IN6_ADDR *); // rax
  int v41; // eax
  IN6_ADDR *v42; // r10
  __int64 v43; // r11
  IN6_ADDR *v44; // rdi
  unsigned int v45; // edx
  IN6_ADDR *v46; // r9
  unsigned int v47; // ebx
  char *v48; // r8
  char v49; // cl
  UCHAR v50; // al
  IN6_ADDR *v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rdx
  IN6_ADDR *v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdi
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // r9
  int v61; // r8d
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // ebx
  __int64 (__fastcall *v66)(IN6_ADDR *); // rax
  char *v67; // r13
  IN6_ADDR *v68; // r15
  char *v69; // r10
  __int64 v70; // r11
  unsigned int v71; // edx
  char *v72; // r9
  unsigned int v73; // ebx
  IN6_ADDR *v74; // r8
  UCHAR v75; // cl
  char v76; // al
  unsigned __int64 v77; // rax
  __int64 v78; // r13
  _RTL_AVL_TABLE **v79; // rbx
  int v80; // edi
  __int64 v81; // r15
  int v82; // r14d
  int v83; // esi
  _RTL_AVL_TABLE *v84; // rcx
  __int64 v85; // rax
  __int64 v86; // r8
  __int64 v87; // rbx
  __int64 v88; // rcx
  size_t v89; // rcx
  size_t v90; // r8
  int v91; // ecx
  __int64 v92; // r8
  __int64 v93; // rcx
  int v94; // ebx
  __int64 (__fastcall *v95)(IN6_ADDR *); // rax
  int v96; // eax
  int v97; // ecx
  int v98; // edx
  int v99; // eax
  char *v100; // r10
  __int64 v101; // r11
  size_t v102; // rdi
  unsigned int v103; // edx
  char *v104; // r9
  unsigned int v105; // ebx
  IN6_ADDR *v106; // r8
  UCHAR v107; // cl
  char v108; // al
  char *v109; // rcx
  unsigned __int64 v110; // rax
  __int64 v111; // rbx
  IN6_ADDR *v112; // rax
  __int64 v113; // rbx
  IN6_ADDR *v114; // rsi
  __int64 v115; // rax
  USHORT *v116; // rdi
  __int64 v117; // rdx
  int v118; // eax
  __int64 v119; // r9
  int v120; // r8d
  int v121; // eax
  _DWORD *v122; // rax
  __int64 v123; // rcx
  int v124; // ebx
  __int64 (__fastcall *v125)(IN6_ADDR *); // rax
  char *v126; // r13
  IN6_ADDR *v127; // r14
  char *v128; // r10
  __int64 v129; // r11
  unsigned int v130; // edx
  char *v131; // r9
  unsigned int v132; // ebx
  IN6_ADDR *v133; // r8
  UCHAR v134; // cl
  char v135; // al
  unsigned __int64 v136; // rax
  int v137; // r13d
  _RTL_AVL_TABLE **v138; // rbx
  __int64 v139; // rdi
  __int64 v140; // r14
  int v141; // r15d
  int v142; // esi
  _RTL_AVL_TABLE *v143; // rcx
  size_t v144; // rax
  __int64 v145; // r8
  __int64 v146; // rbx
  __int64 v147; // rcx
  size_t v148; // rbx
  __int64 v149; // rax
  __int64 v150; // rcx
  int v151; // eax
  unsigned int v152; // ebx
  size_t v153; // r14
  unsigned int v154; // edi
  int v155; // edx
  _DWORD *v156; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v157; // rax
  __int64 v158; // r8
  signed __int64 v159; // rdx
  __int64 v160; // rbx
  _DWORD *v161; // rcx
  int v162; // ecx
  __int64 v163; // r8
  __int64 v164; // r8
  __int64 v165; // r8
  int v166; // ecx
  int v167; // edx
  int v168; // eax
  __int64 v169; // rbx
  __int64 v170; // rcx
  int v171; // ebx
  __int64 (__fastcall *v172)(IN6_ADDR *); // rax
  int v173; // ecx
  int v174; // edx
  int v175; // eax
  char *v176; // r10
  __int64 v177; // r11
  char *v178; // rdi
  unsigned int v179; // edx
  char *v180; // r9
  unsigned int v181; // ebx
  IN6_ADDR *v182; // r8
  UCHAR v183; // cl
  char v184; // al
  char *v185; // rax
  unsigned __int64 v186; // rax
  __int64 v187; // rsi
  int v188; // r13d
  __int64 v189; // rdi
  int v190; // r14d
  int v191; // r15d
  _RTL_AVL_TABLE **v192; // rbx
  _RTL_AVL_TABLE *v193; // rcx
  IN6_ADDR *v194; // rax
  __int64 v195; // r8
  _DWORD *NextHopFromPath; // rbx
  __int64 v197; // r9
  _RTL_AVL_TABLE *v198; // rcx
  __int64 v199; // rdx
  IN6_ADDR *v200; // rax
  _RTL_AVL_TABLE *v201; // rcx
  __int64 AllocateRoutine_low; // rdx
  char *v203; // rax
  _RTL_AVL_TABLE *v204; // rcx
  __int64 v205; // rdx
  char *v206; // rax
  __int64 v207; // r9
  __int64 v208; // r8
  unsigned int v209; // r8d
  _DWORD *v210; // rax
  __int64 v211; // rcx
  bool v212; // dl
  _DWORD *v213; // rcx
  __int64 v214; // rdx
  unsigned __int64 v215; // rdi
  __int64 v216; // rcx
  int v217; // ecx
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // rdx
  __int64 v221; // rdx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  int Buffer; // [rsp+30h] [rbp-D0h]
  size_t v224; // [rsp+38h] [rbp-C8h]
  KIRQL v225; // [rsp+50h] [rbp-B0h]
  KIRQL v226; // [rsp+50h] [rbp-B0h]
  KIRQL v227; // [rsp+50h] [rbp-B0h]
  KIRQL v228; // [rsp+50h] [rbp-B0h]
  KIRQL v229; // [rsp+50h] [rbp-B0h]
  char v230; // [rsp+51h] [rbp-AFh]
  __int64 v231; // [rsp+58h] [rbp-A8h] BYREF
  KIRQL v232; // [rsp+60h] [rbp-A0h]
  KIRQL v233; // [rsp+61h] [rbp-9Fh]
  unsigned int v234; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v235; // [rsp+68h] [rbp-98h]
  IN6_ADDR *v236; // [rsp+70h] [rbp-90h]
  size_t v237; // [rsp+78h] [rbp-88h]
  size_t Size; // [rsp+80h] [rbp-80h]
  __int64 v239; // [rsp+88h] [rbp-78h]
  int NextHopAtDpcHelper; // [rsp+90h] [rbp-70h]
  __int64 v241; // [rsp+98h] [rbp-68h]
  __int64 v242; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v243; // [rsp+A8h] [rbp-58h]
  __int64 v244; // [rsp+B0h] [rbp-50h]
  int v245; // [rsp+B8h] [rbp-48h]
  size_t v246; // [rsp+C0h] [rbp-40h]
  size_t v247; // [rsp+C8h] [rbp-38h]
  int v248[2]; // [rsp+D0h] [rbp-30h]
  int v249[2]; // [rsp+D8h] [rbp-28h]
  __int64 v250; // [rsp+E0h] [rbp-20h]
  size_t v251; // [rsp+E8h] [rbp-18h]
  __int64 *v252; // [rsp+F0h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v253; // [rsp+F8h] [rbp-8h]
  int v254[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v255; // [rsp+108h] [rbp+8h]
  __int64 v256; // [rsp+110h] [rbp+10h]
  int v257[2]; // [rsp+118h] [rbp+18h] BYREF
  int v258; // [rsp+120h] [rbp+20h] BYREF
  int v259; // [rsp+124h] [rbp+24h] BYREF
  int v260; // [rsp+128h] [rbp+28h] BYREF
  int v261; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v262; // [rsp+130h] [rbp+30h] BYREF
  int v263; // [rsp+134h] [rbp+34h] BYREF
  int v264; // [rsp+138h] [rbp+38h] BYREF
  int v265; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v266; // [rsp+140h] [rbp+40h] BYREF
  int v267; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v268; // [rsp+148h] [rbp+48h]
  int v269[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v270; // [rsp+158h] [rbp+58h]
  int v271[2]; // [rsp+160h] [rbp+60h] BYREF
  int v272[2]; // [rsp+168h] [rbp+68h] BYREF
  int v273; // [rsp+170h] [rbp+70h]
  int v274; // [rsp+174h] [rbp+74h]
  int v275; // [rsp+178h] [rbp+78h]
  int v276; // [rsp+17Ch] [rbp+7Ch]
  int v277; // [rsp+180h] [rbp+80h]
  int v278[2]; // [rsp+188h] [rbp+88h]
  __int64 v279; // [rsp+190h] [rbp+90h] BYREF
  char *v280; // [rsp+198h] [rbp+98h]
  __int64 v281; // [rsp+1A0h] [rbp+A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1A8h] [rbp+A8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v283; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v285; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v286; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v287; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v288; // [rsp+238h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v289; // [rsp+250h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v290; // [rsp+268h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v291; // [rsp+280h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE v292; // [rsp+298h] [rbp+198h] BYREF
  struct _KLOCK_QUEUE_HANDLE v293; // [rsp+2B0h] [rbp+1B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v294; // [rsp+2C8h] [rbp+1C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v295; // [rsp+2E0h] [rbp+1E0h] BYREF
  IN6_ADDR v296; // [rsp+2F8h] [rbp+1F8h] BYREF
  IN6_ADDR v297; // [rsp+308h] [rbp+208h] BYREF
  IN6_ADDR v298; // [rsp+318h] [rbp+218h] BYREF
  IN6_ADDR v299; // [rsp+328h] [rbp+228h] BYREF
  IN6_ADDR v300; // [rsp+338h] [rbp+238h] BYREF
  ULONG RestartKey[8]; // [rsp+348h] [rbp+248h] BYREF
  ULONG v302[8]; // [rsp+368h] [rbp+268h] BYREF
  ULONG v303[8]; // [rsp+388h] [rbp+288h] BYREF

  v6 = a1;
  v7 = a5;
  v256 = a1;
  v252 = a6;
  v9 = a3;
  v10 = *(_QWORD *)(a1 + 40);
  v245 = *(_DWORD *)(a1 + 20);
  v280 = (char *)v10;
  v11 = *(_QWORD *)(v10 + 16);
  v235 = a3;
  NextHopAtDpcHelper = 0;
  v230 = 0;
  v12 = *(unsigned __int16 *)(v11 + 6);
  v231 = 0LL;
  v242 = 0LL;
  v234 = 0;
  v270 = a4;
  v255 = a5;
  v232 = -1;
  v13 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, (unsigned int)v12) | 0x80000000;
  v233 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = (unsigned int)LockArray_high & *(_DWORD *)(v6 + 776);
  v239 = LockArray_high;
  v16 = (volatile signed __int32 *)(((v15 + 1) << 6) + v6 + 768);
  _InterlockedIncrement(v16);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 768)) )
  {
    _InterlockedDecrement(v16);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 768), &v286);
    _InterlockedIncrement(v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v286);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), v13, &Context);
  if ( NextEntryHashTable )
  {
    v18 = v12;
    do
    {
      Signature = (const void *)NextEntryHashTable[-2].Signature;
      PathUnderLock = (__int64)&NextEntryHashTable[-2];
      v253 = NextEntryHashTable - 2;
      if ( memcmp(Signature, a2, v18) )
        goto LABEL_23;
      v21 = *(_QWORD *)PathUnderLock;
      v22 = *(_DWORD *)(v6 + 20);
      v23 = *(_DWORD *)(PathUnderLock + 24);
      v24 = *(_QWORD *)(*(_QWORD *)PathUnderLock + 8LL);
      if ( (*(_BYTE *)(PathUnderLock + 41) & 2) != 0 )
        goto LABEL_23;
      if ( a5 )
      {
        v25 = a5 == v21;
      }
      else
      {
        v31 = *(_BYTE *)(PathUnderLock + 40);
        if ( (v31 & 1) != 0 && v22 == v23 )
          goto LABEL_23;
        if ( v270 )
        {
          if ( v270 != v24 )
            goto LABEL_23;
        }
        else
        {
          if ( (v31 & 2) != 0 && v22 == v23 )
            goto LABEL_23;
          if ( (v9 & 0xFFFFFFF) != 0 )
          {
            v32 = v9 >> 28;
            if ( (unsigned int)v32 <= 1 )
            {
              v33 = *(_DWORD *)(v24 + 8);
            }
            else if ( (unsigned int)v32 < 0xE )
            {
              v33 = *(_DWORD *)(v24 + 4 * v32 + 768) & 0xFFFFFFF;
            }
            else
            {
              v33 = **(_DWORD **)v24;
            }
            if ( (v9 & 0xFFFFFFF) != v33 )
              goto LABEL_23;
          }
          else if ( (v31 & 4) != 0 && v22 == v23 )
          {
            goto LABEL_23;
          }
        }
        v25 = (*(_BYTE *)(v21 + 56) & 1) == 0;
      }
      if ( v25 && v22 == v23 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 80));
        *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_12;
      }
LABEL_23:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &Context);
    }
    while ( NextEntryHashTable );
  }
  PathUnderLock = 0LL;
  v253 = 0LL;
LABEL_12:
  v26 = v6 + 768;
  _InterlockedDecrement((volatile signed __int32 *)(v6
                                                  + 768
                                                  + ((((unsigned int)v239 & *(_DWORD *)(v6 + 776)) + 1LL) << 6)));
  KeLowerIrql(v233);
  if ( PathUnderLock )
  {
    v27 = v252;
    *v252 = PathUnderLock;
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((_QWORD *)PathUnderLock);
      if ( a5 )
        v197 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v197) = 0;
      IppLogRouteLookupEvent(
        v6,
        (unsigned int)"IppFindPath",
        (_DWORD)a2,
        v197,
        v270,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(PathUnderLock + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
        }
        else if ( *NextHopFromPath == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)NextHopFromPath);
        }
      }
    }
    v28 = v231;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v232 = KfRaiseIrql(2u);
    v34 = v270;
    LOBYTE(DeleteCount) = v230 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v6,
                           v270,
                           (_DWORD)a2,
                           v9,
                           v7,
                           DeleteCount,
                           Buffer,
                           (__int64)&v231,
                           (__int64)&v242,
                           (__int64)&v234);
    if ( NextHopAtDpcHelper < 0 )
    {
      if ( v280 == &Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v220 = 0xFFFFFFFFLL;
          if ( v34 )
            v220 = *(unsigned int *)(v34 + 8);
          WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v220, v35, a2, v7, v220);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v221 = 0xFFFFFFFFLL;
        if ( v34 )
          v221 = *(unsigned int *)(v34 + 8);
        WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v221, v35, a2, v7, v221);
      }
      v28 = v231;
LABEL_232:
      v27 = v252;
      if ( NextHopAtDpcHelper < 0 )
      {
        *v252 = 0LL;
        if ( PathUnderLock )
        {
          v25 = *(_DWORD *)(PathUnderLock + 80) == 0;
          *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v25 )
            goto LABEL_418;
          if ( !_InterlockedDecrement((volatile signed __int32 *)(PathUnderLock + 80)) )
          {
            IppCleanupPathForReuse(PathUnderLock);
            FsbFree(PathUnderLock);
          }
          v28 = v231;
        }
        goto LABEL_16;
      }
LABEL_15:
      *v27 = PathUnderLock;
LABEL_16:
      v29 = NextHopAtDpcHelper;
      goto LABEL_17;
    }
    v36 = v34;
    v230 = 0;
    v251 = v7;
    v243 = v34;
    v25 = *(_DWORD *)v231 == 1634496585;
    v237 = 0LL;
    v250 = v231;
    if ( v25 && *(_DWORD *)(v231 + 24) == 4 )
    {
      v36 = *(_QWORD *)(v231 + 8);
      v243 = v36;
    }
    v37 = *(__int64 **)(v231 + 8);
    v244 = (__int64)v37;
    if ( v7 )
    {
      v92 = *(_QWORD *)(v7 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v92
                                        + (unsigned int)(*(_DWORD *)(v92 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v92 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v92 + 24), 2uLL);
LABEL_118:
      *(_QWORD *)v254 = 0LL;
      v263 = 0;
      v262 = 0;
      v241 = *(_QWORD *)v244;
      v93 = *(_QWORD *)(v241 + 40);
      v94 = *(unsigned __int16 *)(*(_QWORD *)(v93 + 16) + 6LL);
      v95 = *(__int64 (__fastcall **)(IN6_ADDR *))(v93 + 160);
      LODWORD(v247) = v94;
      v96 = v95(a2);
      v236 = a2;
      LODWORD(v237) = v96;
      Size = 0LL;
      if ( v94 != 16 )
      {
        v97 = *(_DWORD *)a2->u.Byte;
        v98 = *(_DWORD *)a2->u.Byte >> 8;
        v99 = HIWORD(*(_DWORD *)a2->u.Byte);
        v297 = in6addr_v4mappedprefix;
        v297.u.Byte[12] = v97;
        v297.u.Byte[14] = v99;
        v277 = v97;
        v297.u.Byte[15] = HIBYTE(v97);
        v236 = &v297;
        v297.u.Byte[13] = v98;
      }
      v227 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C0202EE8);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0202EE8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v289);
        _InterlockedIncrement(&dword_1C0202EE8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v289);
      }
      if ( !dword_1C0202EF0 )
        goto LABEL_332;
      v100 = (char *)qword_1C0202EF8;
      v101 = (unsigned int)dword_1C0202EF0;
      v102 = Size;
      do
      {
        v103 = *((_DWORD *)v100 + 4);
        v104 = v100;
        v105 = v103;
        v106 = v236;
        if ( v103 <= 8 )
        {
LABEL_127:
          if ( (!v103 || v106->u.Byte[0] >> (8 - v103) == (unsigned __int8)*v104 >> (8 - v103))
            && (!v102 || *(_DWORD *)(v102 + 16) < v105) )
          {
            v102 = (size_t)v100;
          }
        }
        else
        {
          while ( 1 )
          {
            v107 = v106->u.Byte[0];
            v106 = (IN6_ADDR *)((char *)v106 + 1);
            v108 = *v104++;
            if ( v107 != v108 )
              break;
            v103 -= 8;
            if ( v103 <= 8 )
              goto LABEL_127;
          }
        }
        v100 += 28;
        --v101;
      }
      while ( v101 );
      v6 = v256;
      Size = v102;
      v109 = (char *)v102;
      v9 = v235;
      if ( !v109 )
LABEL_332:
        v109 = (char *)&NullPrefixPolicy;
      v110 = *(_QWORD *)(v109 + 20);
      _InterlockedDecrement(&dword_1C0202EE8);
      *(_QWORD *)v248 = HIDWORD(v110);
      KeLowerIrql(v227);
      v111 = v241 + 144;
      _InterlockedIncrement((volatile signed __int32 *)(v241 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v111) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v111 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v111, &v285);
        _InterlockedIncrement((volatile signed __int32 *)(v111 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v285);
      }
      v112 = *(IN6_ADDR **)(v241 + 160);
      v236 = v112;
      if ( v112 == (IN6_ADDR *)(v241 + 160) )
      {
LABEL_184:
        v148 = v251;
        _InterlockedDecrement((volatile signed __int32 *)(v241 + 152));
        if ( *(_QWORD *)v254 == v148 )
        {
          if ( v243 != v244 )
            LOBYTE(v234) = v234 | 2;
        }
        else
        {
          LOBYTE(v234) = v234 | 1;
        }
        if ( *(_QWORD *)v254 )
          IppDereferenceLocalAddress(*(__int64 *)v254);
        v149 = *(_QWORD *)(v148 + 16);
        v90 = v148;
        v237 = v148;
        v150 = *(_DWORD *)(v149 + 8) >> 28;
        if ( (unsigned int)v150 <= 1 )
        {
          v54 = *(unsigned int *)(v244 + 8);
        }
        else if ( (unsigned int)v150 < 0xE )
        {
          v54 = *(_DWORD *)(v244 + 4 * v150 + 768) & 0xFFFFFFF;
        }
        else
        {
          v54 = **(unsigned int **)v244;
        }
        if ( (unsigned int)v150 <= 1 )
        {
          v151 = *(_DWORD *)(v243 + 8);
        }
        else if ( (unsigned int)v150 < 0xE )
        {
          v151 = *(_DWORD *)(v243 + 4LL * (unsigned int)v150 + 768) & 0xFFFFFFF;
        }
        else
        {
          v151 = **(_DWORD **)v243;
        }
        v89 = v148;
        if ( (_DWORD)v54 != v151 )
        {
          IppDereferenceLocalAddress(v148);
          v90 = 0LL;
          v230 = 1;
          v237 = 0LL;
          v89 = v148;
        }
        goto LABEL_197;
      }
      v113 = v250;
      v114 = v112;
      while ( 1 )
      {
        v115 = *(_QWORD *)(v113 + 8);
        v116 = &v114[-11].u.Word[4];
        v239 = (__int64)&v114[-11].u.Word[4];
        v117 = *(_QWORD *)(*(_QWORD *)v115 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)&v114[-11].u.Word[4] + 40LL) != v117 )
          goto LABEL_182;
        v118 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v117 + 160))(a2);
        v119 = *(_QWORD *)(v113 + 8);
        if ( v118 <= 1 )
          v120 = *(_DWORD *)(v119 + 8);
        else
          v120 = v118 < 14 ? *(_DWORD *)(v119 + 4LL * (v118 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v119;
        if ( v118 <= 1 )
          v121 = *((_DWORD *)v116 + 2);
        else
          v121 = v118 < 14 ? *(_DWORD *)&v116[2 * v118 + 384] & 0xFFFFFFF : **(_DWORD **)v116;
        if ( v121 != v120 || v116 != (USHORT *)v119 && (v116[200] & 0x30) == 0 )
          goto LABEL_182;
        _InterlockedIncrement((volatile signed __int32 *)v116 + 98);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v116 + 48) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v116 + 98);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v116 + 48, &v290);
          _InterlockedIncrement((volatile signed __int32 *)v116 + 98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v290);
        }
        v122 = *(_DWORD **)v116;
        *(_QWORD *)v272 = 0LL;
        v260 = 0;
        v261 = 0;
        v123 = *((_QWORD *)v122 + 5);
        v124 = *(unsigned __int16 *)(*(_QWORD *)(v123 + 16) + 6LL);
        v125 = *(__int64 (__fastcall **)(IN6_ADDR *))(v123 + 160);
        LODWORD(Size) = v124;
        v126 = 0LL;
        LODWORD(v246) = v125(a2);
        v127 = a2;
        if ( v124 != 16 )
        {
          v127 = &v298;
          v276 = *(_DWORD *)a2->u.Byte;
          v298 = in6addr_v4mappedprefix;
          *(_DWORD *)&v298.u.Word[6] = v276;
        }
        v228 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C0202EE8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0202EE8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v291);
          _InterlockedIncrement(&dword_1C0202EE8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v291);
        }
        if ( !dword_1C0202EF0 )
          goto LABEL_335;
        v128 = (char *)qword_1C0202EF8;
        v129 = (unsigned int)dword_1C0202EF0;
        do
        {
          v130 = *((_DWORD *)v128 + 4);
          v131 = v128;
          v132 = v130;
          v133 = v127;
          if ( v130 <= 8 )
          {
LABEL_158:
            if ( (!v130 || v133->u.Byte[0] >> (8 - v130) == (unsigned __int8)*v131 >> (8 - v130))
              && (!v126 || *((_DWORD *)v126 + 4) < v132) )
            {
              v126 = v128;
            }
          }
          else
          {
            while ( 1 )
            {
              v134 = v133->u.Byte[0];
              v133 = (IN6_ADDR *)((char *)v133 + 1);
              v135 = *v131++;
              if ( v134 != v135 )
                break;
              v130 -= 8;
              if ( v130 <= 8 )
                goto LABEL_158;
            }
          }
          v128 += 28;
          --v129;
        }
        while ( v129 );
        if ( !v126 )
LABEL_335:
          v126 = (char *)&NullPrefixPolicy;
        v136 = *(_QWORD *)(v126 + 20);
        _InterlockedDecrement(&dword_1C0202EE8);
        *(_QWORD *)v249 = HIDWORD(v136);
        KeLowerIrql(v228);
        memset(v302, 0, sizeof(v302));
        v137 = v249[0];
        v138 = (_RTL_AVL_TABLE **)(v116 + 300);
        v139 = v231;
        v140 = v239;
        v141 = Size;
        v142 = v246;
        do
        {
          if ( v138[1] )
          {
            v143 = *(_RTL_AVL_TABLE **)&v302[2];
            if ( !*(_QWORD *)&v302[2] )
              v143 = *v138;
            if ( v143 == (_RTL_AVL_TABLE *)v138 )
              *(_QWORD *)&v302[2] = 0LL;
            else
              *(_QWORD *)&v302[2] = v143->BalancedRoot.Parent;
            v144 = 0LL;
            if ( v143 != (_RTL_AVL_TABLE *)v138 )
              v144 = (size_t)v143;
          }
          else
          {
            v201 = *v138;
            AllocateRoutine_low = LODWORD((*v138)->AllocateRoutine);
            LODWORD(Size) = (*v138)->FreeRoutine;
            *(_QWORD *)v249 = AllocateRoutine_low;
            v203 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             v201,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&v302[2],
                             v302,
                             (char *)&v302[4] - AllocateRoutine_low);
            v246 = (size_t)v203;
            if ( !v203 )
              break;
            memmove(&v302[4], &v203[*(_QWORD *)v249], (unsigned int)Size);
            v144 = v246 - 32;
          }
          if ( !v144 )
            break;
          LODWORD(v224) = v141;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (int)v144 - 72,
                                (int)v272,
                                (int)&v261,
                                (int)&v260,
                                a2,
                                v142,
                                v137,
                                v224,
                                v140,
                                v139) != 1 );
        v114 = v236;
        if ( *(_QWORD *)v272 )
        {
          v145 = *(_QWORD *)(*(_QWORD *)v272 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v145
                                            + (unsigned int)(*(_DWORD *)(v145 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v145 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v145 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v140 + 392));
        v146 = *(_QWORD *)v272;
        if ( *(_QWORD *)v272 )
          break;
LABEL_181:
        v113 = v250;
LABEL_182:
        v114 = *(IN6_ADDR **)v114->u.Byte;
        v236 = v114;
        if ( v114 == (IN6_ADDR *)(v241 + 160) )
        {
LABEL_183:
          v6 = v256;
          v9 = v235;
          PathUnderLock = (__int64)v253;
          v7 = v255;
          v26 = v256 + 768;
          goto LABEL_184;
        }
      }
      *(_QWORD *)v249 = *(_QWORD *)v254;
      LODWORD(v224) = v247;
      LODWORD(Size) = IppUpdateBestSourceAddress(
                        v272[0],
                        (int)v254,
                        (int)&v263,
                        (int)&v262,
                        a2,
                        v237,
                        v248[0],
                        v224,
                        v244,
                        v231);
      if ( *(_QWORD *)v254 == v146 )
      {
        v147 = *(_QWORD *)v249;
        if ( !*(_QWORD *)v249 )
          goto LABEL_180;
      }
      else
      {
        v147 = v146;
      }
      IppDereferenceLocalAddress(v147);
LABEL_180:
      if ( (_DWORD)Size == 1 )
        goto LABEL_183;
      goto LABEL_181;
    }
    if ( v36 )
    {
      v169 = v36 + 384;
      v229 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v169 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v169) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v169 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v169, &v287);
        _InterlockedIncrement((volatile signed __int32 *)(v169 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v287);
      }
      *(_QWORD *)v271 = 0LL;
      v258 = 0;
      v259 = 0;
      v170 = *(_QWORD *)(*(_QWORD *)v243 + 40LL);
      v171 = *(unsigned __int16 *)(*(_QWORD *)(v170 + 16) + 6LL);
      v172 = *(__int64 (__fastcall **)(IN6_ADDR *))(v170 + 160);
      LODWORD(v246) = v171;
      LODWORD(Size) = v172(a2);
      v236 = a2;
      v241 = 0LL;
      if ( v171 != 16 )
      {
        v173 = *(_DWORD *)a2->u.Byte;
        v174 = *(_DWORD *)a2->u.Byte >> 8;
        v175 = HIWORD(*(_DWORD *)a2->u.Byte);
        v296 = in6addr_v4mappedprefix;
        v296.u.Byte[12] = v173;
        v296.u.Byte[14] = v175;
        v273 = v173;
        v296.u.Byte[15] = HIBYTE(v173);
        v236 = &v296;
        v296.u.Byte[13] = v174;
      }
      v233 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C0202EE8);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0202EE8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v288);
        _InterlockedIncrement(&dword_1C0202EE8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v288);
      }
      if ( !dword_1C0202EF0 )
        goto LABEL_329;
      v176 = (char *)qword_1C0202EF8;
      v177 = (unsigned int)dword_1C0202EF0;
      v178 = (char *)v241;
      do
      {
        v179 = *((_DWORD *)v176 + 4);
        v180 = v176;
        v181 = v179;
        v182 = v236;
        if ( v179 <= 8 )
        {
LABEL_279:
          if ( (!v179 || v182->u.Byte[0] >> (8 - v179) == (unsigned __int8)*v180 >> (8 - v179))
            && (!v178 || *((_DWORD *)v178 + 4) < v181) )
          {
            v178 = v176;
          }
        }
        else
        {
          while ( 1 )
          {
            v183 = v182->u.Byte[0];
            v182 = (IN6_ADDR *)((char *)v182 + 1);
            v184 = *v180++;
            if ( v183 != v184 )
              break;
            v179 -= 8;
            if ( v179 <= 8 )
              goto LABEL_279;
          }
        }
        v176 += 28;
        --v177;
      }
      while ( v177 );
      v185 = v178;
      if ( !v178 )
LABEL_329:
        v185 = (char *)&NullPrefixPolicy;
      v186 = *(_QWORD *)(v185 + 20);
      _InterlockedDecrement(&dword_1C0202EE8);
      v239 = HIDWORD(v186);
      KeLowerIrql(v233);
      memset(RestartKey, 0, sizeof(RestartKey));
      v187 = v243;
      v188 = v239;
      v189 = v231;
      v190 = v246;
      v191 = Size;
      v192 = (_RTL_AVL_TABLE **)(v243 + 600);
      do
      {
        if ( v192[1] )
        {
          v193 = *(_RTL_AVL_TABLE **)&RestartKey[2];
          if ( !*(_QWORD *)&RestartKey[2] )
            v193 = *v192;
          if ( v193 == (_RTL_AVL_TABLE *)v192 )
            *(_QWORD *)&RestartKey[2] = 0LL;
          else
            *(_QWORD *)&RestartKey[2] = v193->BalancedRoot.Parent;
          v194 = 0LL;
          if ( v193 != (_RTL_AVL_TABLE *)v192 )
            v194 = (IN6_ADDR *)v193;
        }
        else
        {
          v198 = *v192;
          v199 = LODWORD((*v192)->AllocateRoutine);
          LODWORD(Size) = (*v192)->FreeRoutine;
          v239 = v199;
          v200 = (IN6_ADDR *)RtlEnumerateGenericTableLikeADirectory(
                               v198,
                               0LL,
                               0LL,
                               1u,
                               (PVOID *)&RestartKey[2],
                               RestartKey,
                               (char *)&RestartKey[4] - v199);
          v236 = v200;
          if ( !v200 )
            break;
          memmove(&RestartKey[4], &v200->u.Byte[v239], (unsigned int)Size);
          v194 = v236 - 2;
        }
        if ( !v194 )
          break;
        LODWORD(v224) = v190;
      }
      while ( (unsigned int)IppUpdateBestSourceAddress(
                              (int)v194 - 72,
                              (int)v271,
                              (int)&v259,
                              (int)&v258,
                              a2,
                              v191,
                              v188,
                              v224,
                              v187,
                              v189) != 1 );
      v6 = v256;
      v9 = v235;
      PathUnderLock = (__int64)v253;
      v7 = v255;
      v26 = v256 + 768;
      if ( *(_QWORD *)v271 )
      {
        v195 = *(_QWORD *)(*(_QWORD *)v271 + 32LL);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v195
                                          + (unsigned int)(*(_DWORD *)(v195 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v195 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v195 + 24), 2uLL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v243 + 392));
      KeLowerIrql(v229);
      v89 = *(_QWORD *)v271;
      v251 = *(_QWORD *)v271;
      if ( !*(_QWORD *)v271 )
      {
        v90 = v237;
        goto LABEL_197;
      }
      goto LABEL_118;
    }
    v241 = *v37;
    *(_QWORD *)v257 = 0LL;
    v267 = 0;
    v38 = *(_QWORD *)(v241 + 40);
    v266 = 0;
    v39 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
    v40 = *(__int64 (__fastcall **)(IN6_ADDR *))(v38 + 160);
    LODWORD(Size) = v39;
    v41 = v40(a2);
    v239 = (__int64)a2;
    LODWORD(v246) = v41;
    v236 = 0LL;
    if ( v39 != 16 )
    {
      v166 = *(_DWORD *)a2->u.Byte;
      v167 = *(_DWORD *)a2->u.Byte >> 8;
      v168 = HIWORD(*(_DWORD *)a2->u.Byte);
      v300 = in6addr_v4mappedprefix;
      v300.u.Byte[12] = v166;
      v300.u.Byte[14] = v168;
      v275 = v166;
      v300.u.Byte[15] = HIBYTE(v166);
      v239 = (__int64)&v300;
      v300.u.Byte[13] = v167;
    }
    v225 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C0202EE8);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C0202EE8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v292);
      _InterlockedIncrement(&dword_1C0202EE8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v292);
    }
    if ( !dword_1C0202EF0 )
      goto LABEL_342;
    v42 = (IN6_ADDR *)qword_1C0202EF8;
    v43 = (unsigned int)dword_1C0202EF0;
    v44 = v236;
    do
    {
      v45 = *(_DWORD *)v42[1].u.Byte;
      v46 = v42;
      v47 = v45;
      v48 = (char *)v239;
      if ( v45 <= 8 )
      {
LABEL_48:
        if ( (!v45 || (unsigned __int8)*v48 >> (8 - v45) == v46->u.Byte[0] >> (8 - v45))
          && (!v44 || *(_DWORD *)v44[1].u.Byte < v47) )
        {
          v44 = v42;
        }
      }
      else
      {
        while ( 1 )
        {
          v49 = *v48++;
          v50 = v46->u.Byte[0];
          v46 = (IN6_ADDR *)((char *)v46 + 1);
          if ( v49 != v50 )
            break;
          v45 -= 8;
          if ( v45 <= 8 )
            goto LABEL_48;
        }
      }
      v42 = (IN6_ADDR *)((char *)v42 + 28);
      --v43;
    }
    while ( v43 );
    v7 = v255;
    v236 = v44;
    v51 = v44;
    v9 = v235;
    if ( !v51 )
LABEL_342:
      v51 = (IN6_ADDR *)&NullPrefixPolicy;
    v52 = *(_QWORD *)&v51[1].u.Word[2];
    _InterlockedDecrement(&dword_1C0202EE8);
    *(_QWORD *)v278 = HIDWORD(v52);
    KeLowerIrql(v225);
    v53 = v241 + 144;
    _InterlockedIncrement((volatile signed __int32 *)(v241 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v53) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v53 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &v293);
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v293);
    }
    v55 = *(IN6_ADDR **)(v241 + 160);
    v236 = v55;
    if ( v55 != (IN6_ADDR *)(v241 + 160) )
    {
      v56 = v250;
      while ( 1 )
      {
        v57 = (__int64)&v55[-11].u.Word[4];
        v58 = *(_QWORD *)(v56 + 8);
        v239 = v57;
        v54 = *(_QWORD *)(*(_QWORD *)v58 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v57 + 40LL) != v54 )
          goto LABEL_99;
        v59 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v54 + 160))(a2);
        v60 = *(_QWORD *)(v56 + 8);
        v54 = (unsigned int)v59;
        if ( v59 <= 1 )
          v61 = *(_DWORD *)(v60 + 8);
        else
          v61 = v59 < 14 ? *(_DWORD *)(v60 + 4LL * (v59 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v60;
        if ( v59 <= 1 )
          v62 = *(_DWORD *)(v57 + 8);
        else
          v62 = v59 < 14 ? *(_DWORD *)(v57 + 4LL * (v59 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v57;
        if ( v62 != v61 || v57 != v60 && (*(_BYTE *)(v57 + 400) & 0x30) == 0 )
          goto LABEL_99;
        _InterlockedIncrement((volatile signed __int32 *)(v57 + 392));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v57 + 384)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v57 + 392));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 384), &v294);
          _InterlockedIncrement((volatile signed __int32 *)(v57 + 392));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v294);
        }
        v63 = *(_QWORD *)v57;
        *(_QWORD *)v269 = 0LL;
        v264 = 0;
        v265 = 0;
        v64 = *(_QWORD *)(v63 + 40);
        v65 = *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL);
        v66 = *(__int64 (__fastcall **)(IN6_ADDR *))(v64 + 160);
        LODWORD(v237) = v65;
        v67 = 0LL;
        LODWORD(v247) = v66(a2);
        v68 = a2;
        if ( v65 != 16 )
        {
          v68 = &v299;
          v274 = *(_DWORD *)a2->u.Byte;
          v299 = in6addr_v4mappedprefix;
          *(_DWORD *)&v299.u.Word[6] = v274;
        }
        v226 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C0202EE8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0202EE8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v295);
          _InterlockedIncrement(&dword_1C0202EE8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v295);
        }
        if ( !dword_1C0202EF0 )
          goto LABEL_345;
        v69 = (char *)qword_1C0202EF8;
        v70 = (unsigned int)dword_1C0202EF0;
        do
        {
          v71 = *((_DWORD *)v69 + 4);
          v72 = v69;
          v73 = v71;
          v74 = v68;
          if ( v71 <= 8 )
          {
LABEL_77:
            if ( (!v71 || v74->u.Byte[0] >> (8 - v71) == (unsigned __int8)*v72 >> (8 - v71))
              && (!v67 || *((_DWORD *)v67 + 4) < v73) )
            {
              v67 = v69;
            }
          }
          else
          {
            while ( 1 )
            {
              v75 = v74->u.Byte[0];
              v74 = (IN6_ADDR *)((char *)v74 + 1);
              v76 = *v72++;
              if ( v75 != v76 )
                break;
              v71 -= 8;
              if ( v71 <= 8 )
                goto LABEL_77;
            }
          }
          v69 += 28;
          --v70;
        }
        while ( v70 );
        if ( !v67 )
LABEL_345:
          v67 = (char *)&NullPrefixPolicy;
        v77 = *(_QWORD *)(v67 + 20);
        _InterlockedDecrement(&dword_1C0202EE8);
        *(_QWORD *)v248 = HIDWORD(v77);
        KeLowerIrql(v226);
        memset(v303, 0, sizeof(v303));
        v78 = v231;
        v79 = (_RTL_AVL_TABLE **)(v57 + 600);
        v80 = v248[0];
        v81 = v239;
        v82 = v237;
        v83 = v247;
        do
        {
          if ( v79[1] )
          {
            v84 = *(_RTL_AVL_TABLE **)&v303[2];
            if ( !*(_QWORD *)&v303[2] )
              v84 = *v79;
            if ( v84 == (_RTL_AVL_TABLE *)v79 )
              *(_QWORD *)&v303[2] = 0LL;
            else
              *(_QWORD *)&v303[2] = v84->BalancedRoot.Parent;
            v85 = 0LL;
            if ( v84 != (_RTL_AVL_TABLE *)v79 )
              v85 = (__int64)v84;
          }
          else
          {
            v204 = *v79;
            v205 = LODWORD((*v79)->AllocateRoutine);
            LODWORD(v237) = (*v79)->FreeRoutine;
            *(_QWORD *)v248 = v205;
            v206 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             v204,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&v303[2],
                             v303,
                             (char *)&v303[4] - v205);
            *(_QWORD *)v249 = v206;
            if ( !v206 )
              break;
            memmove(&v303[4], &v206[*(_QWORD *)v248], (unsigned int)v237);
            v85 = *(_QWORD *)v249 - 32LL;
          }
          if ( !v85 )
            break;
          LODWORD(v224) = v82;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (int)v85 - 72,
                                (int)v269,
                                (int)&v265,
                                (int)&v264,
                                a2,
                                v83,
                                v80,
                                v224,
                                v81,
                                v78) != 1 );
        if ( *(_QWORD *)v269 )
        {
          v86 = *(_QWORD *)(*(_QWORD *)v269 + 32LL);
          v54 = (unsigned int)(*(_DWORD *)(v86 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v86 + 20)));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v86 + v54), 2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v86 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v81 + 392));
        v87 = *(_QWORD *)v269;
        if ( *(_QWORD *)v269 )
          break;
LABEL_98:
        v56 = v250;
LABEL_99:
        v55 = *(IN6_ADDR **)v236->u.Byte;
        v236 = v55;
        if ( v55 == (IN6_ADDR *)(v241 + 160) )
        {
LABEL_100:
          v6 = v256;
          v9 = v235;
          PathUnderLock = (__int64)v253;
          v7 = v255;
          v26 = v256 + 768;
          goto LABEL_101;
        }
      }
      *(_QWORD *)v248 = *(_QWORD *)v257;
      LODWORD(v224) = Size;
      LODWORD(v237) = IppUpdateBestSourceAddress(
                        v269[0],
                        (int)v257,
                        (int)&v267,
                        (int)&v266,
                        a2,
                        v246,
                        v278[0],
                        v224,
                        v244,
                        v231);
      if ( *(_QWORD *)v257 == v87 )
      {
        v88 = *(_QWORD *)v248;
        if ( !*(_QWORD *)v248 )
          goto LABEL_97;
      }
      else
      {
        v88 = v87;
      }
      IppDereferenceLocalAddress(v88);
LABEL_97:
      if ( (_DWORD)v237 == 1 )
        goto LABEL_100;
      goto LABEL_98;
    }
LABEL_101:
    v89 = v251;
    _InterlockedDecrement((volatile signed __int32 *)(v241 + 152));
    v90 = *(_QWORD *)v257;
    v237 = *(_QWORD *)v257;
LABEL_197:
    v152 = v234;
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      if ( v90 )
        v207 = **(_QWORD **)(v90 + 16);
      else
        LODWORD(v207) = 0;
      if ( v89 )
        v208 = **(_QWORD **)(v89 + 16);
      else
        LODWORD(v208) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v244, (_DWORD)a2, v208, v207, v243, v244, v234);
    }
    if ( !v230 )
      break;
    if ( *(_DWORD *)v231 == 1634496585 )
    {
      IppDereferenceLocalAddress(v231);
    }
    else if ( *(_DWORD *)v231 == 1701736521 )
    {
      IppDereferenceNeighbor(v231);
    }
    v231 = 0LL;
    if ( v242 )
    {
      IppDereferenceRoute(v242, v54);
      v242 = 0LL;
    }
    v234 = 0;
    KeLowerIrql(v232);
  }
  v153 = v237;
  if ( v237 )
  {
    v154 = RtlCompute37Hash(
             (unsigned int)g_37HashSeed,
             a2,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL)) | 0x80000000;
    v268 = v154;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
    v155 = 0;
    if ( *(int *)(v26 + 8) >= 0 )
    {
      v156 = (_DWORD *)(v26 + 64);
      do
      {
        while ( *v156 )
          ;
        ++v155;
        v156 += 16;
      }
      while ( v155 <= *(_DWORD *)(v26 + 8) );
      v152 = v234;
      v154 = v268;
    }
    *(_OWORD *)&v283.ChainHead = 0LL;
    v157 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), v154, &v283);
    if ( v157 )
    {
      while ( 1 )
      {
        PathUnderLock = (__int64)&v157[-2];
        if ( !memcmp(
                (const void *)v157[-2].Signature,
                a2,
                *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL))
          && v242 == *(_QWORD *)(PathUnderLock + 160)
          && v153 == *(_QWORD *)PathUnderLock )
        {
          break;
        }
        v157 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &v283);
        if ( !v157 )
          goto LABEL_238;
      }
      _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 80));
      *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v153 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v153);
      }
      else
      {
        v158 = *(_QWORD *)(v153 + 32);
        v159 = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v158
                                           + (unsigned int)(*(_DWORD *)(v158 + 16)
                                                          * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v158 + 20)))),
                 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v159 & 1) != 0 && !_InterlockedAdd64((volatile signed __int64 *)(v158 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          IppCleanupLocalAddress(v153);
      }
      v28 = v231;
      if ( *(_DWORD *)(v6 + 20) == *(_DWORD *)(PathUnderLock + 24) )
        goto LABEL_231;
      if ( *(_DWORD *)v231 == 1634496585 )
      {
        v164 = *(_QWORD *)(v231 + 32);
        v159 = (unsigned int)(*(_DWORD *)(v164 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v164 + 20)));
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v164 + v159), 2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v164 + 24), 2uLL);
      }
      else
      {
        if ( *(_DWORD *)v231 != 1701736521 )
          goto LABEL_216;
        _InterlockedIncrement((volatile signed __int32 *)(v231 + 4));
      }
      v28 = v231;
LABEL_216:
      if ( v242 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v242 + 32));
        v28 = v231;
      }
      *(_DWORD *)(PathUnderLock + 40) ^= (*(_DWORD *)(PathUnderLock + 40) ^ v234) & 7;
      v160 = **(_QWORD **)(*(_QWORD *)PathUnderLock + 8LL);
      v161 = *(_DWORD **)(PathUnderLock + 160);
      if ( v161 == (_DWORD *)v242 )
      {
        if ( v242 )
        {
          v279 = v242;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v242 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v279);
          v28 = v231;
        }
      }
      else
      {
        if ( v161 )
        {
          v209 = *(_DWORD *)(PathUnderLock + 152);
          if ( v209 )
          {
            v159 = 0xFFFFFFFFLL;
            if ( !*(_BYTE *)(PathUnderLock + 72) )
            {
              v210 = *(_DWORD **)(PathUnderLock + 160);
              if ( !v161[29] && v209 > v161[30] )
              {
                --v161[33];
                ++*(_DWORD *)(*(_QWORD *)(PathUnderLock + 160) + 128LL);
                v210 = *(_DWORD **)(PathUnderLock + 160);
              }
              *(_BYTE *)(PathUnderLock + 72) = 1;
              v161 = v210;
            }
            *(_BYTE *)(PathUnderLock + 73) = 0;
            --v161[31];
            v161 = *(_DWORD **)(PathUnderLock + 160);
          }
          IppDereferenceRoute(v161, v159);
        }
        v211 = v242;
        *(_QWORD *)(PathUnderLock + 160) = v242;
        if ( !v211 )
          goto LABEL_381;
        if ( *(_DWORD *)(PathUnderLock + 152) )
        {
          ++*(_DWORD *)(v211 + 124);
          v211 = *(_QWORD *)(PathUnderLock + 160);
        }
        if ( v211 )
          v212 = *(_QWORD *)(v211 + 144) == 0LL;
        else
LABEL_381:
          v212 = 0;
        *(_BYTE *)(PathUnderLock + 41) = (4 * v212) | *(_BYTE *)(PathUnderLock + 41) & 0xFB;
      }
      if ( *(_QWORD *)(PathUnderLock + 168) != v28 )
      {
        v213 = *(_DWORD **)(PathUnderLock + 168);
        v214 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v215 = (v214 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v214) >> 1)) >> 8;
        *(_DWORD *)(PathUnderLock + 88) = v215 - 2;
        if ( v213 )
        {
          if ( *v213 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v213);
          }
          else if ( *v213 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v213);
          }
        }
        v216 = v231;
        v235 = *(_DWORD *)(PathUnderLock + 40);
        LOBYTE(v235) = v235 & 0xE7;
        *(_DWORD *)(PathUnderLock + 40) = v235;
        *(_QWORD *)(PathUnderLock + 168) = v216;
        if ( *(_DWORD *)v216 == 1701736521 )
        {
          v217 = *(_DWORD *)(*(_QWORD *)(v216 + 16) + 84LL);
        }
        else
        {
          v217 = 1500;
          if ( *(_BYTE *)(*(_QWORD *)(v160 + 40) + 19719LL) )
            v217 = 0xFFFF;
        }
        *(_DWORD *)(PathUnderLock + 92) = v217;
        *(_DWORD *)(PathUnderLock + 96) = 0;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 104));
        *(_DWORD *)(PathUnderLock + 120) = 0;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 104));
        if ( *(_QWORD *)(PathUnderLock + 144) || *(_QWORD *)(PathUnderLock + 136) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 128));
          v218 = *(_QWORD *)(PathUnderLock + 144);
          if ( v218 )
            *(_DWORD *)(v218 + 4) = 0;
          v219 = *(_QWORD *)(PathUnderLock + 136);
          if ( v219 )
            *(_DWORD *)(v219 + 4) = 0;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 128));
        }
        *(_DWORD *)(PathUnderLock + 24) = v245;
        *(_DWORD *)(PathUnderLock + 32) = v215 - 1;
        _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 28));
        v28 = v231;
        goto LABEL_231;
      }
      if ( *(_DWORD *)v28 == 1634496585 )
      {
        if ( *(_DWORD *)(v28 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v28);
          goto LABEL_230;
        }
        v165 = *(_QWORD *)(v28 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v165
                                          + (unsigned int)(*(_DWORD *)(v165 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v165 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v165 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          v28 = v231;
          IppCleanupLocalAddress(v231);
          goto LABEL_230;
        }
      }
      else
      {
        if ( *(_DWORD *)v28 != 1701736521 )
          goto LABEL_230;
        v162 = *(_DWORD *)(v28 + 4);
        if ( v162 == 2 )
        {
          v162 = 2;
          if ( (*(_BYTE *)(v28 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 336LL) + 56LL));
            v162 = *(_DWORD *)(v28 + 4);
          }
        }
        if ( v162 <= 0 )
          goto LABEL_418;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
        {
          v28 = v231;
          IppCleanupNeighbor(v231);
          goto LABEL_230;
        }
      }
      v28 = v231;
LABEL_230:
      *(_DWORD *)(PathUnderLock + 24) = v245;
LABEL_231:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_232;
    }
LABEL_238:
    v28 = v231;
    PathUnderLock = IppAllocatePathUnderLock(v6, v152, a2, v153, v231, v242, v245);
    if ( PathUnderLock )
      goto LABEL_231;
    v29 = -1073741670;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    *v252 = 0LL;
  }
  else
  {
    v28 = v231;
    v29 = -1073741251;
    *v252 = 0LL;
  }
LABEL_17:
  if ( v232 != 0xFF )
    KeLowerIrql(v232);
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
        v163 = *(_QWORD *)(v28 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v163
                                          + (unsigned int)(*(_DWORD *)(v163 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v163 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v163 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v231);
        }
      }
      goto LABEL_20;
    }
    if ( *(_DWORD *)v28 != 1701736521 )
      goto LABEL_20;
    v91 = *(_DWORD *)(v28 + 4);
    if ( v91 == 2 )
    {
      v91 = 2;
      if ( (*(_BYTE *)(v28 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 336LL) + 56LL));
        v91 = *(_DWORD *)(v28 + 4);
      }
    }
    if ( v91 > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v231);
      goto LABEL_20;
    }
LABEL_418:
    KeBugCheck(0x1Cu);
  }
LABEL_20:
  if ( v242 )
  {
    v281 = v242;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v242 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v281);
  }
  return v29;
}
