/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C0039DF0
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C000164C (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0003834 (TcpUpdateIsnPartition.c)
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B880 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C000BB48 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C000E5F4 (TcpipEvaluateTlFilter.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     InetInspectCleanupEndpoint @ 0x1C0046780 (InetInspectCleanupEndpoint.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0055CA0 (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     RngGetBufferRngPool @ 0x1C007FBA0 (RngGetBufferRngPool.c)
 *     IppCleanupLocalAddress @ 0x1C0080980 (IppCleanupLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0100CCC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C01038C0 (TcpInvokeCcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0107258 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C01076DC (TcpTcbSelectRcvScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010A67C (TcpSynchronizeTcbDelivery.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C01109D0 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C011925C (TcpTcbIsAutotuningEnabled.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B2E50 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        void *a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        void *a9,
        int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
  unsigned int LockArray_high; // r12d
  int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rsi
  PSLIST_ENTRY v21; // rdi
  __int64 v22; // rdx
  __int64 (__fastcall *v23)(__int64, __int64, __int64, __int64); // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int *v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  int Next_high; // eax
  unsigned int v35; // eax
  _BYTE *v36; // rcx
  void *v37; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v39; // rdx
  _SLIST_ENTRY *v40; // rax
  unsigned __int8 v41; // al
  _SLIST_ENTRY *v42; // rdx
  char v43; // al
  char v44; // cl
  char v45; // al
  char v46; // r8
  char v47; // al
  char v48; // cl
  _SLIST_ENTRY *v49; // rsi
  _SLIST_ENTRY *v50; // rax
  __int64 v51; // rsi
  int v52; // eax
  __int64 v53; // rdx
  _WORD *v54; // rbx
  unsigned __int64 v55; // rax
  __int16 *v56; // rsi
  _BYTE *v57; // rdx
  int v58; // ecx
  unsigned __int64 v59; // r8
  __int64 v60; // rcx
  __int16 v61; // dx
  unsigned int v62; // edx
  __int16 *v63; // r13
  __int64 v64; // rbx
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // r9
  __int16 v68; // cx
  _SLIST_ENTRY *v69; // rcx
  _SLIST_ENTRY *v70; // rax
  int v71; // ecx
  int v72; // eax
  _SLIST_ENTRY *v73; // r8
  __int64 *v74; // rdx
  __int64 v75; // rax
  _DWORD *v76; // rax
  PVOID v77; // rbx
  __int64 v78; // rax
  __int64 *v79; // rax
  unsigned __int16 v80; // dx
  __int64 v81; // rcx
  __int64 v82; // rbx
  int v83; // ebx
  int v84; // ebx
  bool v85; // sf
  KSPIN_LOCK *v86; // rbx
  unsigned __int32 v87; // eax
  __int64 *v88; // rdx
  _SLIST_ENTRY *v89; // rax
  __int64 v90; // r8
  __int64 *v91; // rcx
  __int64 v92; // rbx
  char *v93; // r14
  unsigned __int64 v94; // rbx
  unsigned __int64 v95; // rbx
  __int64 v96; // r15
  __int64 *v97; // rax
  void *v98; // rcx
  __int64 v99; // rax
  _SLIST_ENTRY *v100; // r13
  _DWORD *v101; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v103; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v106; // r15
  volatile signed __int32 *v107; // r14
  unsigned int v108; // esi
  signed __int32 v109; // esi
  int *v110; // r12
  size_t v111; // r8
  __int64 v112; // rsi
  char *v113; // rsi
  char *v114; // rsi
  int v115; // r9d
  int v116; // r8d
  int v117; // edx
  int v118; // r11d
  int v119; // r10d
  int v120; // edx
  int v121; // r8d
  int v122; // r9d
  int v123; // r13d
  int v124; // r10d
  int v125; // edx
  int v126; // r8d
  int v127; // r9d
  int v128; // r10d
  int v129; // edx
  int v130; // r15d
  int v131; // r14d
  int v132; // r8d
  int v133; // r9d
  int v134; // r11d
  int v135; // r10d
  int v136; // r14d
  int v137; // r9d
  int v138; // r8d
  int v139; // edx
  int v140; // r10d
  int v141; // r9d
  int v142; // r8d
  int v143; // edx
  int v144; // r10d
  int v145; // r9d
  int v146; // r8d
  int v147; // r11d
  int v148; // r10d
  int v149; // edx
  int v150; // r8d
  int v151; // r9d
  int v152; // r10d
  int v153; // edx
  int v154; // r8d
  int v155; // r9d
  int v156; // r10d
  int v157; // edx
  int v158; // r8d
  int v159; // r9d
  int v160; // r10d
  int v161; // r11d
  int v162; // r8d
  int v163; // r9d
  int v164; // edx
  int v165; // ecx
  int v166; // r8d
  int v167; // r9d
  int v168; // edx
  int v169; // ecx
  int v170; // r8d
  int v171; // r9d
  int v172; // edx
  int v173; // ecx
  int v174; // r8d
  int v175; // r9d
  int v176; // r10d
  int v177; // r11d
  int v178; // r8d
  int v179; // edx
  int v180; // ecx
  int v181; // edx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v183; // r10
  __int32 v184; // ecx
  int v185; // eax
  __int32 v186; // ecx
  unsigned int v187; // edx
  unsigned int v188; // eax
  LARGE_INTEGER v189; // rax
  LARGE_INTEGER v190; // r9
  LARGE_INTEGER v191; // r8
  __int64 v192; // rdx
  unsigned __int64 v193; // rcx
  unsigned __int16 v194; // ax
  unsigned __int16 v195; // ax
  char v196; // al
  unsigned int v197; // r8d
  __int64 v198; // r9
  __int64 v199; // rax
  __int64 v200; // rbx
  char v201; // al
  __int64 v202; // rcx
  __int64 v203; // rax
  int v204; // edx
  KSPIN_LOCK *v205; // rsi
  __int64 v206; // rcx
  ADDRESS_FAMILY *v207; // r8
  ADDRESS_FAMILY v208; // cx
  UCHAR v209; // al
  int v210; // edx
  __int64 v211; // r8
  __int64 v212; // r10
  char v213; // r11
  int v214; // eax
  int v215; // edx
  char v216; // cl
  int v217; // ecx
  unsigned int v218; // ecx
  char v219; // al
  __int64 v220; // rdx
  __int64 v221; // rcx
  _DWORD *v222; // rdx
  char v223; // al
  int updated; // esi
  int v225; // eax
  __int64 v226; // r9
  _SLIST_ENTRY *v227; // rcx
  int v228; // eax
  char v229; // [rsp+20h] [rbp-E0h]
  char v230; // [rsp+28h] [rbp-D8h]
  char v231; // [rsp+28h] [rbp-D8h]
  _BYTE v232[7]; // [rsp+61h] [rbp-9Fh] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  unsigned int v234; // [rsp+70h] [rbp-90h]
  int v235; // [rsp+74h] [rbp-8Ch]
  int v236; // [rsp+78h] [rbp-88h]
  __int64 v237; // [rsp+80h] [rbp-80h]
  __int64 CompartmentUnderLock; // [rsp+88h] [rbp-78h]
  unsigned int v239; // [rsp+90h] [rbp-70h] BYREF
  int v240; // [rsp+94h] [rbp-6Ch] BYREF
  int v241; // [rsp+98h] [rbp-68h]
  int v242; // [rsp+9Ch] [rbp-64h]
  int v243; // [rsp+A0h] [rbp-60h]
  int v244; // [rsp+A4h] [rbp-5Ch]
  int v245; // [rsp+A8h] [rbp-58h]
  void *v246; // [rsp+B0h] [rbp-50h]
  __int64 v247; // [rsp+B8h] [rbp-48h]
  unsigned int v248; // [rsp+C0h] [rbp-40h]
  int v249; // [rsp+C4h] [rbp-3Ch]
  unsigned int v250; // [rsp+C8h] [rbp-38h]
  __int64 v251; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  _WORD Argument2[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v254; // [rsp+E4h] [rbp-1Ch]
  __int64 v255; // [rsp+E8h] [rbp-18h]
  __int64 v256; // [rsp+F0h] [rbp-10h]
  __int64 v257; // [rsp+F8h] [rbp-8h]
  __int16 v258; // [rsp+100h] [rbp+0h]
  __int16 v259; // [rsp+102h] [rbp+2h]
  int v260; // [rsp+104h] [rbp+4h]
  int v261; // [rsp+108h] [rbp+8h]
  int v262; // [rsp+10Ch] [rbp+Ch]
  __int64 v263; // [rsp+110h] [rbp+10h]
  __int64 v264; // [rsp+118h] [rbp+18h]
  __int64 v265; // [rsp+120h] [rbp+20h] BYREF
  __int64 v266; // [rsp+128h] [rbp+28h]
  int v267; // [rsp+130h] [rbp+30h]
  int v268; // [rsp+134h] [rbp+34h]
  __int128 v269; // [rsp+138h] [rbp+38h] BYREF
  __int128 v270; // [rsp+148h] [rbp+48h]
  _BYTE *v271; // [rsp+158h] [rbp+58h]
  _QWORD v272[2]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v273; // [rsp+170h] [rbp+70h]
  _QWORD v274[6]; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v276; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v277[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v278[20]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v279[18]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v280; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v281[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v282[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v283[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v284[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v285[2]; // [rsp+380h] [rbp+280h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v263 = a5;
  v264 = a6;
  v247 = a7;
  v237 = a8;
  v246 = a9;
  v251 = a11;
  v16 = HIDWORD(KeGetPcr()[1].LockArray);
  Src = a3;
  v250 = LockArray_high;
  v17 = v16 + 1;
  v18 = *((_QWORD *)TcpEndpointPool + 4);
  v19 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v17 < *(_DWORD *)TcpEndpointPool )
    v19 = v17;
  v20 = *(_QWORD *)(v18 + 8 * v19);
  if ( !*(_BYTE *)(v20 + 112) )
    PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v18 + 8 * v19));
  ++*(_DWORD *)(v20 + 20);
  v21 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
  if ( !v21 )
  {
    v22 = *(unsigned int *)(v20 + 44);
    v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v20 + 48);
    v24 = *(unsigned int *)(v20 + 40);
    v25 = *(unsigned int *)(v20 + 36);
    ++*(_DWORD *)(v20 + 24);
    v21 = (PSLIST_ENTRY)v23(v25, v22, v24, v20);
    if ( !v21 )
    {
      if ( v247 )
        InetInspectCleanupEndpoint(v247);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v26,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_219;
    }
  }
  memset(v21, 0, 0x68uLL);
  memset((char *)&v21[6].Next + 12, 0, 0x3CCuLL);
  *((_DWORD *)&v21[6].Next + 2) = 1;
  RtlInitializeBitMap((PRTL_BITMAP)(&v21[51].Next + 1), (PULONG)&v21[52].Next + 2, 0x10u);
  HIDWORD(v21[24].Next) = 3;
  LODWORD(v21[38].Next) = -1;
  KeInitializeSpinLock((PKSPIN_LOCK)v21);
  *((_WORD *)&v21[7].Next + 4) |= 1u;
  *((_QWORD *)&v21[31].Next + 1) = v21 + 30;
  HIDWORD(v21[40].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v21[40].Next)) & 0xFFFFFF;
  KeQuerySystemTimePrecise(&v21[46].Next + 1);
  WORD1(v21[43].Next) |= 1u;
  v27 = *(int **)(a1 + 88);
  v266 = 0LL;
  v268 = 0;
  v28 = *v27;
  v265 = *(_QWORD *)(a2 + 40);
  v29 = *(_QWORD *)(a2 + 48);
  v267 = v28;
  v30 = (*(__int64 (__fastcall **)(__int64 *))(v29 + 216))(&v265);
  v31 = v266;
  if ( v30 < 0 )
    v31 = 0LL;
  *((_QWORD *)&v21[61].Next + 1) = v31;
  if ( !v31 )
  {
    if ( v247 )
      InetInspectCleanupEndpoint(v247);
    v197 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v198 = *((_QWORD *)TcpEndpointPool + 4);
    v199 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v197 < *(_DWORD *)TcpEndpointPool )
      v199 = v197;
    v200 = *(_QWORD *)(v198 + 8 * v199);
    if ( !*(_BYTE *)(v200 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v198 + 8 * v199));
    ++*(_DWORD *)(v200 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v200) < *(_WORD *)(v200 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v200, v21);
    }
    else
    {
      ++*(_DWORD *)(v200 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v200 + 56))(v21, v200);
    }
    goto LABEL_219;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v281[1] = 0LL;
    v281[0] = v21;
    EtwEx_tidActivityInfo(v31, &ActivityStart, v281);
  }
  v32 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v21->Next + 1) = v32;
  _InterlockedIncrement((volatile signed __int32 *)(v32 + 16));
  v21[1].Next = (_SLIST_ENTRY *)a2;
  v33 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v33
                                    + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
  *((_WORD *)&v21[43].Next + 5) = *(_WORD *)(a2 + 24);
  Next_high = HIDWORD(v21[7].Next);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v35 = Next_high & 0xFFFFFFEF;
  else
    v35 = Next_high | 0x10;
  HIDWORD(v21[7].Next) = v35;
  v21[44].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  v36 = Src;
  if ( Src )
  {
    *((_QWORD *)&v21[47].Next + 1) = *((_QWORD *)Src + 12);
    v201 = v36[131];
    *((_QWORD *)v36 + 12) = 0LL;
    WORD1(v21[43].Next) = WORD1(v21[43].Next) & 0xFDFF | (((v201 & 4) != 0) << 9);
  }
  else
  {
    *((_QWORD *)&v21[47].Next + 1) = v247;
  }
  v37 = *(void **)(a1 + 48);
  *((_QWORD *)&v21[45].Next + 1) = v37;
  ObfReferenceObject(v37);
  Next = v21[1].Next;
  v21[47].Next = *(_SLIST_ENTRY **)(a1 + 72);
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v39 = *(_QWORD *)(a1 + 272);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 296) )
  {
    v39 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v39 = 0LL;
  }
  v272[0] = *((_QWORD *)&Next[2].Next + 1);
  v40 = Next[3].Next;
  v273 = 0LL;
  v272[1] = v39;
  if ( ((int (__fastcall *)(_QWORD *))v40[17].Next)(v272) < 0 )
  {
    v21[48].Next = 0LL;
    v41 = 0;
  }
  else
  {
    v21[48].Next = (_SLIST_ENTRY *)v273;
    v41 = BYTE8(v273);
  }
  v42 = v21[1].Next;
  v232[1] = v41;
  HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (v41 << 18)) & 0x40000;
  *(PSLIST_ENTRY)((char *)v21 + 648) = *(PSLIST_ENTRY)(a1 + 232);
  *(PSLIST_ENTRY)((char *)v21 + 664) = *(PSLIST_ENTRY)(a1 + 248);
  *((_QWORD *)&v21[42].Next + 1) = *(_QWORD *)(a1 + 264);
  v43 = *((_BYTE *)&v21[42].Next + 11);
  if ( (v43 & 2) == 0 )
    *((_BYTE *)&v21[42].Next + 11) = (*((_BYTE *)&v42[9].Next + 12) != 0) | v43 & 0xFE;
  v44 = *((_BYTE *)&v21[42].Next + 9);
  if ( (v44 & 2) == 0 )
  {
    if ( *((_BYTE *)&v42[11].Next + 9) )
      v45 = 4;
    else
      v45 = 0;
    v44 = v45 | v44 & 0xFB;
    *((_BYTE *)&v21[42].Next + 9) = v44;
  }
  v46 = *((_BYTE *)&v21[42].Next + 8);
  if ( (v46 & 0x40) == 0 )
  {
    *((_DWORD *)&v21[40].Next + 3) = HIDWORD(v42[10].Next);
    LODWORD(v21[41].Next) = *((_DWORD *)&v42[10].Next + 2);
  }
  if ( (v46 & 0x20) == 0 )
  {
    if ( *((_BYTE *)&v42[9].Next + 13) )
      v47 = 64;
    else
      v47 = 0;
    *((_BYTE *)&v21[42].Next + 9) = v47 | v44 & 0xBF;
  }
  BYTE4(v21[42].Next) = BYTE3(v42[10].Next);
  v48 = *((_BYTE *)&v21[42].Next + 14) ^ (*((_BYTE *)&v21[42].Next + 14) ^ (4 * *((_BYTE *)&v42[12].Next + 8))) & 0xC;
  *((_BYTE *)&v21[42].Next + 14) = v48;
  if ( LOBYTE(v42[14].Next) )
    *((_WORD *)&v21[41].Next + 6) = v42[13].Next;
  if ( !*((_BYTE *)&v42[13].Next + 11) )
    *((_BYTE *)&v21[42].Next + 14) = v48 & 0xFE;
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0)
    && (byte_1C0206D46 & 8) != 0 )
  {
    v229 = BYTE4(v21[40].Next);
    v282[1] = 0LL;
    v282[0] = v21;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v42,
      (unsigned int)v282,
      (_DWORD)v21,
      v229,
      (__int64)L"Initializing Template Accept TCB");
  }
  v49 = v21[48].Next;
  v50 = v21[1].Next;
  CompartmentUnderLock = **(_QWORD **)(v237 + 8);
  v247 = (__int64)v50;
  memset(v278, 0, 0x98uLL);
  v278[8] = v246;
  v278[2] = v49;
  LODWORD(v278[3]) = 0;
  v278[4] = 0LL;
  LODWORD(v278[7]) = a10;
  if ( CompartmentUnderLock )
    v278[0] = CompartmentUnderLock;
  else
    LODWORD(v278[1]) = 0;
  v51 = v237;
  v278[9] = v237;
  v52 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v247 + 48) + 64LL))(*(_QWORD *)(v247 + 40), v278);
  *((_QWORD *)&v21[1].Next + 1) = v278[15];
  LODWORD(v237) = v52;
  if ( v52 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v202 = *(_QWORD *)(a1 + 40);
      LOBYTE(v53) = v202 != a2;
      v203 = InetFormatLocalSockAddrAtDispatchLevel(v202, v53, v51, *(unsigned __int16 *)(a1 + 114));
      v205 = (KSPIN_LOCK *)Src;
      CompartmentUnderLock = v203;
      if ( Src )
        a4 = (char *)Src + 126;
      v206 = *(_QWORD *)(a1 + 40);
      LOBYTE(v204) = v206 != a2;
      v207 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v206 + 24),
                                 v204,
                                 1,
                                 (_DWORD)v246,
                                 a10,
                                 *(_WORD *)a4);
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v208 = *v207;
        v283[1] = 0LL;
        v283[0] = a1;
        SOCKADDR_SIZE(v208);
        v209 = SOCKADDR_SIZE(*(_WORD *)CompartmentUnderLock);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v283,
          v209,
          v212,
          v210,
          v211,
          v237,
          v213,
          v213,
          (char)v21,
          v213);
      }
    }
    else
    {
      v205 = (KSPIN_LOCK *)Src;
    }
    HIDWORD(v21[7].Next) |= 0x40000000u;
    TcpDereferenceTcb(v21);
    goto LABEL_220;
  }
  if ( !TcpipIsServerSKU && (int)TcpTcbIssueOrCancelPathBwEstimation((__int64)v21, 1) >= 0 )
    WORD1(v21[43].Next) |= 8u;
  if ( dword_1C01FECA4 == 1 )
  {
    v280 = 0LL;
    if ( (byte_1C0206D41 & 4) != 0 )
    {
      v230 = (char)v21[8].Next;
      v280 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v53,
        (unsigned int)&v280,
        1,
        3,
        v230,
        (char)v21);
    }
  }
  v54 = Src;
  v55 = v251;
  *((_DWORD *)&v21[6].Next + 3) = 3;
  *((_QWORD *)&v21[3].Next + 1) = v55;
  v21[5].Next = a12;
  if ( v54 )
  {
    v63 = (__int16 *)&v21[7].Next + 1;
    WORD1(v21[7].Next) = v54[63];
    v56 = (__int16 *)&v21[7];
    LOWORD(v21[7].Next) = v54[62];
    WORD1(v21[10].Next) = v54[80];
    v214 = *((_DWORD *)v54 + 35);
    HIDWORD(v21[9].Next) = v214;
    *((_DWORD *)&v21[9].Next + 3) = v214;
    *((_DWORD *)&v21[20].Next + 3) = *((_DWORD *)v54 + 39);
    *((_BYTE *)&v21[42].Next + 9) ^= (*((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)v54 + 130) >> 3)) & 8;
    LOBYTE(v21[43].Next) = *((_BYTE *)v54 + 163);
    TcpTcbApplyRcvScaleFactor(v21, *((unsigned __int8 *)v54 + 162));
    v216 = *((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)v54 + 130) >> 3)) & 4;
    *((_BYTE *)&v21[42].Next + 9) = v216;
    if ( (v216 & 4) != 0 )
    {
      HIDWORD(v21[39].Next) = *((_DWORD *)v54 + 38);
      *((_DWORD *)&v21[38].Next + 2) = *((_DWORD *)v54 + 36);
      *((_DWORD *)&v21[38].Next + 3) = *((_DWORD *)v54 + 37);
    }
    *((_BYTE *)&v21[42].Next + 9) = v216 ^ (v216 ^ (*((_BYTE *)v54 + 130) >> 4)) & 1;
    v217 = *((_DWORD *)v54 + 42);
    HIDWORD(v21[40].Next) = v217;
    if ( dword_1C01FECA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v215 = 512, (WORD1(v21[43].Next) & 0x200) != 0) )
      {
        if ( (byte_1C0206D46 & 8) != 0 )
        {
          v284[1] = 0LL;
          v284[0] = v21;
          McTemplateK0pqz_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v215,
            (unsigned int)v284,
            (_DWORD)v21,
            v217,
            (__int64)L"Initializing Template Accept from SYN_TCB");
        }
      }
    }
    *((_WORD *)&v21[41].Next + 6) = v54[82];
    TcpApplySynOptionsToTcb((__int64)v21, 0LL, (*((_BYTE *)v54 + 131) & 2) != 0, 0, 0LL, 0, LockArray_high);
    v218 = HIDWORD(v21[43].Next) & 0xFFFFDFFF | ((v54[65] & 0x80) << 6);
    HIDWORD(v21[43].Next) = v218;
    if ( (v218 & 0x2000) != 0 )
      HIDWORD(v21[43].Next) = v218 & 0xFFFF3FFF | 0x4000;
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v21[1].Next[1].Next + 4) == 23 )
      RngGetBufferRngPool(
        (char *)PartitionTable + 192 * (v55 % (unsigned __int16)PartitionCount) + 80,
        v55 % (unsigned __int16)PartitionCount,
        (char *)&v21[20].Next + 12);
    v56 = (__int16 *)&v21[7];
    WORD1(v21[7].Next) = *(_WORD *)a4;
    v57 = a4 + 20;
    LOWORD(v21[7].Next) = *((_WORD *)a4 + 1);
    v58 = (unsigned __int16)__ROR2__(*((_WORD *)a4 + 7), 8);
    HIDWORD(v21[9].Next) = v58;
    *((_DWORD *)&v21[9].Next + 3) = v58;
    v59 = (unsigned __int64)&a4[4 * ((unsigned __int8)a4[12] >> 4)];
    v271 = 0LL;
    v269 = 0LL;
    v270 = 0LL;
    if ( (unsigned __int64)(a4 + 20) < v59 )
    {
      while ( *v57 == 1 )
      {
        v60 = 1LL;
LABEL_61:
        v57 += v60;
        if ( (unsigned __int64)v57 >= v59 )
          goto LABEL_62;
      }
      switch ( *v57 )
      {
        case 0:
          break;
        case 2:
          if ( v59 - (unsigned __int64)v57 >= 4 && v57[1] == 4 )
          {
            *(_QWORD *)&v269 = v57;
            v60 = 4LL;
            goto LABEL_61;
          }
          break;
        case 3:
          if ( v59 - (unsigned __int64)v57 >= 3 && v57[1] == 3 )
          {
            *((_QWORD *)&v269 + 1) = v57;
            v60 = 3LL;
            goto LABEL_61;
          }
          break;
        case 4:
          if ( v59 - (unsigned __int64)v57 >= 2 && v57[1] == 2 )
          {
            *(_QWORD *)&v270 = v57;
            v60 = 2LL;
            goto LABEL_61;
          }
          break;
        case 8:
          if ( v59 - (unsigned __int64)v57 >= 0xA && v57[1] == 10 )
          {
            *((_QWORD *)&v270 + 1) = v57;
            v60 = 10LL;
            goto LABEL_61;
          }
          break;
        case 0x22:
          if ( v59 - (unsigned __int64)v57 >= 2 )
          {
            v60 = (unsigned __int8)v57[1];
            if ( v60 <= (__int64)(v59 - (_QWORD)v57) && ((_BYTE)v60 == 2 || (unsigned __int8)(v60 - 6) <= 0xCu) )
            {
              v271 = v57;
              goto LABEL_61;
            }
          }
          break;
        default:
          if ( v59 - (unsigned __int64)v57 >= 2 )
          {
            v60 = (unsigned __int8)v57[1];
            if ( (__int64)(v59 - (_QWORD)v57) >= v60 && (unsigned __int8)v60 >= 2u )
              goto LABEL_61;
          }
          break;
      }
LABEL_62:
      LockArray_high = v250;
    }
    TcpApplySynOptionsToTcb(
      (__int64)v21,
      &v269,
      1,
      a4[13],
      (__int64)v246,
      *(unsigned __int16 *)(a2 + 72),
      LockArray_high);
    v61 = 0;
    HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 13)) & 0x2000;
    if ( (a4[13] & 0xC0) == 0xC0 )
      v61 = 0x2000;
    v62 = HIDWORD(v21[43].Next) & (*(_DWORD *)&v61 | 0xFFFFDFFF);
    HIDWORD(v21[43].Next) = v62;
    if ( (v62 & 0x2000) != 0 )
      HIDWORD(v21[43].Next) = v62 & 0xFFFF3FFF | 0x4000;
    v63 = (__int16 *)&v21[7].Next + 1;
    if ( dword_1C01FECA4 )
      WORD1(v21[43].Next) = WORD1(v21[43].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                               *((_WORD *)&v21[1].Next[1].Next + 4),
                                                               ***(_DWORD ***)(**((_QWORD **)&v21[1].Next + 1) + 8LL),
                                                               **(_QWORD **)(**((_QWORD **)&v21[1].Next + 1) + 16LL),
                                                               *(_QWORD *)(*((_QWORD *)&v21[1].Next + 1) + 16LL),
                                                               (__int64)&v21[7],
                                                               (__int64)&v21[7].Next + 2,
                                                               *((PEPROCESS *)&v21[45].Next + 1)) & 1) << 9);
  }
  v64 = *((_QWORD *)&v21[47].Next + 1);
  *((_DWORD *)&v21[26].Next + 2) = *((_DWORD *)&v21[40].Next + 2);
  if ( *(_DWORD *)(v64 + 24) == 6 )
  {
    v65 = *(_DWORD *)(v64 + 32);
    if ( (v65 & 0x10) == 0 )
    {
      *(_QWORD *)(v64 + 320) = v21;
      if ( *((_QWORD *)&v21[1].Next + 1) )
      {
        if ( (v65 & 0x100000) == 0 && (*(_BYTE *)(v64 + 296) & 1) != 0 )
        {
          v66 = *(_QWORD *)(v64 + 480);
          if ( *(_DWORD *)(v66 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v66);
          }
          else
          {
            v67 = *(_QWORD *)(v66 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v67
                                              + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v66);
            }
          }
        }
        if ( (*(_DWORD *)(v64 + 36) & 0x10) == 0 )
          *(_QWORD *)(v64 + 480) = **((_QWORD **)&v21[1].Next + 1);
        *(_WORD *)(v64 + 42) = *v56;
        *(_QWORD *)(v64 + 16) = *(_QWORD *)(*((_QWORD *)&v21[1].Next + 1) + 16LL);
        *(_WORD *)(v64 + 44) = *v63;
        v68 = *((_WORD *)&v21[1].Next[1].Next + 4);
        if ( *(_WORD *)(v64 + 40) != v68 )
          *(_WORD *)(v64 + 40) = v68;
      }
    }
  }
  memset(v279, 0, 0x88uLL);
  v69 = v21[1].Next;
  v277[0] = *((_QWORD *)&v21[1].Next + 1);
  v277[2] = v279;
  v277[1] = v21[48].Next;
  v70 = v69[3].Next;
  v277[3] = 0LL;
  if ( ((int (__fastcall *)(_QWORD *))v70[5].Next)(v277) < 0 || *(_QWORD *)((char *)&v279[3] + 4) == 1024000LL )
  {
    v71 = 0;
    v72 = 24576000;
  }
  else
  {
    v71 = 4 * LODWORD(v279[4]);
    v72 = 8 * HIDWORD(v279[3]);
  }
  *((_DWORD *)&v21[37].Next + 2) = v72;
  *((_DWORD *)&v21[37].Next + 3) = v71;
  if ( v279[14] )
    ((void (*)(void))v21[1].Next[3].Next[8].Next)();
  if ( *((_DWORD *)&v21[6].Next + 3) == 2 )
  {
    v219 = *((_BYTE *)&v21[42].Next + 9) ^ (*((_BYTE *)&v21[42].Next + 9) ^ (8
                                                                           * TcpTcbIsAutotuningEnabled(v21[1].Next, v21))) & 8;
    *((_BYTE *)&v21[42].Next + 9) = v219;
    if ( (v219 & 8) != 0 )
    {
      TcpTcbSelectRcvScaleFactor(v21);
    }
    else
    {
      BYTE1(v21[43].Next) = 0;
      if ( *((char *)&v21[42].Next + 8) < 0 && *((_DWORD *)&v21[40].Next + 2) > 0xFFFFu )
        *((_DWORD *)&v21[40].Next + 2) = 0xFFFF;
    }
  }
  v73 = v21[1].Next;
  v74 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
  v274[5] = 0LL;
  v274[4] = 6LL;
  v274[0] = *((_QWORD *)&v73[2].Next + 1);
  v75 = *v74;
  v274[1] = 0LL;
  v274[2] = **(_QWORD **)(v75 + 16);
  v274[3] = v74[2];
  *((_WORD *)&v21[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v73[3].Next->Next + 1))(v274);
  if ( byte_1C0206D47 < 0
    || !TcpipIsServerSKU
    && ((unsigned int)dword_1C01FECD0 > 0x10 && (unsigned __int8)tlgKeywordOn(&dword_1C01FECD0, 0x200000000000LL)
      ? (v196 = 1)
      : (v196 = 0),
        v196) )
  {
    *((_WORD *)&v21[41].Next + 4) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats((__int64)v21) < 0 )
  {
    HIDWORD(v21[7].Next) |= 0x40000000u;
    TcpDereferenceTcb(v21);
LABEL_219:
    v205 = (KSPIN_LOCK *)Src;
LABEL_220:
    if ( v205 )
    {
      TcpCloseSynTcb(v205);
      v220 = 192LL * LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(v205[9] + 128) + v220 + 68);
      ++*(_DWORD *)(*(_QWORD *)(v205[9] + 128) + v220 + 8);
    }
    return 0LL;
  }
  v76 = (_DWORD *)*((_QWORD *)&v21[61].Next + 1);
  v77 = TcpCompartmentSet;
  v248 = 0;
  LODWORD(v237) = *v76;
  if ( (_DWORD)v237 == 1 )
  {
    v78 = *((_QWORD *)TcpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v77, (unsigned int)v237, 0LL);
    RtlReleaseScalableReadLock(v77, v248, 0LL);
    v78 = CompartmentUnderLock;
  }
  v79 = *(__int64 **)(v78 + 32);
  v80 = __ROR2__(*v56, 8);
  v234 = (unsigned __int8)v80;
  v81 = *v79;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v82 = *(_QWORD *)(v81 + 8 * ((unsigned __int64)v80 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v82, &LockHandle);
  while ( *(_DWORD *)(v82 + 8) )
    ;
  if ( *(_WORD *)(v82 + 16) )
  {
    *(_DWORD *)(32LL * v234 + *(_QWORD *)(v82 + 24)) += 32;
  }
  else
  {
    v221 = *(_QWORD *)(v82 + 24);
    if ( !v221 || (v222 = (_DWORD *)(v221 + 32LL * v234), (*v222 & 0xFFFFFFE0) == 0) )
    {
      v83 = 0;
      goto LABEL_96;
    }
    *v222 += 32;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v82 + 20));
  v83 = 1;
