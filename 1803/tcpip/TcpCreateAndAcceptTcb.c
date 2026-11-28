/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C0058620
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpipEvaluateTlFilter @ 0x1C0056E34 (TcpipEvaluateTlFilter.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C0094AE4 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C00EA924 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C00F8824 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C00F8E04 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C00FC224 (TcpSynchronizeTcbDelivery.c)
 *     TcpUpdateIsnPartition @ 0x1C00FE524 (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C010646C (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C01109EC (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        void *a8,
        __int64 a9,
        int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  PSLIST_ENTRY v20; // rdi
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  _SLIST_ENTRY *v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  int Next_high; // eax
  unsigned int v37; // eax
  bool v38; // al
  _SLIST_ENTRY *v39; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v41; // rdx
  _SLIST_ENTRY *v42; // rax
  unsigned __int8 v43; // al
  _SLIST_ENTRY *v44; // rdx
  char v45; // r8
  char v46; // r8
  char v47; // cl
  int v48; // ecx
  __int64 v49; // rsi
  _SLIST_ENTRY *v50; // rax
  void *v51; // rsi
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  ADDRESS_FAMILY *v56; // rsi
  __int16 v57; // dx
  ADDRESS_FAMILY *v58; // rax
  ADDRESS_FAMILY v59; // cx
  UCHAR v60; // al
  int v61; // edx
  __int64 v62; // r8
  _SLIST_ENTRY *v63; // rsi
  __int64 v64; // rbx
  _SLIST_ENTRY *v65; // rax
  __int16 v66; // cx
  __int16 *v67; // r15
  __int16 *v68; // rsi
  _BYTE *v69; // rdx
  int v70; // ecx
  unsigned __int64 v71; // r8
  __int64 v72; // rcx
  int v73; // r9d
  __int16 v74; // dx
  unsigned int v75; // edx
  unsigned int v76; // r13d
  _SLIST_ENTRY *v77; // rbx
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // r9
  int v81; // eax
  int v82; // edx
  char v83; // cl
  int v84; // ecx
  unsigned int v85; // ecx
  __int16 v86; // cx
  _SLIST_ENTRY *v87; // rcx
  _SLIST_ENTRY *v88; // rax
  int v89; // ecx
  int v90; // eax
  char v91; // al
  _SLIST_ENTRY *v92; // r8
  __int64 *v93; // rdx
  __int64 v94; // rax
  char v95; // al
  char v96; // al
  unsigned __int64 v97; // rdx
  PSLIST_ENTRY result; // rax
  unsigned __int32 v99; // eax
  __int64 *v100; // rdx
  _SLIST_ENTRY *v101; // rax
  __int64 v102; // r8
  __int64 *v103; // rcx
  unsigned __int64 v104; // rbx
  __int64 v105; // r14
  KSPIN_LOCK v106; // rbx
  KSPIN_LOCK *v107; // rsi
  unsigned __int64 v108; // rbx
  __int64 v109; // r12
  __int64 *v110; // rax
  void *v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rsi
  KSPIN_LOCK *v114; // rcx
  bool v115; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v117; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v120; // r8
  __int32 v121; // ecx
  int v122; // eax
  __int32 v123; // ecx
  unsigned int v124; // edx
  unsigned int v125; // eax
  unsigned __int8 v126; // r12
  __int64 v127; // r15
  volatile signed __int32 *v128; // rsi
  __int64 v129; // rax
  __int16 v130; // r14
  unsigned int v131; // eax
  int updated; // r14d
  signed __int32 v133; // eax
  __int64 v134; // r13
  char *v135; // rsi
  char *v136; // rsi
  int v137; // r9d
  int v138; // r8d
  int v139; // edx
  int v140; // r10d
  int v141; // r10d
  int v142; // r11d
  int v143; // edx
  int v144; // r8d
  int v145; // r9d
  int v146; // r10d
  int v147; // edx
  int v148; // r8d
  int v149; // r9d
  int v150; // r10d
  int v151; // r15d
  int v152; // edx
  int v153; // r14d
  int v154; // r12d
  int v155; // r11d
  int v156; // r10d
  int v157; // r9d
  int v158; // r8d
  int v159; // edx
  int v160; // r10d
  int v161; // r11d
  int v162; // r8d
  int v163; // edx
  int v164; // r9d
  int v165; // r10d
  int v166; // r8d
  int v167; // edx
  int v168; // r9d
  int v169; // r11d
  int v170; // r10d
  int v171; // edx
  int v172; // r8d
  int v173; // r9d
  int v174; // r10d
  int v175; // edx
  int v176; // r8d
  int v177; // r9d
  int v178; // r10d
  int v179; // r11d
  int v180; // edx
  int v181; // r8d
  int v182; // r9d
  int v183; // r10d
  int v184; // edx
  int v185; // r8d
  int v186; // ecx
  int v187; // r9d
  int v188; // edx
  int v189; // r10d
  int v190; // r8d
  int v191; // ecx
  int v192; // edx
  int v193; // r9d
  int v194; // r8d
  int v195; // ecx
  int v196; // edx
  int v197; // r9d
  int v198; // r10d
  int v199; // r8d
  int v200; // edx
  int v201; // ecx
  int v202; // edx
  int v203; // eax
  __int64 v204; // r9
  _SLIST_ENTRY *v205; // rcx
  int v206; // eax
  int v207; // [rsp+28h] [rbp-D8h]
  char v208[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  int v210; // [rsp+68h] [rbp-98h]
  int v211; // [rsp+6Ch] [rbp-94h]
  void *v212; // [rsp+70h] [rbp-90h]
  int v213; // [rsp+78h] [rbp-88h]
  int v214; // [rsp+7Ch] [rbp-84h]
  int v215; // [rsp+80h] [rbp-80h]
  int v216; // [rsp+84h] [rbp-7Ch]
  int v217; // [rsp+88h] [rbp-78h]
  int v218; // [rsp+8Ch] [rbp-74h]
  __int64 v219; // [rsp+90h] [rbp-70h]
  _SLIST_ENTRY *v220; // [rsp+98h] [rbp-68h]
  _SLIST_ENTRY *v221; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h]
  int v223; // [rsp+B0h] [rbp-50h]
  __int64 v224; // [rsp+B8h] [rbp-48h]
  __int64 v225; // [rsp+C0h] [rbp-40h] BYREF
  _SLIST_ENTRY *v226; // [rsp+C8h] [rbp-38h]
  __int64 v227; // [rsp+D0h] [rbp-30h]
  __int64 v228; // [rsp+D8h] [rbp-28h]
  __int64 v229; // [rsp+E0h] [rbp-20h]
  _QWORD v230[5]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v232; // [rsp+114h] [rbp+14h]
  int v233; // [rsp+118h] [rbp+18h]
  __int64 v234; // [rsp+120h] [rbp+20h]
  __int64 v235; // [rsp+128h] [rbp+28h]
  __int16 v236; // [rsp+130h] [rbp+30h]
  __int16 v237; // [rsp+132h] [rbp+32h]
  int v238; // [rsp+134h] [rbp+34h]
  int v239; // [rsp+138h] [rbp+38h]
  int v240; // [rsp+13Ch] [rbp+3Ch]
  __int128 v241; // [rsp+140h] [rbp+40h] BYREF
  __int128 v242; // [rsp+150h] [rbp+50h]
  _BYTE *v243; // [rsp+160h] [rbp+60h]
  _QWORD v244[5]; // [rsp+168h] [rbp+68h] BYREF
  int v245; // [rsp+190h] [rbp+90h]
  _QWORD v246[3]; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int8 v247; // [rsp+1B0h] [rbp+B0h]
  _QWORD v248[20]; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v250[14]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v251[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v252[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v253[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v254[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v255[2]; // [rsp+330h] [rbp+230h] BYREF
  _DWORD v256[36]; // [rsp+340h] [rbp+240h] BYREF

  v228 = a5;
  v229 = a6;
  v220 = a7;
  Src = a8;
  v219 = a9;
  v224 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v17 = *((_QWORD *)TcpEndpointPool + 4);
  v18 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v16 < *(_DWORD *)TcpEndpointPool )
    v18 = v16;
  v19 = *(_QWORD *)(v17 + 8 * v18);
  if ( !*(_BYTE *)(v19 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v17 + 8 * v18));
  ++*(_DWORD *)(v19 + 20);
  v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v19);
  if ( !v20 )
  {
    v21 = *(unsigned int *)(v19 + 44);
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v19 + 48);
    v23 = *(unsigned int *)(v19 + 40);
    v24 = *(unsigned int *)(v19 + 36);
    ++*(_DWORD *)(v19 + 24);
    v20 = (PSLIST_ENTRY)v22(v24, v21, v23, v19);
    if ( !v20 )
    {
      if ( v220 )
        InetInspectCleanupEndpoint(v220);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v25,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      }
      goto LABEL_162;
    }
  }
  memset(v20, 0, 0x348uLL);
  *((_DWORD *)&v20[33].Next + 2) = -1;
  v26 = **(_DWORD **)(a1 + 88);
  v227 = 0LL;
  v226 = 0LL;
  v225 = *(_QWORD *)(a2 + 40);
  v27 = *(_QWORD *)(a2 + 48);
  LODWORD(v227) = v26;
  v28 = (*(__int64 (__fastcall **)(__int64 *))(v27 + 248))(&v225);
  v29 = v226;
  if ( v28 < 0 )
    v29 = 0LL;
  v20[47].Next = v29;
  if ( !v29 )
  {
    if ( v220 )
      InetInspectCleanupEndpoint(v220);
    v30 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v31 = *((_QWORD *)TcpEndpointPool + 4);
    v32 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v30 < *(_DWORD *)TcpEndpointPool )
      v32 = v30;
    v33 = *(_QWORD *)(v31 + 8 * v32);
    if ( !*(_BYTE *)(v33 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v31 + 8 * v32));
    ++*(_DWORD *)(v33 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v33) < *(_WORD *)(v33 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v33, v20);
    }
    else
    {
      ++*(_DWORD *)(v33 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v33 + 56))(v20, v33);
    }
    goto LABEL_162;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v251[0] = v20;
    v251[1] = 0LL;
    EtwEx_tidActivityInfo(v29, &ActivityStart, v251);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  *((_DWORD *)&v20[6].Next + 2) = 1;
  v34 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v20->Next + 1) = v34;
  _InterlockedIncrement((volatile signed __int32 *)(v34 + 16));
  v20[1].Next = (_SLIST_ENTRY *)a2;
  v35 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v35
                                    + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
  WORD1(v20[39].Next) = *(_WORD *)(a2 + 24);
  Next_high = HIDWORD(v20[7].Next);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v37 = Next_high & 0xFFFFFFEF;
  else
    v37 = Next_high | 0x10;
  HIDWORD(v20[7].Next) = v37;
  *((_QWORD *)&v20[39].Next + 1) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  *((_WORD *)&v20[38].Next + 5) |= 1u;
  if ( a3 )
  {
    v20[42].Next = *(_SLIST_ENTRY **)(a3 + 96);
    v38 = (*(_BYTE *)(a3 + 131) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    *((_WORD *)&v20[38].Next + 5) = *((_WORD *)&v20[38].Next + 5) & 0xFDFF | (v38 << 9);
  }
  else
  {
    v20[42].Next = v220;
  }
  *((_WORD *)&v20[7].Next + 4) |= 1u;
  *((_QWORD *)&v20[27].Next + 1) = v20 + 26;
  v39 = *(_SLIST_ENTRY **)(a1 + 48);
  v20[40].Next = v39;
  ObfReferenceObject(v39);
  *((_QWORD *)&v20[41].Next + 1) = *(_QWORD *)(a1 + 72);
  Next = v20[1].Next;
  v20[41].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v41 = *(_QWORD *)(a1 + 256);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 280) )
  {
    v41 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v41 = 0LL;
  }
  v246[0] = *((_QWORD *)&Next[2].Next + 1);
  v42 = Next[3].Next;
  v246[1] = v41;
  if ( ((int (__fastcall *)(_QWORD *))v42[19].Next)(v246) < 0 )
  {
    *((_QWORD *)&v20[42].Next + 1) = 0LL;
    v43 = 0;
  }
  else
  {
    *((_QWORD *)&v20[42].Next + 1) = v246[2];
    v43 = v247;
  }
  v44 = v20[1].Next;
  *((_DWORD *)&v20[38].Next + 3) ^= (*((_DWORD *)&v20[38].Next + 3) ^ (v43 << 19)) & 0x80000;
  v20[36] = *(PSLIST_ENTRY)(a1 + 216);
  v20[37] = *(PSLIST_ENTRY)(a1 + 232);
  v20[38].Next = *(_SLIST_ENTRY **)(a1 + 248);
  v45 = BYTE3(v20[38].Next);
  if ( (v45 & 8) == 0 )
    BYTE3(v20[38].Next) = v45 & 0xFB | (*((_BYTE *)&v44[9].Next + 12) != 0 ? 4 : 0);
  v46 = BYTE1(v20[38].Next);
  if ( (v46 & 8) == 0 )
  {
    v46 = v46 & 0xEF | (*((_BYTE *)&v44[11].Next + 9) != 0 ? 0x10 : 0);
    BYTE1(v20[38].Next) = v46;
  }
  if ( (v46 & 1) == 0 )
  {
    HIDWORD(v20[36].Next) = HIDWORD(v44[10].Next);
    *((_DWORD *)&v20[36].Next + 2) = *((_DWORD *)&v44[10].Next + 2);
  }
  if ( SLOBYTE(v20[38].Next) >= 0 )
    BYTE2(v20[38].Next) = BYTE2(v20[38].Next) & 0xFE | (*((_BYTE *)&v44[9].Next + 13) != 0);
  *((_BYTE *)&v20[37].Next + 12) = BYTE3(v44[10].Next);
  v47 = BYTE6(v20[38].Next) ^ (BYTE6(v20[38].Next) ^ (2 * *((_BYTE *)&v44[12].Next + 8))) & 6;
  BYTE6(v20[38].Next) = v47;
  if ( LOBYTE(v44[14].Next) )
    WORD2(v20[37].Next) = v44[13].Next;
  if ( BYTE6(v44[12].Next) )
    BYTE1(v20[38].Next) = v46 & 0xFB;
  if ( !*((_BYTE *)&v44[13].Next + 11) )
    BYTE6(v20[38].Next) = v47 & 0xFE;
  *((_DWORD *)&v20[35].Next + 3) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)&v20[35].Next + 3)) & 0xFFFFFF;
  v48 = *((_DWORD *)&v20[35].Next + 3);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)&v20[38].Next + 5) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x80000) != 0 )
  {
    v252[1] = 0LL;
    v252[0] = v20;
    McTemplateK0pqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v252,
      (_DWORD)v20,
      v48,
      (__int64)L"Initializing Template Accept TCB");
  }
  v49 = *((_QWORD *)&v20[42].Next + 1);
  v221 = v20[42].Next;
  v50 = v20[1].Next;
  v220 = (_SLIST_ENTRY *)**((_QWORD **)Src + 1);
  v212 = v50;
  memset(v248, 0, 0x98uLL);
  v248[8] = v219;
  v248[2] = v49;
  LODWORD(v248[3]) = 0;
  v248[4] = 0LL;
  LODWORD(v248[7]) = a10;
  if ( v220 )
    v248[0] = v220;
  else
    LODWORD(v248[1]) = 0;
  v51 = Src;
  v248[17] = 0LL;
  v248[16] = v221;
  v248[9] = Src;
  v52 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*((_QWORD *)v212 + 6) + 72LL))(*((_QWORD *)v212 + 5), v248);
  v54 = v248[15];
  *((_QWORD *)&v20[1].Next + 1) = v248[15];
  LODWORD(v212) = v52;
  if ( v52 >= 0 )
  {
    if ( !TcpIsServerSKU )
    {
      v63 = v20[1].Next;
      v64 = v54;
      memset(v250, 0, 0x68uLL);
      v65 = v63[3].Next;
      v250[0] = v64;
      v250[9] = 0x100000001LL;
      LODWORD(v250[2]) = 32;
      ((void (__fastcall *)(_QWORD *))v65[6].Next)(v250);
      if ( SLODWORD(v250[10]) >= 0 )
        *((_WORD *)&v20[38].Next + 5) |= 8u;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v254[1] = 0LL;
      v207 = (int)v20[8].Next;
      v254[0] = a1;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v53, (unsigned int)v254, 1, 3, v207, (char)v20);
    }
    v66 = v224;
    *((_QWORD *)&v20[3].Next + 1) = v224;
    v20[5].Next = a12;
    *((_DWORD *)&v20[6].Next + 3) = 3;
    if ( a3 )
    {
      v67 = (__int16 *)&v20[7].Next + 1;
      WORD1(v20[7].Next) = *(_WORD *)(a3 + 126);
      v68 = (__int16 *)&v20[7];
      LOWORD(v20[7].Next) = *(_WORD *)(a3 + 124);
      WORD1(v20[10].Next) = *(_WORD *)(a3 + 160);
      v81 = *(_DWORD *)(a3 + 140);
      HIDWORD(v20[9].Next) = v81;
      *((_DWORD *)&v20[9].Next + 3) = v81;
      LODWORD(v20[17].Next) = *(_DWORD *)(a3 + 156);
      BYTE1(v20[38].Next) ^= (BYTE1(v20[38].Next) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x20;
      *((_BYTE *)&v20[38].Next + 8) = *(_BYTE *)(a3 + 163);
      TcpTcbApplyRcvScaleFactor(v20, *(unsigned __int8 *)(a3 + 162));
      v83 = BYTE1(v20[38].Next) ^ (BYTE1(v20[38].Next) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x10;
      BYTE1(v20[38].Next) = v83;
      if ( (v83 & 0x10) != 0 )
      {
        *((_DWORD *)&v20[34].Next + 3) = *(_DWORD *)(a3 + 152);
        LODWORD(v20[34].Next) = *(_DWORD *)(a3 + 144);
        HIDWORD(v20[34].Next) = *(_DWORD *)(a3 + 148);
      }
      BYTE1(v20[38].Next) = v83 ^ (v83 ^ (*(_BYTE *)(a3 + 130) >> 2)) & 4;
      v84 = *(_DWORD *)(a3 + 168);
      *((_DWORD *)&v20[35].Next + 3) = v84;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v82 = 512, (*((_WORD *)&v20[38].Next + 5) & 0x200) != 0) )
        {
          if ( (dword_1C01E9F14 & 0x80000) != 0 )
          {
            v255[1] = 0LL;
            v255[0] = v20;
            McTemplateK0pqz(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v82,
              (unsigned int)v255,
              (_DWORD)v20,
              v84,
              (__int64)L"Initializing Template Accept from SYN_TCB");
          }
        }
      }
      v76 = LockArray_high;
      WORD2(v20[37].Next) = *(_WORD *)(a3 + 164);
      TcpApplySynOptionsToTcb((_DWORD)v20, 0, (*(_BYTE *)(a3 + 131) & 2) != 0, 0, 0LL, 0, v76);
      v85 = *((_DWORD *)&v20[38].Next + 3) & 0xFFFFBFFF | ((*(_BYTE *)(a3 + 130) & 0x80) << 7);
      *((_DWORD *)&v20[38].Next + 3) = v85;
      if ( (v85 & 0x4000) != 0 )
        *((_DWORD *)&v20[38].Next + 3) = v85 & 0xFFFE7FFF | 0x8000;
    }
    else
    {
      if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v20[1].Next[1].Next + 4) == 23 )
        RngGetBufferRngPool((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v66) + 56, v53, &v20[17]);
      v67 = (__int16 *)&v20[7].Next + 1;
      WORD1(v20[7].Next) = *(_WORD *)a4;
      v68 = (__int16 *)&v20[7];
      v69 = (_BYTE *)(a4 + 20);
      LOWORD(v20[7].Next) = *(_WORD *)(a4 + 2);
      v70 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
      HIDWORD(v20[9].Next) = v70;
      *((_DWORD *)&v20[9].Next + 3) = v70;
      v71 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
      v243 = 0LL;
      v241 = 0LL;
      v242 = 0LL;
      if ( a4 + 20 < v71 )
      {
        do
        {
          switch ( *v69 )
          {
            case 0:
              goto LABEL_106;
            case 1:
              v72 = 1LL;
              break;
            case 2:
              if ( v71 - (unsigned __int64)v69 < 4 || v69[1] != 4 )
                goto LABEL_106;
              *(_QWORD *)&v241 = v69;
              v72 = 4LL;
              break;
            case 3:
              if ( v71 - (unsigned __int64)v69 < 3 || v69[1] != 3 )
                goto LABEL_106;
              *((_QWORD *)&v241 + 1) = v69;
              v72 = 3LL;
              break;
            case 4:
              if ( v71 - (unsigned __int64)v69 < 2 || v69[1] != 2 )
                goto LABEL_106;
              *(_QWORD *)&v242 = v69;
              v72 = 2LL;
              break;
            case 8:
              if ( v71 - (unsigned __int64)v69 < 0xA || v69[1] != 10 )
                goto LABEL_106;
              *((_QWORD *)&v242 + 1) = v69;
              v72 = 10LL;
              break;
            case 0x22:
              v73 = (unsigned __int8)v69[1];
              if ( v71 - (unsigned __int64)v69 < (unsigned int)(v73 + 2) || (unsigned __int8)(v73 - 2) > 0x10u )
                goto LABEL_106;
              v243 = v69;
              v72 = (unsigned __int8)v73;
              break;
            default:
              if ( v71 - (unsigned __int64)v69 >= 2 )
              {
                v72 = (unsigned __int8)v69[1];
                if ( (__int64)(v71 - (_QWORD)v69) >= v72 && (unsigned __int8)v72 >= 2u )
                  break;
              }
              goto LABEL_106;
          }
          v69 += v72;
        }
        while ( (unsigned __int64)v69 < v71 );
      }
