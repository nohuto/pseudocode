/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C00B5360
 * Callers:
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C0002378 (TraceLoggingProviderEnabled.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0006C24 (TcpipEvaluateTlFilter.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C004918C (TcpSynchronizeTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpUpdateIsnPartition @ 0x1C00B89A0 (TcpUpdateIsnPartition.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     RngGetBufferRngPool @ 0x1C00D696C (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz @ 0x1C013903C (McTemplateK0pqz.c)
 *     McTemplateK0qqqp @ 0x1C013988C (McTemplateK0qqqp.c)
 *     TcpInvokeCcb @ 0x1C013BAC8 (TcpInvokeCcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C013EAA4 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C013ECAC (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C013EFAC (TcpTcbSelectRcvScaleFactor.c)
 *     TcpCloseSynTcb @ 0x1C01450F4 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0145F10 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C014D65C (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        void *a7,
        __int64 a8,
        __int128 *a9,
        unsigned int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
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
  int *v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  __int16 v37; // ax
  _DWORD *v38; // r13
  int Next_high; // ecx
  unsigned int v40; // ecx
  bool v41; // al
  _SLIST_ENTRY *v42; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v44; // rdx
  _SLIST_ENTRY *v45; // rax
  unsigned __int8 v46; // al
  _SLIST_ENTRY *v47; // r8
  char v48; // cl
  char v49; // dl
  char v50; // cl
  char v51; // cl
  int v52; // ecx
  __int64 v53; // rsi
  _SLIST_ENTRY *v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  void *v57; // rcx
  char *v58; // rax
  ADDRESS_FAMILY v59; // cx
  UCHAR v60; // al
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // r10
  char v64; // r11
  __int16 v65; // cx
  __int16 *v66; // r15
  __int16 *v67; // rsi
  _BYTE *v68; // rdx
  int v69; // ecx
  unsigned __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r9
  __int16 v73; // dx
  unsigned int v74; // edx
  int v75; // eax
  char v76; // cl
  int v77; // ecx
  unsigned int v78; // ecx
  _SLIST_ENTRY *v79; // rbx
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // r9
  __int16 v83; // cx
  _SLIST_ENTRY *v84; // rcx
  _SLIST_ENTRY *v85; // rax
  int v86; // eax
  int v87; // ecx
  char v88; // al
  _SLIST_ENTRY *v89; // r8
  __int64 *v90; // rdx
  __int64 v91; // rax
  unsigned __int64 v92; // rdx
  PSLIST_ENTRY result; // rax
  unsigned __int32 v94; // eax
  unsigned int v95; // r8d
  signed int inserted; // eax
  __int64 *v97; // rdx
  __int64 v98; // r8
  _SLIST_ENTRY *v99; // rax
  __int64 *v100; // rcx
  unsigned __int64 v101; // rbx
  KSPIN_LOCK v102; // rbx
  KSPIN_LOCK *v103; // rsi
  LARGE_INTEGER v104; // rax
  LARGE_INTEGER v105; // r9
  __int64 v106; // r11
  LARGE_INTEGER v107; // rcx
  unsigned __int64 v108; // r8
  unsigned __int16 v109; // ax
  unsigned __int16 v110; // ax
  unsigned __int64 v111; // rbx
  __int16 v112; // r13
  __int64 v113; // r12
  __int64 *v114; // rax
  void *v115; // rcx
  __int64 v116; // rax
  _SLIST_ENTRY *v117; // r15
  KSPIN_LOCK *v118; // rcx
  bool v119; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v121; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v124; // r8
  __int32 v125; // ecx
  int v126; // eax
  __int32 v127; // ecx
  unsigned int v128; // edx
  unsigned int v129; // eax
  unsigned __int8 v130; // r12
  volatile signed __int32 *v131; // rsi
  unsigned int v132; // eax
  int updated; // r14d
  signed __int32 v134; // eax
  int *v135; // r12
  size_t v136; // r8
  __int64 v137; // rsi
  char *v138; // rsi
  char *v139; // rsi
  int v140; // r9d
  int v141; // r8d
  int v142; // edx
  int v143; // r11d
  int v144; // r10d
  int v145; // edx
  int v146; // r8d
  int v147; // r9d
  int v148; // r13d
  int v149; // r10d
  int v150; // edx
  int v151; // r8d
  int v152; // r9d
  int v153; // r10d
  int v154; // edx
  int v155; // r15d
  int v156; // r14d
  int v157; // r8d
  int v158; // r9d
  int v159; // r11d
  int v160; // r10d
  int v161; // r14d
  int v162; // r9d
  int v163; // r8d
  int v164; // edx
  int v165; // r10d
  int v166; // r9d
  int v167; // r8d
  int v168; // edx
  int v169; // r10d
  int v170; // r9d
  int v171; // r8d
  int v172; // r11d
  int v173; // r10d
  int v174; // edx
  int v175; // r8d
  int v176; // r9d
  int v177; // r10d
  int v178; // edx
  int v179; // r8d
  int v180; // r9d
  int v181; // r10d
  int v182; // edx
  int v183; // r8d
  int v184; // r9d
  int v185; // r10d
  int v186; // r11d
  int v187; // r8d
  int v188; // r9d
  int v189; // edx
  int v190; // ecx
  int v191; // r8d
  int v192; // r9d
  int v193; // edx
  int v194; // ecx
  int v195; // r8d
  int v196; // r9d
  int v197; // edx
  int v198; // ecx
  int v199; // r8d
  int v200; // r9d
  int v201; // r10d
  int v202; // r11d
  int v203; // r8d
  int v204; // r8d
  int v205; // edx
  int v206; // ecx
  int v207; // edx
  int v208; // eax
  __int64 v209; // r9
  _SLIST_ENTRY *v210; // rcx
  int v211; // eax
  char v212; // [rsp+28h] [rbp-D8h]
  unsigned int Process; // [rsp+30h] [rbp-D0h]
  char v214[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  int v216; // [rsp+68h] [rbp-98h]
  void *Src; // [rsp+70h] [rbp-90h]
  int v218; // [rsp+78h] [rbp-88h]
  unsigned int v219; // [rsp+7Ch] [rbp-84h] BYREF
  int v220; // [rsp+80h] [rbp-80h] BYREF
  int v221; // [rsp+84h] [rbp-7Ch]
  int v222; // [rsp+88h] [rbp-78h]
  int v223; // [rsp+8Ch] [rbp-74h]
  int v224; // [rsp+90h] [rbp-70h]
  int v225; // [rsp+94h] [rbp-6Ch]
  int v226; // [rsp+98h] [rbp-68h]
  int v227; // [rsp+9Ch] [rbp-64h]
  void *v228; // [rsp+A0h] [rbp-60h]
  __int128 *v229; // [rsp+A8h] [rbp-58h]
  __int64 v230; // [rsp+B0h] [rbp-50h]
  __int64 v231; // [rsp+B8h] [rbp-48h]
  __int64 v232; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-38h] BYREF
  __int64 Argument2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v235; // [rsp+D8h] [rbp-28h]
  __int64 v236; // [rsp+E0h] [rbp-20h]
  __int64 v237; // [rsp+E8h] [rbp-18h]
  __int64 v238; // [rsp+F0h] [rbp-10h]
  __int64 v239; // [rsp+F8h] [rbp-8h]
  __int64 v240; // [rsp+100h] [rbp+0h]
  unsigned int *v241; // [rsp+108h] [rbp+8h]
  __int64 v242; // [rsp+110h] [rbp+10h] BYREF
  __int64 v243; // [rsp+118h] [rbp+18h]
  int v244; // [rsp+120h] [rbp+20h]
  int v245; // [rsp+124h] [rbp+24h]
  __int128 v246; // [rsp+128h] [rbp+28h] BYREF
  __int128 v247; // [rsp+138h] [rbp+38h]
  _BYTE *v248; // [rsp+148h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v250[2]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v251; // [rsp+178h] [rbp+78h]
  _QWORD v252[6]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v253[5]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v254[20]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v255[18]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v256; // [rsp+310h] [rbp+210h] BYREF
  __int64 v257; // [rsp+318h] [rbp+218h]
  _QWORD v258[4]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v259[4]; // [rsp+340h] [rbp+240h] BYREF

  v240 = a5;
  v241 = a6;
  Src = a7;
  v231 = a8;
  v229 = a9;
  v232 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = HIDWORD(KeGetPcr()[1].LockArray);
  v228 = (void *)a2;
  v17 = v16 + 1;
  v18 = *((_QWORD *)TcpEndpointPool + 4);
  v19 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v17 < *(_DWORD *)TcpEndpointPool )
    v19 = v17;
  v20 = *(_QWORD *)(v18 + 8 * v19);
  if ( !*(_BYTE *)(v20 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v18 + 8 * v19));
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
      if ( Src )
        InetInspectCleanupEndpoint((__int64)Src);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      goto LABEL_151;
    }
  }
  memset(v21, 0, 0x3F0uLL);
  RtlInitializeBitMap((PRTL_BITMAP)(&v21[47].Next + 1), (PULONG)&v21[48].Next + 2, 0x10u);
  LODWORD(v21[35].Next) = -1;
  v26 = *(int **)(a1 + 88);
  v243 = 0LL;
  v245 = 0;
  v27 = *v26;
  v242 = *(_QWORD *)(a2 + 40);
  v28 = *(_QWORD *)(a2 + 48);
  v244 = v27;
  v29 = (*(__int64 (__fastcall **)(__int64 *))(v28 + 224))(&v242);
  v30 = v243;
  if ( v29 < 0 )
    v30 = 0LL;
  *((_QWORD *)&v21[57].Next + 1) = v30;
  if ( !v30 )
  {
    if ( Src )
      InetInspectCleanupEndpoint((__int64)Src);
    v31 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v32 = *((_QWORD *)TcpEndpointPool + 4);
    v33 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v31 < *(_DWORD *)TcpEndpointPool )
      v33 = v31;
    v34 = *(_QWORD *)(v32 + 8 * v33);
    if ( !*(_BYTE *)(v34 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v32 + 8 * v33));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, v21);
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v34 + 56))(v21, v34);
    }
    goto LABEL_151;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v258[1] = 0LL;
    v258[0] = v21;
    EtwEx_tidActivityInfo(v30, &ActivityStart, v258);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v21);
  *((_DWORD *)&v21[6].Next + 2) = 1;
  v35 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v21->Next + 1) = v35;
  _InterlockedIncrement((volatile signed __int32 *)(v35 + 16));
  v21[1].Next = (_SLIST_ENTRY *)a2;
  v36 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v36
                                    + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
  v37 = *(_WORD *)(a2 + 24);
  v38 = (_DWORD *)&v21[7].Next + 1;
  Next_high = HIDWORD(v21[7].Next);
  *((_WORD *)&v21[40].Next + 5) = v37;
  if ( *(void **)(a1 + 40) == v228 )
    v40 = Next_high & 0xFFFFFFEF;
  else
    v40 = Next_high | 0x10;
  HIDWORD(v21[7].Next) = v40;
  v21[41].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  WORD1(v21[40].Next) |= 1u;
  if ( a3 )
  {
    v21[44].Next = *(_SLIST_ENTRY **)(a3 + 96);
    v41 = (*(_BYTE *)(a3 + 131) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    WORD1(v21[40].Next) = WORD1(v21[40].Next) & 0xFDFF | (v41 << 9);
  }
  else
  {
    v21[44].Next = (_SLIST_ENTRY *)Src;
  }
  *((_WORD *)&v21[7].Next + 4) |= 1u;
  *((_QWORD *)&v21[28].Next + 1) = v21 + 27;
  v42 = *(_SLIST_ENTRY **)(a1 + 48);
  v21[42].Next = v42;
  ObfReferenceObject(v42);
  *((_QWORD *)&v21[43].Next + 1) = *(_QWORD *)(a1 + 72);
  Next = v21[1].Next;
  v21[43].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v44 = *(_QWORD *)(a1 + 264);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 288) )
  {
    v44 = *(_QWORD *)(a1 + 280);
  }
  else
  {
    v44 = 0LL;
  }
  v250[0] = *((_QWORD *)&Next[2].Next + 1);
  v45 = Next[3].Next;
  v251 = 0LL;
  v250[1] = v44;
  if ( (*((int (__fastcall **)(_QWORD *))&v45[17].Next + 1))(v250) < 0 )
  {
    *((_QWORD *)&v21[44].Next + 1) = 0LL;
    v46 = 0;
  }
  else
  {
    *((_QWORD *)&v21[44].Next + 1) = v251;
    v46 = BYTE8(v251);
  }
  v47 = v21[1].Next;
  HIDWORD(v21[40].Next) ^= (HIDWORD(v21[40].Next) ^ (v46 << 18)) & 0x40000;
  *(PSLIST_ENTRY)((char *)v21 + 600) = *(PSLIST_ENTRY)(a1 + 224);
  *(PSLIST_ENTRY)((char *)v21 + 616) = *(PSLIST_ENTRY)(a1 + 240);
  *((_QWORD *)&v21[39].Next + 1) = *(_QWORD *)(a1 + 256);
  v48 = *((_BYTE *)&v21[39].Next + 11);
  if ( (v48 & 2) == 0 )
    *((_BYTE *)&v21[39].Next + 11) = v48 & 0xFE | (*((_BYTE *)&v47[9].Next + 12) != 0);
  v49 = *((_BYTE *)&v21[39].Next + 9);
  if ( (v49 & 2) == 0 )
  {
    v49 = v49 & 0xFB | (*((_BYTE *)&v47[11].Next + 9) != 0 ? 4 : 0);
    *((_BYTE *)&v21[39].Next + 9) = v49;
  }
  v50 = *((_BYTE *)&v21[39].Next + 8);
  if ( (v50 & 0x40) == 0 )
  {
    *((_DWORD *)&v21[37].Next + 3) = HIDWORD(v47[10].Next);
    LODWORD(v21[38].Next) = *((_DWORD *)&v47[10].Next + 2);
  }
  if ( (v50 & 0x20) == 0 )
    *((_BYTE *)&v21[39].Next + 9) = v49 & 0xBF | (*((_BYTE *)&v47[9].Next + 13) != 0 ? 0x40 : 0);
  BYTE4(v21[39].Next) = BYTE3(v47[10].Next);
  v51 = *((_BYTE *)&v21[39].Next + 14) ^ (*((_BYTE *)&v21[39].Next + 14) ^ (2 * *((_BYTE *)&v47[12].Next + 8))) & 6;
  *((_BYTE *)&v21[39].Next + 14) = v51;
  if ( LOBYTE(v47[14].Next) )
    *((_WORD *)&v21[38].Next + 6) = v47[13].Next;
  if ( !*((_BYTE *)&v47[13].Next + 11) )
    *((_BYTE *)&v21[39].Next + 14) = v51 & 0xFE;
  HIDWORD(v21[37].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v21[37].Next)) & 0xFFFFFF;
  v52 = HIDWORD(v21[37].Next);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (WORD1(v21[40].Next) & 0x200) != 0)
    && (byte_1C020ACB6 & 8) != 0 )
  {
    v258[3] = 0LL;
    v258[2] = v21;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v52,
      (__int64)L"Initializing Template Accept TCB");
  }
  v53 = *((_QWORD *)&v21[44].Next + 1);
  v54 = v21[1].Next;
  v230 = **(_QWORD **)(v231 + 8);
  Src = v54;
  memset(v254, 0, 0x98uLL);
  v254[8] = v229;
  v254[2] = v53;
  LODWORD(v254[3]) = 0;
  v254[4] = 0LL;
  LODWORD(v254[7]) = a10;
  if ( v230 )
    v254[0] = v230;
  else
    LODWORD(v254[1]) = 0;
  v254[9] = v231;
  v55 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*((_QWORD *)Src + 6) + 72LL))(*((_QWORD *)Src + 5), v254);
  *((_QWORD *)&v21[1].Next + 1) = v254[15];
  v218 = v55;
  if ( v55 >= 0 )
  {
    if ( !TcpIsServerSKU )
    {
      LOBYTE(v56) = 1;
      if ( (int)TcpTcbIssueOrCancelPathBwEstimation(v21, v56) >= 0 )
        WORD1(v21[40].Next) |= 8u;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v256 = 0LL;
      v257 = 0LL;
      if ( (byte_1C020ACB1 & 4) != 0 )
      {
        v212 = (char)v21[8].Next;
        v257 = 0LL;
        v256 = a1;
        McTemplateK0qqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v56,
          (unsigned int)&v256,
          1,
          3,
          v212,
          (char)v21);
      }
    }
    v65 = v232;
    *((_QWORD *)&v21[3].Next + 1) = v232;
    v21[5].Next = a12;
    *((_DWORD *)&v21[6].Next + 3) = 3;
    if ( a3 )
    {
      v66 = (__int16 *)&v21[7].Next + 1;
      WORD1(v21[7].Next) = *(_WORD *)(a3 + 126);
      v67 = (__int16 *)&v21[7];
      LOWORD(v21[7].Next) = *(_WORD *)(a3 + 124);
      WORD1(v21[10].Next) = *(_WORD *)(a3 + 160);
      v75 = *(_DWORD *)(a3 + 140);
      HIDWORD(v21[9].Next) = v75;
      *((_DWORD *)&v21[9].Next + 3) = v75;
      *((_DWORD *)&v21[17].Next + 2) = *(_DWORD *)(a3 + 156);
      *((_BYTE *)&v21[39].Next + 9) ^= (*((_BYTE *)&v21[39].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 3)) & 8;
      LOBYTE(v21[40].Next) = *(_BYTE *)(a3 + 163);
      TcpTcbApplyRcvScaleFactor(v21, *(unsigned __int8 *)(a3 + 162));
      v76 = *((_BYTE *)&v21[39].Next + 9) ^ (*((_BYTE *)&v21[39].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 3)) & 4;
      *((_BYTE *)&v21[39].Next + 9) = v76;
      if ( (v76 & 4) != 0 )
      {
        HIDWORD(v21[36].Next) = *(_DWORD *)(a3 + 152);
        *((_DWORD *)&v21[35].Next + 2) = *(_DWORD *)(a3 + 144);
        *((_DWORD *)&v21[35].Next + 3) = *(_DWORD *)(a3 + 148);
      }
      *((_BYTE *)&v21[39].Next + 9) = v76 ^ (v76 ^ (*(_BYTE *)(a3 + 130) >> 4)) & 1;
      v77 = *(_DWORD *)(a3 + 168);
      HIDWORD(v21[37].Next) = v77;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (WORD1(v21[40].Next) & 0x200) != 0)
        && (byte_1C020ACB6 & 8) != 0 )
      {
        v259[3] = 0LL;
        v259[2] = v21;
        McTemplateK0pqz(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          v77,
          (__int64)L"Initializing Template Accept from SYN_TCB");
      }
      Process = LockArray_high;
      *((_WORD *)&v21[38].Next + 6) = *(_WORD *)(a3 + 164);
      TcpApplySynOptionsToTcb((__int64)v21, 0LL, (*(_BYTE *)(a3 + 131) & 2) != 0, 0, 0LL, 0, Process);
      v78 = HIDWORD(v21[40].Next) & 0xFFFFDFFF | ((*(_BYTE *)(a3 + 130) & 0x80) << 6);
      HIDWORD(v21[40].Next) = v78;
      if ( (v78 & 0x2000) != 0 )
        HIDWORD(v21[40].Next) = v78 & 0xFFFF3FFF | 0x4000;
    }
    else
    {
      if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v21[1].Next[1].Next + 4) == 23 )
        RngGetBufferRngPool(
          (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v65) + 80,
          v56,
          &v21[17].Next + 1);
      v66 = (__int16 *)&v21[7].Next + 1;
      WORD1(v21[7].Next) = *(_WORD *)a4;
      v67 = (__int16 *)&v21[7];
      v68 = (_BYTE *)(a4 + 20);
      LOWORD(v21[7].Next) = *(_WORD *)(a4 + 2);
      v69 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
      HIDWORD(v21[9].Next) = v69;
      *((_DWORD *)&v21[9].Next + 3) = v69;
      v70 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
      v248 = 0LL;
      v246 = 0LL;
      v247 = 0LL;
      if ( a4 + 20 < v70 )
      {
        do
        {
          switch ( *v68 )
          {
            case 0:
              goto LABEL_103;
            case 1:
              v71 = 1LL;
              break;
            case 2:
              if ( v70 - (unsigned __int64)v68 < 4 || v68[1] != 4 )
                goto LABEL_103;
              *(_QWORD *)&v246 = v68;
              v71 = 4LL;
              break;
            case 3:
              if ( v70 - (unsigned __int64)v68 < 3 || v68[1] != 3 )
                goto LABEL_103;
              *((_QWORD *)&v246 + 1) = v68;
              v71 = 3LL;
              break;
            case 4:
              if ( v70 - (unsigned __int64)v68 < 2 || v68[1] != 2 )
                goto LABEL_103;
              *(_QWORD *)&v247 = v68;
              v71 = 2LL;
              break;
            case 8:
              if ( v70 - (unsigned __int64)v68 < 0xA || v68[1] != 10 )
                goto LABEL_103;
              *((_QWORD *)&v247 + 1) = v68;
              v71 = 10LL;
              break;
            case 0x22:
              v72 = (unsigned __int8)v68[1];
              v71 = v72;
              if ( (__int64)(v70 - (_QWORD)v68) < v72 || (unsigned __int8)(v72 - 2) > 0x10u )
                goto LABEL_103;
              v248 = v68;
              break;
            default:
              if ( v70 - (unsigned __int64)v68 >= 2 )
              {
                v71 = (unsigned __int8)v68[1];
                if ( (__int64)(v70 - (_QWORD)v68) >= v71 && (unsigned __int8)v71 >= 2u )
                  break;
              }
              goto LABEL_103;
          }
          v68 += v71;
        }
        while ( (unsigned __int64)v68 < v70 );
LABEL_103:
        v38 = (_DWORD *)&v21[7].Next + 1;
      }
      TcpApplySynOptionsToTcb(
        (__int64)v21,
        &v246,
        1,
        *(_BYTE *)(a4 + 13),
        (__int64)v229,
        *((unsigned __int16 *)v228 + 36),
        LockArray_high);
      v73 = 0;
      HIDWORD(v21[40].Next) ^= (HIDWORD(v21[40].Next) ^ (*((unsigned __int8 *)v228 + 162) << 13)) & 0x2000;
      if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
        v73 = 0x2000;
      v74 = HIDWORD(v21[40].Next) & (*(_DWORD *)&v73 | 0xFFFFDFFF);
      HIDWORD(v21[40].Next) = v74;
      if ( (v74 & 0x2000) != 0 )
        HIDWORD(v21[40].Next) = v74 & 0xFFFF3FFF | 0x4000;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
        WORD1(v21[40].Next) = WORD1(v21[40].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                 *((_WORD *)&v21[1].Next[1].Next + 4),
                                                                 ***(_DWORD ***)(**((_QWORD **)&v21[1].Next + 1) + 8LL),
                                                                 **(_QWORD **)(**((_QWORD **)&v21[1].Next + 1) + 16LL),
                                                                 *(_QWORD *)(*((_QWORD *)&v21[1].Next + 1) + 16LL),
                                                                 (__int64)&v21[7],
                                                                 (__int64)&v21[7].Next + 2,
                                                                 (PEPROCESS)v21[42].Next) & 1) << 9);
    }
    v79 = v21[44].Next;
    *((_DWORD *)&v21[23].Next + 2) = *((_DWORD *)&v21[37].Next + 2);
    if ( *((_DWORD *)&v79[1].Next + 2) == 6 )
    {
      v80 = (int)v79[2].Next;
      if ( (v80 & 0x10) == 0 )
      {
        v79[20].Next = v21;
        if ( *((_QWORD *)&v21[1].Next + 1) )
        {
          if ( (v80 & 0x100000) == 0 && (*(_BYTE *)(&v79[18].Next + 1) & 1) != 0 )
          {
            v81 = (__int64)v79[30].Next;
            if ( *(_DWORD *)(v81 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v81);
            }
            else
            {
              v82 = *(_QWORD *)(v81 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v82
                                                + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v82 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(v81);
              }
            }
          }
          if ( (HIDWORD(v79[2].Next) & 0x10) == 0 )
            v79[30].Next = (_SLIST_ENTRY *)**((_QWORD **)&v21[1].Next + 1);
          *((_WORD *)&v79[2].Next + 5) = *v67;
          v79[1].Next = *(_SLIST_ENTRY **)(*((_QWORD *)&v21[1].Next + 1) + 16LL);
          *((_WORD *)&v79[2].Next + 6) = *v66;
          v83 = *((_WORD *)&v21[1].Next[1].Next + 4);
          if ( *((_WORD *)&v79[2].Next + 4) != v83 )
            *((_WORD *)&v79[2].Next + 4) = v83;
        }
      }
    }
    memset(v255, 0, 0x88uLL);
    v84 = v21[1].Next;
    v253[0] = *((_QWORD *)&v21[1].Next + 1);
    v253[2] = v255;
    v253[1] = *((_QWORD *)&v21[44].Next + 1);
    v85 = v84[3].Next;
    v253[3] = 0LL;
    if ( (*((int (__fastcall **)(_QWORD *))&v85[5].Next + 1))(v253) < 0
      || *(_QWORD *)((char *)&v255[3] + 4) == 1024000LL )
    {
      v86 = 0;
      v87 = 24576000;
    }
    else
    {
      v86 = 4 * LODWORD(v255[4]);
      v87 = 8 * HIDWORD(v255[3]);
    }
    *((_DWORD *)&v21[34].Next + 2) = v87;
    *((_DWORD *)&v21[34].Next + 3) = v86;
    if ( v255[14] )
      (*((void (**)(void))&v21[1].Next[3].Next[8].Next + 1))();
    if ( *((_DWORD *)&v21[6].Next + 3) == 2 )
    {
      v88 = *((_BYTE *)&v21[39].Next + 9) ^ (*((_BYTE *)&v21[39].Next + 9) ^ (8
                                                                            * TcpTcbIsAutotuningEnabled(
                                                                                v21[1].Next,
                                                                                v21))) & 8;
      *((_BYTE *)&v21[39].Next + 9) = v88;
      if ( (v88 & 8) != 0 )
      {
        TcpTcbSelectRcvScaleFactor(v21);
      }
      else
      {
        BYTE1(v21[40].Next) = 0;
        if ( *((char *)&v21[39].Next + 8) < 0 && *((_DWORD *)&v21[37].Next + 2) > 0xFFFFu )
          *((_DWORD *)&v21[37].Next + 2) = 0xFFFF;
      }
    }
    v89 = v21[1].Next;
    v90 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
    v252[5] = 0LL;
    v252[4] = 6LL;
    v252[0] = *((_QWORD *)&v89[2].Next + 1);
    v91 = *v90;
    v252[1] = 0LL;
    v252[2] = **(_QWORD **)(v91 + 16);
    v252[3] = v90[2];
    *((_WORD *)&v21[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v89[3].Next->Next + 1))(v252);
    if ( byte_1C020ACB7 < 0
      || !TcpIsServerSKU && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0x10u, 0x200000000000uLL) )
    {
      *((_WORD *)&v21[38].Next + 4) |= 7u;
    }
    if ( (int)TcpUpdateTcbEstats((__int64)v21) < 0 )
      goto LABEL_150;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
    if ( a3 )
    {
      v208 = *(_DWORD *)(a3 + 136);
      v209 = *((_QWORD *)&v21[1].Next + 1);
      v210 = v21[1].Next;
      *((_DWORD *)&v21[22].Next + 2) = v208;
      HIDWORD(v21[23].Next) = v208;
      *((_DWORD *)&v21[7].Next + 3) = *(_DWORD *)(a3 + 132) - 1;
      v211 = *(_DWORD *)(a3 + 132);
      LODWORD(v21[8].Next) = v211;
      HIDWORD(v21[8].Next) = v211;
      LODWORD(v21[9].Next) = v211;
      *((_DWORD *)&v21[8].Next + 3) = *(_DWORD *)(a3 + 136);
      *((_DWORD *)&v21[36].Next + 2) = *(_DWORD *)(a3 + 136);
      TcpInvokeCcb(
        *((unsigned __int16 *)&v210[1].Next + 4),
        4,
        5,
        *(_QWORD *)v209,
        *(_QWORD *)(v209 + 16),
        *v67,
        *v66,
        *(_DWORD *)(v209 + 8));
      TcpReplaceSynTcb(a3, v21);
      *v38 |= 4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
      TcpDereferenceSynTcb(a3);
      _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
      LODWORD(a3) = LockArray_high;
    }
    else
    {
      a3 = LockArray_high;
      v94 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
      v95 = LockArray_high;
      *((_DWORD *)&v21[22].Next + 2) = v94;
      HIDWORD(v21[23].Next) = v94;
      inserted = TcpInsertTcb((__int64)v21, v214, v95);
      if ( inserted < 0 )
      {
        TcpShutdownTcb((unsigned int *)v21, inserted, 0, 0x10u);
LABEL_157:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
        TcpCloseTcb((unsigned __int16 *)v21, 0LL);
        return 0LL;
      }
      v97 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
      v238 = 0LL;
      Argument2 = 0LL;
      v239 = 0LL;
      v98 = *v97;
      v235 = 0LL;
      v236 = 0LL;
      v237 = 0LL;
      v99 = v21[1].Next;
      HIDWORD(Argument2) = 1;
      LODWORD(v235) = 4;
      LOWORD(Argument2) = *((_WORD *)&v99[1].Next + 4);
      v100 = *(__int64 **)(v98 + 16);
      v236 = *v100;
      v237 = v97[2];
      LOWORD(v238) = *v67;
      WORD1(v238) = *v66;
      HIDWORD(v238) = *((_DWORD *)v100 + 2);
      LODWORD(v239) = *((_DWORD *)v97 + 2);
      HIDWORD(v239) = *(_DWORD *)(*(_QWORD *)(v98 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, &Argument2);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v102 = MEMORY[0xFFFFF78000000008];
        v103 = &TimerTable[51 * a3];
        if ( MEMORY[0xFFFFF78000000008] != v103[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v104 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v105 = PerformanceFrequency;
          v106 = *((unsigned __int16 *)v103 + 16);
          v107 = v104;
          v108 = ((1000000 * HIDWORD(v104.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + (((1000000 * HIDWORD(v104.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v104.LowPart)
               / PerformanceFrequency.QuadPart;
          v109 = v106 - 1;
          if ( !(_WORD)v106 )
            v109 = 2;
          if ( (__int64)(v103[v109 + 5] - v107.QuadPart) > 0 )
            v107.QuadPart = v103[v109 + 5];
          v103[v106 + 5] = v107.QuadPart;
          if ( (__int64)(v103[v109 + 11] - v108) <= 0 )
          {
            v103[v106 + 11] = v108;
          }
          else
          {
            v103[v106 + 11] = v103[v109 + 11];
            v108 = v103[v109 + 11];
          }
          v103[v106 + 8] = v105.QuadPart;
          v103[v106 + 14] = v102;
          v110 = *((_WORD *)v103 + 16) + 1;
          v103[2] = v108;
          v103[3] = v102;
          *((_WORD *)v103 + 16) = v110 % 3u;
        }
        v101 = v103[2];
        v67 = (__int16 *)&v21[7];
      }
      else
      {
        v101 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v111 = v101 / 0x3E8;
      if ( v214[0] )
      {
        v207 = *((_DWORD *)&v21[7].Next + 3);
      }
      else
      {
        v112 = *v66;
        v113 = *((_QWORD *)&v21[3].Next + 1);
        LOWORD(v216) = *v67;
        v114 = (__int64 *)*((_QWORD *)&v21[1].Next + 1);
        v115 = (void *)v114[2];
        v116 = *v114;
        v228 = v115;
        Src = **(void ***)(v116 + 16);
        v117 = v21[1].Next[5].Next;
        v118 = &TimerTable[51 * a3];
        if ( (unsigned int)(v111 - *((_DWORD *)v118 + 88)) >= 0xA )
        {
          v119 = *((int *)v118 + 97) < 0;
          *((_DWORD *)v118 + 88) = v111;
          if ( v119 )
            ++*((_DWORD *)v118 + 98);
          *((_DWORD *)v118 + 97) = 50;
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement(&dword_1C020A258);
          if ( !KeTestSpinLock(&AfIsnLock) )
          {
            _InterlockedDecrement(&dword_1C020A258);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
            _InterlockedIncrement(&dword_1C020A258);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v121 = AfIsnListHead;
          for ( i = ActiveProcessorCount; (__int64 *)v121 != &AfIsnListHead; v121 = *(_QWORD *)v121 )
          {
            for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v121 + 16); j += i )
            {
              v124 = (volatile signed __int32 *)(*(_QWORD *)(v121 + 32) + 12LL * j);
              v125 = _InterlockedExchange(v124 + 1, v111);
              if ( v125 - (int)v111 < 0 )
              {
                v126 = v111 - v125;
                v127 = 5;
                v128 = (unsigned int)(v126 << 9) >> 1;
                v129 = 5 * v126;
                if ( v129 > 5 )
                  v127 = v129;
                _InterlockedExchange(v124 + 2, v127);
                _InterlockedExchangeAdd(v124, v128);
              }
            }
          }
          _InterlockedDecrement(&dword_1C020A258);
        }
        v130 = v113 & 3;
        v230 = *(_QWORD *)(*((_QWORD *)&v117[1].Next + 1) + 8 * a3);
        v131 = (volatile signed __int32 *)v117[2].Next + 3 * v130;
        if ( *((_DWORD *)v131 + 2) && _InterlockedExchangeAdd(v131 + 2, 0xFFFFFFFF) > 1 )
        {
          v219 = 0;
          SystemPrng(&v219, 4LL);
          v132 = v219 & 0x1FFF | 0x2000;
          v219 = v132;
        }
        else if ( v130 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)a3
               || (updated = TcpUpdateIsnPartition(v131, (unsigned int)v111)) == 0 )
        {
          v132 = 0;
        }
        else
        {
          _InterlockedDecrement(v131 + 2);
          v220 = 0;
          SystemPrng(&v220, 4LL);
          v220 = v220 & 0x1FFF | 0x2000;
          v132 = updated * v220;
        }
        v134 = _InterlockedExchangeAdd(v131, v132);
        v135 = (int *)v230;
        v136 = WORD2(v117[1].Next);
        LODWORD(v231) = v134;
        v137 = v230 + 16;
        memmove((void *)(v230 + 16), Src, v136);
        v138 = (char *)(WORD2(v117[1].Next) + v137);
        memmove(v138, v228, HIWORD(v117[1].Next));
        v139 = &v138[HIWORD(v117[1].Next)];
        *(_WORD *)v139 = v216;
        *((_WORD *)v139 + 1) = v112;
        v140 = v135[1];
        v141 = v135[2];
        v142 = v135[3];
        v143 = *v135;
        v216 = v135[4];
        LODWORD(Src) = v143;
        v223 = v135[5];
        v144 = v140 + __ROL4__(v143 + (v140 & v141 | v142 & ~v140) + v216 - 680876936, 7);
        v145 = v144 + __ROL4__(v142 + (v144 & v140 | v141 & ~v144) + v223 - 389564586, 12);
        LODWORD(v229) = v135[6];
        v146 = v145 + __ROR4__(v141 + (v144 & v145 | v140 & ~v145) + (_DWORD)v229 + 606105819, 15);
        v222 = v135[7];
        v147 = v146 + __ROR4__(v140 + (v146 & v145 | v144 & ~v146) + v222 - 1044525330, 10);
        v227 = v135[8];
        v148 = v135[13];
        v149 = v147 + __ROL4__(v144 + (v147 & v146 | v145 & ~v147) + v227 - 176418897, 7);
        v221 = v135[9];
        v150 = v149 + __ROL4__(v145 + (v149 & v147 | v146 & ~v149) + v221 + 1200080426, 12);
        v225 = v135[10];
        v151 = v150 + __ROR4__(v146 + (v149 & v150 | v147 & ~v150) + v225 - 1473231341, 15);
        v218 = v135[11];
        v152 = v151 + __ROR4__(v147 + (v151 & v150 | v149 & ~v151) + v218 - 45705983, 10);
        v224 = v135[12];
        v153 = v152 + __ROL4__(v149 + (v152 & v151 | v150 & ~v152) + v224 + 1770035416, 7);
        LODWORD(v232) = v135[14];
        v154 = v153 + __ROL4__(v150 + (v153 & v152 | v151 & ~v153) + v148 - 1958414417, 12);
        v155 = v135[15];
        LODWORD(v228) = v135[16];
        v156 = v154 + __ROR4__(v151 + (v153 & v154 | v152 & ~v154) + v232 - 42063, 15);
        v157 = v135[17];
        LODWORD(v135) = v135[18];
        v226 = v157;
        v158 = v156 + __ROR4__(v152 + (v156 & v154 | v153 & ~v156) + v155 - 1990404162, 10);
        LODWORD(v139) = v158 + __ROL4__(v153 + (v158 & v156 | v154 & ~v158) + (_DWORD)v228 + 1804603682, 7);
        v159 = (_DWORD)v139 + __ROL4__(v154 + ((unsigned int)v139 & v158 | v156 & ~(_DWORD)v139) + v157 - 40341101, 12);
        v160 = v159 + __ROR4__(v156 + (~v159 & v158 | (unsigned int)v139 & v159) + (_DWORD)v135 - 1502002290, 15);
        v161 = *(_DWORD *)(v230 + 76);
        v162 = v160 + __ROR4__(v158 + (~v160 & (unsigned int)v139 | v160 & v159) + v161 + 1236535329, 10);
        v163 = v162 + __ROL4__((_DWORD)v139 + (~v159 & v160 | v162 & v159) + v223 - 165796510, 5);
        v164 = v163 + __ROL4__(v159 + (~v160 & v162 | v163 & v160) + v225 - 1069501632, 9);
        v165 = v164 + __ROL4__(v160 + (v162 & v164 | v163 & ~v162) + v155 + 643717713, 14);
        v166 = v165 + __ROR4__(v162 + (v163 & v165 | v164 & ~v163) + v216 - 373897302, 12);
        v167 = v166 + __ROL4__(v163 + (v166 & v164 | v165 & ~v164) + v221 - 701558691, 5);
        v168 = v167 + __ROL4__(v164 + (v167 & v165 | v166 & ~v165) + v232 + 38016083, 9);
        v169 = v168 + __ROL4__(v165 + (v166 & v168 | v167 & ~v166) + v161 - 660478335, 14);
        v170 = v169 + __ROR4__(v166 + (v167 & v169 | v168 & ~v167) + v227 - 405537848, 12);
        v171 = v170 + __ROL4__(v167 + (v170 & v168 | v169 & ~v168) + v148 + 568446438, 5);
        v172 = v171 + __ROL4__(v168 + (v171 & v169 | v170 & ~v169) + (_DWORD)v135 - 1019803690, 9);
        v173 = v172 + __ROL4__(v169 + (v170 & v172 | v171 & ~v170) + v222 - 187363961, 14);
        LODWORD(v139) = v173 + __ROR4__(v170 + (v171 & v173 | v172 & ~v171) + v224 + 1163531501, 12);
        v174 = (_DWORD)v139 + __ROL4__(v171 + ((unsigned int)v139 & v172 | v173 & ~v172) + v226 - 1444681467, 5);
        v175 = v174 + __ROL4__(v172 + (v174 & v173 | (unsigned int)v139 & ~v173) + (_DWORD)v229 - 51403784, 9);
        v176 = v175 + __ROL4__(v173 + ((unsigned int)v139 & v175 | v174 & ~(_DWORD)v139) + v218 + 1735328473, 14);
        v177 = v176 + __ROR4__((_DWORD)v139 + (v174 & v176 | v175 & ~v174) + (_DWORD)v228 - 1926607734, 12);
        v178 = v177 + __ROL4__(v174 + (v177 ^ v176 ^ v175) + v221 - 378558, 4);
        v179 = v178 + __ROL4__(v175 + (v178 ^ v177 ^ v176) + v224 - 2022574463, 11);
        v180 = v179 + __ROL4__(v176 + (v178 ^ v177 ^ v179) + v155 + 1839030562, 16);
        v181 = v180 + __ROR4__(v177 + (v180 ^ v179 ^ v178) + (_DWORD)v135 - 35309556, 9);
        v182 = v181 + __ROL4__(v178 + (v180 ^ v179 ^ v181) + v223 - 1530992060, 4);
        v183 = v182 + __ROL4__(v179 + (v182 ^ v181 ^ v180) + v227 + 1272893353, 11);
        v184 = v183 + __ROL4__(v180 + (v182 ^ v181 ^ v183) + v218 - 155497632, 16);
        v185 = v184 + __ROR4__(v181 + (v184 ^ v183 ^ v182) + v232 - 1094730640, 9);
        v186 = v185 + __ROL4__(v182 + (v184 ^ v183 ^ v185) + v226 + 681279174, 4);
        v187 = v186 + __ROL4__(v183 + (v186 ^ v185 ^ v184) + v216 - 358537222, 11);
        v188 = v187 + __ROL4__(v184 + (v186 ^ v185 ^ v187) + v222 - 722521979, 16);
        v189 = v188 + __ROR4__(v185 + (v188 ^ v187 ^ v186) + v225 + 76029189, 9);
        v190 = v189 + __ROL4__(v186 + (v188 ^ v187 ^ v189) + v148 - 640364487, 4);
        v191 = v190 + __ROL4__(v187 + (v190 ^ v189 ^ v188) + (_DWORD)v228 - 421815835, 11);
        v192 = v191 + __ROL4__(v188 + (v190 ^ v189 ^ v191) + v161 + 530742520, 16);
        v193 = v192 + __ROR4__(v189 + (v190 ^ v192 ^ v191) + (_DWORD)v229 - 995338651, 9);
        v194 = v193 + __ROL4__(v190 + (v192 ^ (v193 | ~v191)) + v216 - 198630844, 6);
        v195 = v194 + __ROL4__(v191 + (v193 ^ (v194 | ~v192)) + v218 + 1126891415, 10);
        v196 = v195 + __ROL4__(v192 + (v194 ^ (v195 | ~v193)) + (_DWORD)v135 - 1416354905, 15);
        v197 = v196 + __ROR4__(v193 + (v195 ^ (v196 | ~v194)) + v221 - 57434055, 11);
        v198 = v197 + __ROL4__(v194 + (v196 ^ (v197 | ~v195)) + (_DWORD)v228 + 1700485571, 6);
        v199 = v198 + __ROL4__(v195 + (v197 ^ (v198 | ~v196)) + v222 - 1894986606, 10);
        v200 = v199 + __ROL4__(v196 + (v198 ^ (v199 | ~v197)) + v232 - 1051523, 15);
        v201 = v200 + __ROR4__(v197 + (v199 ^ (v200 | ~v198)) + v223 - 2054922799, 11);
        v202 = v201 + __ROL4__(v198 + (v200 ^ (v201 | ~v199)) + v224 + 1873313359, 6);
        v203 = v199 + (v201 ^ (v202 | ~v200)) + v161 - 30611744;
        v38 = (_DWORD *)&v21[7].Next + 1;
        LODWORD(a3) = LockArray_high;
        v204 = v202 + __ROL4__(v203, 10);
        v205 = v204 + __ROL4__(v200 + (v202 ^ (v204 | ~v201)) + v225 - 1560198380, 15);
        v206 = v205 + __ROR4__(v201 + (v204 ^ (v205 | ~v202)) + v226 + 1309151649, 11);
        v207 = (_DWORD)Src + v231 + v206 + __ROL4__(v202 + (v205 ^ (v206 | ~v204)) + v227 - 145523070, 6);
        *((_DWORD *)&v21[7].Next + 3) = v207;
      }
      *((_DWORD *)&v21[40].Next + 3) = v207;
      *((_QWORD *)&v21[31].Next + 1) = 0LL;
      LODWORD(v21[32].Next) = 0;
      LODWORD(v21[8].Next) = v207;
      HIDWORD(v21[8].Next) = v207;
      LODWORD(v21[9].Next) = v207;
      _InterlockedIncrement((volatile signed __int32 *)&v21[6].Next + 2);
      if ( (*((_BYTE *)&v21[7].Next + 10) & 0x1F) == 1 )
      {
        TcpSynchronizeTcbDelivery((__int64)v21, v241);
        if ( (*(_BYTE *)(&v21[7].Next + 1) & 2) != 0 )
          goto LABEL_157;
      }
      if ( !HIDWORD(v21[9].Next) )
        *v38 |= 0x80000u;
      TcpTcbSend((KSPIN_LOCK *)v21, 2u, a3, v111);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
    }
    result = v21;
    ++HIDWORD(v21[1].Next[8].Next[8 * (unsigned __int64)(unsigned int)a3].Next);
    return result;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v57 = *(void **)(a1 + 40);
    LOBYTE(v56) = v57 != v228;
    v230 = InetFormatLocalSockAddrAtDispatchLevel((__int64)v57, v56, v231, *(_WORD *)(a1 + 114));
    if ( a3 )
      a4 = a3 + 126;
    v58 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
            *(_QWORD *)(a1 + 40) != (_QWORD)v228,
            1,
            v229,
            a10,
            *(_WORD *)a4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (WORD1(v21[40].Next) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v59 = *(_WORD *)v58;
      v259[1] = 0LL;
      v259[0] = a1;
      SOCKADDR_SIZE(v59);
      v60 = SOCKADDR_SIZE(*(_WORD *)v230);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
        (unsigned int)v259,
        v60,
        v63,
        v61,
        v62,
        v218,
        v64,
        v64,
        (char)v21,
        v64);
    }
  }
LABEL_150:
  *v38 |= 0x40000000u;
  TcpDereferenceTcb((__int64)v21);
LABEL_151:
  if ( a3 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a3);
    v92 = (unsigned __int64)LockArray_high << 7;
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v92 + 52);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v92 + 8);
  }
  return 0LL;
}