LABEL_96:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v84 = v83 << 31;
  v85 = (v84 | HIDWORD(v21[7].Next) & 0x7FFFFFFF) < 0;
  HIDWORD(v21[7].Next) = v84 | HIDWORD(v21[7].Next) & 0x7FFFFFFF;
  if ( !v85 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference");
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0) && byte_1C0206D45 < 0 )
  {
    v231 = SHIDWORD(v21[7].Next) < 0;
    v223 = __ROR2__(*v56, 8);
    v285[1] = 0LL;
    v285[0] = v21;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
      (unsigned int)v285,
      (_DWORD)v21,
      v223,
      v231,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
  v86 = (KSPIN_LOCK *)Src;
  if ( Src )
  {
    v225 = *((_DWORD *)Src + 34);
    v226 = *((_QWORD *)&v21[1].Next + 1);
    v227 = v21[1].Next;
    *((_DWORD *)&v21[25].Next + 2) = v225;
    HIDWORD(v21[26].Next) = v225;
    *((_DWORD *)&v21[7].Next + 3) = *((_DWORD *)v86 + 33) - 1;
    v228 = *((_DWORD *)v86 + 33);
    LODWORD(v21[8].Next) = v228;
    HIDWORD(v21[8].Next) = v228;
    LODWORD(v21[9].Next) = v228;
    *((_DWORD *)&v21[8].Next + 3) = *((_DWORD *)v86 + 34);
    *((_DWORD *)&v21[39].Next + 2) = *((_DWORD *)v86 + 34);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v227[1].Next + 4),
      4,
      5,
      *(_QWORD *)v226,
      *(_QWORD *)(v226 + 16),
      *v56,
      *v63,
      *(_DWORD *)(v226 + 8));
    TcpReplaceSynTcb(v86, v21);
    HIDWORD(v21[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel(v86);
    TcpDereferenceSynTcb(v86);
    _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
LABEL_125:
    result = v21;
    ++HIDWORD(v21[1].Next[8].Next[12 * LockArray_high].Next);
    return result;
  }
  v87 = _byteswap_ulong(*((_DWORD *)a4 + 1)) + 1;
  v232[0] = 0;
  *((_DWORD *)&v21[25].Next + 2) = v87;
  HIDWORD(v21[26].Next) = v87;
  if ( (int)TcpInsertTcb((__int64)v21, v232, LockArray_high) < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)v21);
  }
  else
  {
    v88 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
    v89 = v21[1].Next;
    Argument2[1] = 0;
    v255 = 4LL;
    v90 = *v88;
    Argument2[0] = *((_WORD *)&v89[1].Next + 4);
    v254 = 1;
    v91 = *(__int64 **)(v90 + 16);
    v256 = *v91;
    v257 = v88[2];
    v258 = *v56;
    v259 = *v63;
    v260 = *((_DWORD *)v91 + 2);
    v261 = *((_DWORD *)v88 + 2);
    v262 = *(_DWORD *)(*(_QWORD *)(v90 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v92 = MEMORY[0xFFFFF78000000008];
      v93 = (char *)TimerTable + 408 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v93 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v189 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v190 = PerformanceFrequency;
        v191 = v189;
        v192 = *((unsigned __int16 *)v93 + 16);
        v193 = ((1000000 * HIDWORD(v189.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v189.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v189.LowPart)
             / PerformanceFrequency.QuadPart;
        v194 = v192 - 1;
        if ( !(_WORD)v192 )
          v194 = 2;
        if ( *(_QWORD *)&v93[8 * v194 + 40] - v191.QuadPart > 0 )
          *(_QWORD *)&v93[8 * v192 + 40] = *(_QWORD *)&v93[8 * v194 + 40];
        else
          *(LARGE_INTEGER *)&v93[8 * v192 + 40] = v191;
        if ( (__int64)(*(_QWORD *)&v93[8 * v194 + 88] - v193) > 0 )
        {
          *(_QWORD *)&v93[8 * v192 + 88] = *(_QWORD *)&v93[8 * v194 + 88];
          v193 = *(_QWORD *)&v93[8 * v194 + 88];
        }
        else
        {
          *(_QWORD *)&v93[8 * v192 + 88] = v193;
        }
        *(LARGE_INTEGER *)&v93[8 * v192 + 64] = v190;
        *(_QWORD *)&v93[8 * v192 + 112] = v92;
        v195 = *((_WORD *)v93 + 16) + 1;
        *((_QWORD *)v93 + 2) = v193;
        *((_QWORD *)v93 + 3) = v92;
        *((_WORD *)v93 + 16) = v195 % 3u;
      }
      v94 = *((_QWORD *)v93 + 2);
    }
    else
    {
      v94 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v95 = v94 / 0x3E8;
    if ( v232[0] )
    {
      v181 = *((_DWORD *)&v21[7].Next + 3);
    }
    else
    {
      v96 = *((_QWORD *)&v21[3].Next + 1);
      LOWORD(v236) = *v63;
      LOWORD(v235) = *v56;
      v97 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
      v98 = (void *)v97[2];
      v99 = *v97;
      v246 = v98;
      Src = **(void ***)(v99 + 16);
      v100 = v21[1].Next[5].Next;
      v101 = (char *)TimerTable + 408 * LockArray_high;
      if ( (unsigned int)(v95 - v101[87]) >= 0xA )
      {
        v85 = (int)v101[96] < 0;
        v101[87] = v95;
        if ( v85 )
          ++v101[97];
        v101[96] = 50;
        memset(&v276, 0, sizeof(v276));
        _InterlockedIncrement(&dword_1C02061F8);
        if ( !KeTestSpinLock(&AfIsnLock) )
        {
          _InterlockedDecrement(&dword_1C02061F8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v276);
          _InterlockedIncrement(&dword_1C02061F8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v276);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v103 = AfIsnListHead;
        for ( i = ActiveProcessorCount; (__int64 *)v103 != &AfIsnListHead; v103 = *(_QWORD *)v103 )
        {
          for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v103 + 16); j += i )
          {
            v183 = (volatile signed __int32 *)(*(_QWORD *)(v103 + 32) + 12LL * j);
            v184 = _InterlockedExchange(v183 + 1, v95);
            if ( v184 - (int)v95 < 0 )
            {
              v185 = v95 - v184;
              v186 = 5;
              v187 = (unsigned int)(v185 << 9) >> 1;
              v188 = 5 * v185;
              if ( v188 > 5 )
                v186 = v188;
              _InterlockedExchange(v183 + 2, v186);
              _InterlockedExchangeAdd(v183, v187);
            }
          }
        }
        _InterlockedDecrement(&dword_1C02061F8);
      }
      v106 = v96 & 3;
      CompartmentUnderLock = *(_QWORD *)(*((_QWORD *)&v100[1].Next + 1) + 8LL * LockArray_high);
      v107 = (volatile signed __int32 *)v100[2].Next + 3 * v106;
      if ( *((_DWORD *)v107 + 2) && _InterlockedExchangeAdd(v107 + 2, 0xFFFFFFFF) > 1 )
      {
        v239 = 0;
        SystemPrng(&v239, 4LL);
        v108 = v239 & 0x1FFF | 0x2000;
        v239 = v108;
      }
      else if ( v106 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
             || (updated = TcpUpdateIsnPartition(v107, v95)) == 0 )
      {
        v108 = 0;
      }
      else
      {
        _InterlockedDecrement(v107 + 2);
        v240 = 0;
        SystemPrng(&v240, 4LL);
        v240 = v240 & 0x1FFF | 0x2000;
        v108 = v240 * updated;
      }
      v109 = _InterlockedExchangeAdd(v107, v108);
      v110 = (int *)CompartmentUnderLock;
      v111 = WORD2(v100[1].Next);
      LODWORD(v247) = v109;
      v112 = CompartmentUnderLock + 16;
      memmove((void *)(CompartmentUnderLock + 16), Src, v111);
      v113 = (char *)(WORD2(v100[1].Next) + v112);
      memmove(v113, v246, HIWORD(v100[1].Next));
      v114 = &v113[HIWORD(v100[1].Next)];
      *(_WORD *)v114 = v235;
      *((_WORD *)v114 + 1) = v236;
      v115 = v110[1];
      v116 = v110[2];
      v117 = v110[3];
      v118 = *v110;
      v236 = v110[4];
      LODWORD(Src) = v118;
      v242 = v110[5];
      v119 = v115 + __ROL4__(v118 + (v115 & v116 | v117 & ~v115) + v236 - 680876936, 7);
      v120 = v119 + __ROL4__(v117 + (v119 & v115 | v116 & ~v119) + v242 - 389564586, 12);
      LODWORD(v251) = v110[6];
      v121 = v120 + __ROR4__(v116 + (v119 & v120 | v115 & ~v120) + v251 + 606105819, 15);
      v241 = v110[7];
      v122 = v121 + __ROR4__(v115 + (v121 & v120 | v119 & ~v121) + v241 - 1044525330, 10);
      v234 = v110[8];
      v123 = v110[13];
      v124 = v122 + __ROL4__(v119 + (v122 & v121 | v120 & ~v122) + v234 - 176418897, 7);
      v235 = v110[9];
      v125 = v124 + __ROL4__(v120 + (v124 & v122 | v121 & ~v124) + v235 + 1200080426, 12);
      v244 = v110[10];
      v126 = v125 + __ROR4__(v121 + (v124 & v125 | v122 & ~v125) + v244 - 1473231341, 15);
      LODWORD(v237) = v110[11];
      v127 = v126 + __ROR4__(v122 + (v126 & v125 | v124 & ~v126) + v237 - 45705983, 10);
      v243 = v110[12];
      v128 = v127 + __ROL4__(v124 + (v127 & v126 | v125 & ~v127) + v243 + 1770035416, 7);
      v249 = v110[14];
      v129 = v128 + __ROL4__(v125 + (v128 & v127 | v126 & ~v128) + v123 - 1958414417, 12);
      v130 = v110[15];
      LODWORD(v246) = v110[16];
      v131 = v129 + __ROR4__(v126 + (v128 & v129 | v127 & ~v129) + v249 - 42063, 15);
      v132 = v110[17];
      LODWORD(v110) = v110[18];
      v245 = v132;
      v133 = v131 + __ROR4__(v127 + (v131 & v129 | v128 & ~v131) + v130 - 1990404162, 10);
      LODWORD(v114) = v133 + __ROL4__(v128 + (v133 & v131 | v129 & ~v133) + (_DWORD)v246 + 1804603682, 7);
      v134 = (_DWORD)v114 + __ROL4__(v129 + ((unsigned int)v114 & v133 | v131 & ~(_DWORD)v114) + v132 - 40341101, 12);
      v135 = v134 + __ROR4__(v131 + (~v134 & v133 | (unsigned int)v114 & v134) + (_DWORD)v110 - 1502002290, 15);
      v136 = *(_DWORD *)(CompartmentUnderLock + 76);
      v137 = v135 + __ROR4__(v133 + (~v135 & (unsigned int)v114 | v135 & v134) + v136 + 1236535329, 10);
      v138 = v137 + __ROL4__((_DWORD)v114 + (~v134 & v135 | v137 & v134) + v242 - 165796510, 5);
      v139 = v138 + __ROL4__(v134 + (~v135 & v137 | v138 & v135) + v244 - 1069501632, 9);
      v140 = v139 + __ROL4__(v135 + (v137 & v139 | v138 & ~v137) + v130 + 643717713, 14);
      v141 = v140 + __ROR4__(v137 + (v138 & v140 | v139 & ~v138) + v236 - 373897302, 12);
      v142 = v141 + __ROL4__(v138 + (v141 & v139 | v140 & ~v139) + v235 - 701558691, 5);
      v143 = v142 + __ROL4__(v139 + (v142 & v140 | v141 & ~v140) + v249 + 38016083, 9);
      v144 = v143 + __ROL4__(v140 + (v141 & v143 | v142 & ~v141) + v136 - 660478335, 14);
      v145 = v144 + __ROR4__(v141 + (v142 & v144 | v143 & ~v142) + v234 - 405537848, 12);
      v146 = v145 + __ROL4__(v142 + (v145 & v143 | v144 & ~v143) + v123 + 568446438, 5);
      v147 = v146 + __ROL4__(v143 + (v146 & v144 | v145 & ~v144) + (_DWORD)v110 - 1019803690, 9);
      v148 = v147 + __ROL4__(v144 + (v145 & v147 | v146 & ~v145) + v241 - 187363961, 14);
      LODWORD(v114) = v148 + __ROR4__(v145 + (v146 & v148 | v147 & ~v146) + v243 + 1163531501, 12);
      v149 = (_DWORD)v114 + __ROL4__(v146 + ((unsigned int)v114 & v147 | v148 & ~v147) + v245 - 1444681467, 5);
      v150 = v149 + __ROL4__(v147 + (v149 & v148 | (unsigned int)v114 & ~v148) + v251 - 51403784, 9);
      v151 = v150 + __ROL4__(v148 + ((unsigned int)v114 & v150 | v149 & ~(_DWORD)v114) + v237 + 1735328473, 14);
      v152 = v151 + __ROR4__((_DWORD)v114 + (v149 & v151 | v150 & ~v149) + (_DWORD)v246 - 1926607734, 12);
      v153 = v152 + __ROL4__(v149 + (v152 ^ v151 ^ v150) + v235 - 378558, 4);
      v154 = v153 + __ROL4__(v150 + (v153 ^ v152 ^ v151) + v243 - 2022574463, 11);
      v155 = v154 + __ROL4__(v151 + (v153 ^ v152 ^ v154) + v130 + 1839030562, 16);
      v156 = v155 + __ROR4__(v152 + (v155 ^ v154 ^ v153) + (_DWORD)v110 - 35309556, 9);
      v157 = v156 + __ROL4__(v153 + (v155 ^ v154 ^ v156) + v242 - 1530992060, 4);
      v158 = v157 + __ROL4__(v154 + (v157 ^ v156 ^ v155) + v234 + 1272893353, 11);
      v159 = v158 + __ROL4__(v155 + (v157 ^ v156 ^ v158) + v237 - 155497632, 16);
      v160 = v159 + __ROR4__(v156 + (v159 ^ v158 ^ v157) + v249 - 1094730640, 9);
      v161 = v160 + __ROL4__(v157 + (v159 ^ v158 ^ v160) + v245 + 681279174, 4);
      v162 = v161 + __ROL4__(v158 + (v161 ^ v160 ^ v159) + v236 - 358537222, 11);
      v163 = v162 + __ROL4__(v159 + (v161 ^ v160 ^ v162) + v241 - 722521979, 16);
      v164 = v163 + __ROR4__(v160 + (v163 ^ v162 ^ v161) + v244 + 76029189, 9);
      v165 = v164 + __ROL4__(v161 + (v163 ^ v162 ^ v164) + v123 - 640364487, 4);
      v166 = v165 + __ROL4__(v162 + (v165 ^ v164 ^ v163) + (_DWORD)v246 - 421815835, 11);
      v167 = v166 + __ROL4__(v163 + (v165 ^ v164 ^ v166) + v136 + 530742520, 16);
      v168 = v167 + __ROR4__(v164 + (v165 ^ v167 ^ v166) + v251 - 995338651, 9);
      v169 = v168 + __ROL4__(v165 + (v167 ^ (v168 | ~v166)) + v236 - 198630844, 6);
      v170 = v169 + __ROL4__(v166 + (v168 ^ (v169 | ~v167)) + v237 + 1126891415, 10);
      v171 = v170 + __ROL4__(v167 + (v169 ^ (v170 | ~v168)) + (_DWORD)v110 - 1416354905, 15);
      v172 = v171 + __ROR4__(v168 + (v170 ^ (v171 | ~v169)) + v235 - 57434055, 11);
      v173 = v172 + __ROL4__(v169 + (v171 ^ (v172 | ~v170)) + (_DWORD)v246 + 1700485571, 6);
      v174 = v173 + __ROL4__(v170 + (v172 ^ (v173 | ~v171)) + v241 - 1894986606, 10);
      v175 = v174 + __ROL4__(v171 + (v173 ^ (v174 | ~v172)) + v249 - 1051523, 15);
      v176 = v175 + __ROR4__(v172 + (v174 ^ (v175 | ~v173)) + v242 - 2054922799, 11);
      v177 = v176 + __ROL4__(v173 + (v175 ^ (v176 | ~v174)) + v243 + 1873313359, 6);
      LockArray_high = v250;
      v178 = v177 + __ROL4__(v174 + (v176 ^ (v177 | ~v175)) + v136 - 30611744, 10);
      v179 = v178 + __ROL4__(v175 + (v177 ^ (v178 | ~v176)) + v244 - 1560198380, 15);
      v180 = v179 + __ROR4__(v176 + (v178 ^ (v179 | ~v177)) + v245 + 1309151649, 11);
      v181 = (_DWORD)Src + v247 + v180 + __ROL4__(v177 + (v179 ^ (v180 | ~v178)) + v234 - 145523070, 6);
      *((_DWORD *)&v21[7].Next + 3) = v181;
    }
    *((_DWORD *)&v21[43].Next + 3) = v181;
    LODWORD(v21[8].Next) = v181;
    HIDWORD(v21[8].Next) = v181;
    LODWORD(v21[9].Next) = v181;
    *((_QWORD *)&v21[34].Next + 1) = 0LL;
    LODWORD(v21[35].Next) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
    if ( (*((_BYTE *)&v21[7].Next + 10) & 0x1F) != 1
      || (TcpSynchronizeTcbDelivery((PKSPIN_LOCK)v21), (*(_BYTE *)(&v21[7].Next + 1) & 2) == 0) )
    {
      if ( !HIDWORD(v21[9].Next) )
        HIDWORD(v21[7].Next) |= 0x80000u;
      TcpTcbSend((KSPIN_LOCK *)v21, 2u, LockArray_high, (unsigned int)v95);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
      goto LABEL_125;
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
  TcpCloseTcb((PKSPIN_LOCK)v21);
  return 0LL;
}