LABEL_106:
      LOBYTE(v71) = 1;
      TcpApplySynOptionsToTcb(
        (_DWORD)v20,
        (unsigned int)&v241,
        v71,
        *(unsigned __int8 *)(a4 + 13),
        v219,
        *(unsigned __int16 *)(a2 + 72),
        LockArray_high);
      v74 = 0;
      *((_DWORD *)&v20[38].Next + 3) ^= (*((_DWORD *)&v20[38].Next + 3) ^ (*(unsigned __int8 *)(a2 + 162) << 14)) & 0x4000;
      if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
        v74 = 0x4000;
      v75 = *((_DWORD *)&v20[38].Next + 3) & (*(_DWORD *)&v74 | 0xFFFFBFFF);
      *((_DWORD *)&v20[38].Next + 3) = v75;
      if ( (v75 & 0x4000) != 0 )
        *((_DWORD *)&v20[38].Next + 3) = v75 & 0xFFFE7FFF | 0x8000;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
        *((_WORD *)&v20[38].Next + 5) = *((_WORD *)&v20[38].Next + 5) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                                     *((_WORD *)&v20[1].Next[1].Next + 4),
                                                                                     ***(_DWORD ***)(**((_QWORD **)&v20[1].Next + 1) + 8LL),
                                                                                     **(_QWORD **)(**((_QWORD **)&v20[1].Next + 1)
                                                                                                 + 16LL),
                                                                                     *(_QWORD *)(*((_QWORD *)&v20[1].Next
                                                                                                 + 1)
                                                                                               + 16LL),
                                                                                     (__int64)&v20[7],
                                                                                     (__int64)&v20[7].Next + 2,
                                                                                     (PEPROCESS)v20[40].Next) & 1) << 9);
      v76 = LockArray_high;
    }
    v77 = v20[42].Next;
    *((_DWORD *)&v20[22].Next + 2) = v20[36].Next;
    if ( *((_DWORD *)&v77[1].Next + 2) == 6 )
    {
      v78 = (int)v77[2].Next;
      if ( (v78 & 0x10) == 0 )
      {
        v77[20].Next = v20;
        if ( *((_QWORD *)&v20[1].Next + 1) )
        {
          if ( (v78 & 0x100000) == 0 && (*(_BYTE *)(&v77[18].Next + 1) & 1) != 0 )
          {
            v79 = (__int64)v77[30].Next;
            if ( *(_DWORD *)(v79 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v79);
            }
            else
            {
              v80 = *(_QWORD *)(v79 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v80
                                                + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v80 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(v79);
              }
            }
          }
          if ( (HIDWORD(v77[2].Next) & 0x10) == 0 )
            v77[30].Next = (_SLIST_ENTRY *)**((_QWORD **)&v20[1].Next + 1);
          *((_WORD *)&v77[2].Next + 5) = *v68;
          v77[1].Next = *(_SLIST_ENTRY **)(*((_QWORD *)&v20[1].Next + 1) + 16LL);
          *((_WORD *)&v77[2].Next + 6) = *v67;
          v86 = *((_WORD *)&v20[1].Next[1].Next + 4);
          if ( *((_WORD *)&v77[2].Next + 4) != v86 )
            *((_WORD *)&v77[2].Next + 4) = v86;
        }
        v77 = v20[42].Next;
      }
    }
    memset(v256, 0, 0x88uLL);
    v87 = v20[1].Next;
    v230[3] = 0LL;
    v230[0] = *((_QWORD *)&v20[1].Next + 1);
    v230[2] = v256;
    v230[1] = *((_QWORD *)&v20[42].Next + 1);
    v88 = v87[3].Next;
    v230[4] = v77;
    if ( (*((int (__fastcall **)(_QWORD *))&v88[5].Next + 1))(v230) < 0 || v256[7] == 3072000 && !v256[8] )
    {
      v89 = 0;
      v90 = WORD2(v20[37].Next) << 13;
    }
    else
    {
      v89 = 4 * v256[8];
      v90 = 8 * v256[7];
    }
    LODWORD(v20[33].Next) = v90;
    HIDWORD(v20[33].Next) = v89;
    if ( *((_DWORD *)&v20[6].Next + 3) == 2 )
    {
      v91 = BYTE1(v20[38].Next) ^ (BYTE1(v20[38].Next) ^ (32 * TcpTcbIsAutotuningEnabled(v20[1].Next, v20))) & 0x20;
      BYTE1(v20[38].Next) = v91;
      if ( (v91 & 0x20) != 0 )
      {
        TcpTcbSelectRcvScaleFactor(v20);
      }
      else
      {
        *((_BYTE *)&v20[38].Next + 9) = 0;
        if ( (v91 & 2) != 0 && LODWORD(v20[36].Next) > 0xFFFF )
          LODWORD(v20[36].Next) = 0xFFFF;
      }
    }
    v92 = v20[1].Next;
    v93 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
    v244[4] = 6LL;
    v244[1] = 0LL;
    v244[0] = *((_QWORD *)&v92[2].Next + 1);
    v94 = *v93;
    v245 = 0;
    v244[2] = **(_QWORD **)(v94 + 16);
    v244[3] = v93[2];
    *((_WORD *)&v20[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v92[3].Next->Next + 1))(v244);
    if ( (dword_1C01E9F18 & 1) != 0
      || !TcpIsServerSKU
      && (hProvider <= 0x10u
       || ((qword_1C01E18A0 & 0x200000000000LL) == 0 || (qword_1C01E18A8 & 0x200000000000LL) != qword_1C01E18A8
         ? (v95 = 0)
         : (v95 = 1),
           !v95)
        ? (v96 = 0)
        : (v96 = 1),
          v96) )
    {
      LOWORD(v20[37].Next) |= 7u;
    }
    if ( (int)TcpUpdateTcbEstats((__int64)v20) < 0 )
      goto LABEL_161;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
    if ( a3 )
    {
      v203 = *(_DWORD *)(a3 + 136);
      v204 = *((_QWORD *)&v20[1].Next + 1);
      v205 = v20[1].Next;
      *((_DWORD *)&v20[21].Next + 2) = v203;
      HIDWORD(v20[22].Next) = v203;
      *((_DWORD *)&v20[7].Next + 3) = *(_DWORD *)(a3 + 132) - 1;
      v206 = *(_DWORD *)(a3 + 132);
      LODWORD(v20[8].Next) = v206;
      HIDWORD(v20[8].Next) = v206;
      LODWORD(v20[9].Next) = v206;
      *((_DWORD *)&v20[8].Next + 3) = *(_DWORD *)(a3 + 136);
      LODWORD(v20[35].Next) = *(_DWORD *)(a3 + 136);
      TcpInvokeCcb(
        *((unsigned __int16 *)&v205[1].Next + 4),
        4,
        5,
        *(_QWORD *)v204,
        *(_QWORD *)(v204 + 16),
        *v68,
        *v67,
        *(_DWORD *)(v204 + 8));
      TcpReplaceSynTcb(a3, v20);
      HIDWORD(v20[7].Next) |= 4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
      TcpDereferenceSynTcb(a3);
      _InterlockedIncrement((volatile signed __int32 *)&v20[6].Next + 2);
    }
    else
    {
      v99 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
      *((_DWORD *)&v20[21].Next + 2) = v99;
      HIDWORD(v20[22].Next) = v99;
      if ( (int)TcpInsertTcb((__int64)v20, v208, v76) < 0 )
      {
        TcpShutdownTcb((PKSPIN_LOCK)v20);
LABEL_168:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        TcpCloseTcb((PKSPIN_LOCK)v20);
        return 0LL;
      }
      v100 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
      v101 = v20[1].Next;
      v232 = 1;
      v233 = 4;
      v102 = *v100;
      Argument2[0] = *((_WORD *)&v101[1].Next + 4);
      v103 = *(__int64 **)(v102 + 16);
      v234 = *v103;
      v235 = v100[2];
      v236 = *v68;
      v237 = *v67;
      v238 = *((_DWORD *)v103 + 2);
      v239 = *((_DWORD *)v100 + 2);
      v240 = *(_DWORD *)(*(_QWORD *)(v102 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v106 = MEMORY[0xFFFFF78000000008];
        v105 = v76;
        v107 = &TimerTable[51 * v76];
        if ( MEMORY[0xFFFFF78000000008] != v107[3] )
        {
          v107[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v76], MEMORY[0xFFFFF78000000008]);
          v107[3] = v106;
        }
        v104 = v107[2];
        v68 = (__int16 *)&v20[7];
      }
      else
      {
        v104 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v105 = v76;
      }
      v108 = v104 / 0x3E8;
      if ( v208[0] )
      {
        v202 = *((_DWORD *)&v20[7].Next + 3);
      }
      else
      {
        v109 = *((_QWORD *)&v20[3].Next + 1);
        LOWORD(v211) = *v67;
        LOWORD(v210) = *v68;
        v110 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
        v111 = (void *)v110[2];
        v112 = *v110;
        v212 = v111;
        Src = **(void ***)(v112 + 16);
        v113 = (__int64)v20[1].Next[5].Next;
        v114 = &TimerTable[51 * v105];
        v219 = v113;
        if ( (unsigned int)(v108 - *((_DWORD *)v114 + 88)) >= 0xA )
        {
          v115 = *((int *)v114 + 97) < 0;
          *((_DWORD *)v114 + 88) = v108;
          if ( v115 )
            ++*((_DWORD *)v114 + 98);
          *((_DWORD *)v114 + 97) = 50;
          _InterlockedIncrement(&dword_1C01E9518);
          if ( !KeTestSpinLock(&AfIsnLock) )
          {
            _InterlockedDecrement(&dword_1C01E9518);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
            _InterlockedIncrement(&dword_1C01E9518);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v117 = AfIsnListHead;
          for ( i = ActiveProcessorCount; (__int64 *)v117 != &AfIsnListHead; v117 = *(_QWORD *)v117 )
          {
            for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v117 + 16); j += i )
            {
              v120 = (volatile signed __int32 *)(*(_QWORD *)(v117 + 32) + 12LL * j);
              v121 = _InterlockedExchange(v120 + 1, v108);
              if ( v121 - (int)v108 < 0 )
              {
                v122 = v108 - v121;
                v123 = 5;
                v124 = (unsigned int)(v122 << 9) >> 1;
                v125 = 5 * v122;
                if ( v125 > 5 )
                  v123 = v125;
                _InterlockedExchange(v120 + 2, v123);
                _InterlockedExchangeAdd(v120, v124);
              }
            }
          }
          _InterlockedDecrement(&dword_1C01E9518);
        }
        v126 = v109 & 3;
        v127 = *(_QWORD *)(*(_QWORD *)(v113 + 24) + 8 * v105);
        v221 = (_SLIST_ENTRY *)v127;
        v128 = (volatile signed __int32 *)(*(_QWORD *)(v113 + 32) + 12LL * v126);
        if ( *((_DWORD *)v128 + 2) && _InterlockedExchangeAdd(v128 + 2, 0xFFFFFFFF) > 1 )
        {
          v129 = *(unsigned __int16 *)(v127 + 80);
          v130 = *(_WORD *)(v127 + 2 * v129 + 82);
          LOWORD(v129) = v129 + 1;
          *(_WORD *)(v127 + 80) = v129;
          if ( (_WORD)v129 == 256 )
          {
            SystemPrng(v127 + 82, 512LL);
            *(_WORD *)(v127 + 80) = 0;
          }
          v131 = v130 & 0x1FFF | 0x2000;
        }
        else if ( v126 % KeQueryActiveProcessorCountEx(0xFFFFu) == v76
               || (updated = TcpUpdateIsnPartition(v128, (unsigned int)v108)) == 0 )
        {
          v131 = 0;
        }
        else
        {
          _InterlockedDecrement(v128 + 2);
          v131 = updated * (InetGetRandomRngNumber(v127 + 80) & 0x1FFF | 0x2000);
        }
        v133 = _InterlockedExchangeAdd(v128, v131);
        v134 = v219;
        LODWORD(v220) = v133;
        memmove((void *)(v127 + 16), Src, *(unsigned __int16 *)(v219 + 20));
        v135 = (char *)(*(unsigned __int16 *)(v134 + 20) + v127 + 16);
        memmove(v135, v212, *(unsigned __int16 *)(v134 + 22));
        v136 = &v135[*(unsigned __int16 *)(v134 + 22)];
        *(_WORD *)v136 = v210;
        *((_WORD *)v136 + 1) = v211;
        v137 = *(_DWORD *)(v127 + 4);
        v138 = *(_DWORD *)(v127 + 8);
        v139 = *(_DWORD *)(v127 + 12);
        v140 = *(_DWORD *)(v127 + 16);
        LODWORD(v219) = *(_DWORD *)v127;
        v211 = v140;
        v214 = *(_DWORD *)(v127 + 20);
        v141 = v137 + __ROL4__(v219 + (v137 & v138 | v139 & ~v137) - 680876936 + v140, 7);
        LODWORD(v212) = *(_DWORD *)(v127 + 24);
        v142 = v141 + __ROL4__(v139 - 389564586 + (v141 & v137 | v138 & ~v141) + v214, 12);
        LODWORD(v224) = *(_DWORD *)(v127 + 28);
        v143 = v142 + __ROR4__(v138 + 606105819 + (v141 & v142 | v137 & ~v142) + (_DWORD)v212, 15);
        v218 = *(_DWORD *)(v127 + 32);
        v144 = v143 + __ROR4__(v137 + (v143 & v142 | v141 & ~v143) - 1044525330 + v224, 10);
        LODWORD(v134) = *(_DWORD *)(v127 + 52);
        v210 = *(_DWORD *)(v127 + 36);
        v145 = v144 + __ROL4__(v141 - 176418897 + (v144 & v143 | v142 & ~v144) + v218, 7);
        v216 = *(_DWORD *)(v127 + 40);
        v146 = v145 + __ROL4__(v142 + 1200080426 + (v145 & v144 | v143 & ~v145) + v210, 12);
        v147 = v146 + __ROR4__(v216 + (v145 & v146 | v144 & ~v146) - 1473231341 + v143, 15);
        v223 = *(_DWORD *)(v127 + 44);
        v148 = v147 + __ROR4__(v223 + (v147 & v146 | v145 & ~v147) - 45705983 + v144, 10);
        v215 = *(_DWORD *)(v127 + 48);
        v149 = v148 + __ROL4__(v215 + (v148 & v147 | v146 & ~v148) + 1770035416 + v145, 7);
        v213 = *(_DWORD *)(v127 + 56);
        v150 = v149 + __ROL4__(v134 + (v149 & v148 | v147 & ~v149) - 1958414417 + v146, 12);
        v151 = *(_DWORD *)(v127 + 60);
        v152 = v150 + __ROR4__(v213 + (v149 & v150 | v148 & ~v150) - 42063 + v147, 15);
        v153 = v152 + __ROR4__(v151 + v148 - 1990404162 + (v152 & v150 | v149 & ~v152), 10);
        LODWORD(Src) = v221[4].Next;
        LODWORD(v136) = v153 + __ROL4__(v149 + (v153 & v152 | v150 & ~v153) + (_DWORD)Src + 1804603682, 7);
        v154 = *((_DWORD *)&v221[4].Next + 2);
        v217 = HIDWORD(v221[4].Next);
        v155 = (_DWORD)v136 + __ROL4__(v150 + ((unsigned int)v136 & v153 | v152 & ~(_DWORD)v136) + v217 - 40341101, 12);
        LODWORD(v221) = *((_DWORD *)&v221[4].Next + 3);
        v156 = v155 + __ROR4__(v152 + (~v155 & v153 | (unsigned int)v136 & v155) + v154 - 1502002290, 15);
        v157 = v156 + __ROR4__(v153 + (~v156 & (unsigned int)v136 | v156 & v155) + (_DWORD)v221 + 1236535329, 10);
        v158 = v157 + __ROL4__((_DWORD)v136 + v214 + (v157 & v155 | v156 & ~v155) - 165796510, 5);
        v159 = v158 + __ROL4__(v155 + (~v156 & v157 | v158 & v156) + v216 - 1069501632, 9);
        v160 = v159 + __ROL4__(v151 + (v157 & v159 | v158 & ~v157) + 643717713 + v156, 14);
        v161 = v160 + __ROR4__(v157 + v211 + (v158 & v160 | v159 & ~v158) - 373897302, 12);
        v162 = v161 + __ROL4__(v158 + (v161 & v159 | v160 & ~v159) + v210 - 701558691, 5);
        v163 = v162 + __ROL4__(v159 + (v162 & v160 | v161 & ~v160) + v213 + 38016083, 9);
        v164 = v163 + __ROL4__(v160 + (v161 & v163 | v162 & ~v161) + (_DWORD)v221 - 660478335, 14);
        v165 = v164 + __ROR4__(v161 + (v162 & v164 | v163 & ~v162) + v218 - 405537848, 12);
        v166 = v165 + __ROL4__(v134 + (v165 & v163 | v164 & ~v163) + 568446438 + v162, 5);
        v167 = v166 + __ROL4__(v163 + (v166 & v164 | v165 & ~v164) + v154 - 1019803690, 9);
        v168 = v167 + __ROL4__(v164 + (v165 & v167 | v166 & ~v165) + v224 - 187363961, 14);
        v169 = v168 + __ROR4__(v165 + (v166 & v168 | v167 & ~v166) + v215 + 1163531501, 12);
        v170 = v169 + __ROL4__(v166 + (v169 & v167 | v168 & ~v167) + v217 - 1444681467, 5);
        v171 = v170 + __ROL4__((_DWORD)v212 + (v170 & v168 | v169 & ~v168) - 51403784 + v167, 9);
        v172 = v171 + __ROL4__(v168 + (v169 & v171 | v170 & ~v169) + v223 + 1735328473, 14);
        v173 = v172 + __ROR4__(v169 + (v170 & v172 | v171 & ~v170) + (_DWORD)Src - 1926607734, 12);
        v174 = v173 + __ROL4__(v170 + (v173 ^ v172 ^ v171) + v210 - 378558, 4);
        v175 = v174 + __ROL4__(v171 + (v174 ^ v173 ^ v172) + v215 - 2022574463, 11);
        v176 = v175 + __ROL4__(v151 + (v174 ^ v173 ^ v175) + 1839030562 + v172, 16);
        v177 = v176 + __ROR4__(v173 + (v176 ^ v175 ^ v174) + v154 - 35309556, 9);
        v178 = v177 + __ROL4__(v214 + (v176 ^ v175 ^ v177) - 1530992060 + v174, 4);
        v179 = v178 + __ROL4__(v175 + (v178 ^ v177 ^ v176) + v218 + 1272893353, 11);
        v180 = v179 + __ROL4__(v176 + (v178 ^ v177 ^ v179) + v223 - 155497632, 16);
        v181 = v180 + __ROR4__(v177 + (v180 ^ v179 ^ v178) + v213 - 1094730640, 9);
        v182 = v181 + __ROL4__(v178 + (v180 ^ v179 ^ v181) + v217 + 681279174, 4);
        v183 = v182 + __ROL4__(v211 + (v182 ^ v181 ^ v180) + v179 - 358537222, 11);
        v184 = v183 + __ROL4__(v180 + (v182 ^ v181 ^ v183) + v224 - 722521979, 16);
        v185 = v184 + __ROR4__(v181 + (v184 ^ v183 ^ v182) + v216 + 76029189, 9);
        v186 = v185 + __ROL4__(v134 + v182 - 640364487 + (v185 ^ v184 ^ v183), 4);
        v187 = v186 + __ROL4__(v183 + (v186 ^ v185 ^ v184) + (_DWORD)Src - 421815835, 11);
        v188 = v187 + __ROL4__(v184 + (v186 ^ v185 ^ v187) + (_DWORD)v221 + 530742520, 16);
        v189 = v188 + __ROR4__((_DWORD)v212 + (v186 ^ v188 ^ v187) + v185 - 995338651, 9);
        v190 = v189 + __ROL4__(v211 + (v188 ^ (v189 | ~v187)) + v186 - 198630844, 6);
        v191 = v190 + __ROL4__(v187 + (v189 ^ (v190 | ~v188)) + v223 + 1126891415, 10);
        v192 = v191 + __ROL4__(v188 + (v190 ^ (v191 | ~v189)) + v154 - 1416354905, 15);
        v193 = v192 + __ROR4__(v189 + (v191 ^ (v192 | ~v190)) + v210 - 57434055, 11);
        v194 = v193 + __ROL4__(v190 + (v192 ^ (v193 | ~v191)) + (_DWORD)Src + 1700485571, 6);
        v195 = v194 + __ROL4__(v191 + (v193 ^ (v194 | ~v192)) + v224 - 1894986606, 10);
        v196 = v195 + __ROL4__(v192 + (v194 ^ (v195 | ~v193)) + v213 - 1051523, 15);
        v197 = v196 + __ROR4__(v214 + (v195 ^ (v196 | ~v194)) - 2054922799 + v193, 11);
        v198 = v197 + __ROL4__(v194 + (v196 ^ (v197 | ~v195)) + v215 + 1873313359, 6);
        v199 = v198 + __ROL4__(v195 + (v197 ^ (v198 | ~v196)) + (_DWORD)v221 - 30611744, 10);
        v76 = LockArray_high;
        v200 = v199 + __ROL4__(v196 + (v198 ^ (v199 | ~v197)) + v216 - 1560198380, 15);
        v201 = v200 + __ROR4__(v197 + (v199 ^ (v200 | ~v198)) + v217 + 1309151649, 11);
        v202 = (_DWORD)v220 + v201 + v219 + __ROL4__(v198 + (v200 ^ (v201 | ~v199)) + v218 - 145523070, 6);
        *((_DWORD *)&v20[7].Next + 3) = v202;
      }
      HIDWORD(v20[39].Next) = v202;
      *((_QWORD *)&v20[30].Next + 1) = 0LL;
      LODWORD(v20[31].Next) = 0;
      LODWORD(v20[8].Next) = v202;
      HIDWORD(v20[8].Next) = v202;
      LODWORD(v20[9].Next) = v202;
      _InterlockedIncrement((volatile signed __int32 *)&v20[6].Next + 2);
      if ( (*((_BYTE *)&v20[7].Next + 10) & 0x3E) == 2 )
      {
        TcpSynchronizeTcbDelivery(v20, v229, v228);
        if ( (*(_BYTE *)(&v20[7].Next + 1) & 2) != 0 )
          goto LABEL_168;
      }
      if ( !HIDWORD(v20[9].Next) )
        HIDWORD(v20[7].Next) |= 0x200000u;
      if ( !TcpTcbSend((__int64)v20, 2u, v76, v108) )
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
    }
    result = v20;
    ++HIDWORD(v20[1].Next[8].Next[8 * (unsigned __int64)v76].Next);
    return result;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v55 = *(_QWORD *)(a1 + 40);
    LOBYTE(v53) = v55 != a2;
    v56 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v55, v53, v51, *(unsigned __int16 *)(a1 + 114));
    v57 = a3 ? *(_WORD *)(a3 + 126) : *(_WORD *)a4;
    v58 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL),
                              *(_QWORD *)(a1 + 40) != a2,
                              1,
                              v219,
                              a10,
                              v57);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)&v20[38].Next + 5) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v59 = *v58;
      v253[1] = 0LL;
      v253[0] = a1;
      SOCKADDR_SIZE(v59);
      v60 = SOCKADDR_SIZE(*v56);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
        (unsigned int)v253,
        v60,
        (__int64)v56,
        v61,
        v62,
        (char)v212,
        0,
        0,
        (char)v20);
    }
  }
LABEL_161:
  TcpDereferenceTcb(v20);
LABEL_162:
  if ( a3 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a3);
    v97 = (unsigned __int64)LockArray_high << 7;
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v97 + 52);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v97 + 8);
  }
  return 0LL;
}
