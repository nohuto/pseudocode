/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C001C120
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpSynchronizeTcbDelivery @ 0x1C000A708 (TcpSynchronizeTcbDelivery.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C001FC6C (TcpipEvaluateTlFilter.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     InetInspectCleanupEndpoint @ 0x1C00A9D30 (InetInspectCleanupEndpoint.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     TcpInvokeCcb @ 0x1C00DED64 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     RngGetBufferRngPool @ 0x1C00E36CC (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C0131508 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C013C534 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C013D664 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpUpdateIsnPartition @ 0x1C0141EC8 (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C0143754 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C014443C (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C014A8BC (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        void *a7,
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
  int v25; // ecx
  __int64 v26; // rax
  int v27; // eax
  _SLIST_ENTRY *v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r8
  int Next_high; // eax
  unsigned int v36; // eax
  bool v37; // al
  void *v38; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v40; // rdx
  _SLIST_ENTRY *v41; // rax
  unsigned __int8 v42; // al
  _SLIST_ENTRY *v43; // r8
  char v44; // cl
  char v45; // dl
  char v46; // cl
  char v47; // cl
  int v48; // ecx
  _SLIST_ENTRY *v49; // rsi
  _SLIST_ENTRY *v50; // rax
  void *v51; // rsi
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  int v56; // edx
  ADDRESS_FAMILY *v57; // rsi
  __int64 v58; // rcx
  ADDRESS_FAMILY *v59; // rax
  ADDRESS_FAMILY v60; // cx
  UCHAR v61; // al
  int v62; // edx
  __int64 v63; // r8
  _SLIST_ENTRY *v64; // rsi
  __int64 v65; // rbx
  _SLIST_ENTRY *v66; // rax
  __int16 v67; // cx
  __int16 *v68; // r15
  __int16 *v69; // rsi
  _BYTE *v70; // rdx
  int v71; // ecx
  unsigned __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r9
  __int16 v75; // dx
  unsigned int v76; // edx
  unsigned int v77; // r13d
  __int64 v78; // rbx
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // r9
  int v82; // eax
  char v83; // cl
  int v84; // ecx
  unsigned int v85; // ecx
  __int16 v86; // cx
  _SLIST_ENTRY *v87; // rcx
  int v88; // eax
  int v89; // ecx
  char v90; // al
  bool v91; // sf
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
  KSPIN_LOCK v105; // rbx
  KSPIN_LOCK *v106; // rsi
  LARGE_INTEGER v107; // rax
  LARGE_INTEGER v108; // r9
  unsigned __int16 v109; // r11
  LARGE_INTEGER v110; // r8
  unsigned __int64 v111; // rcx
  unsigned __int16 v112; // ax
  unsigned __int16 v113; // ax
  unsigned __int64 v114; // rbx
  __int64 v115; // r14
  __int64 *v116; // rax
  void *v117; // rcx
  __int64 v118; // rax
  _SLIST_ENTRY *v119; // r15
  KSPIN_LOCK *v120; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v122; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v125; // r8
  __int32 v126; // ecx
  int v127; // eax
  __int32 v128; // ecx
  unsigned int v129; // edx
  unsigned int v130; // eax
  unsigned __int8 v131; // r14
  __int64 v132; // r12
  volatile signed __int32 *v133; // rsi
  __int64 v134; // rax
  __int16 v135; // r14
  unsigned int v136; // eax
  int updated; // r14d
  signed __int32 v138; // eax
  size_t v139; // r8
  char *v140; // rsi
  char *v141; // rsi
  int v142; // r9d
  int v143; // r8d
  int v144; // edx
  int v145; // r10d
  int v146; // r10d
  int v147; // edx
  int v148; // r8d
  int v149; // r9d
  int v150; // r13d
  int v151; // r10d
  int v152; // edx
  int v153; // r8d
  int v154; // r9d
  int v155; // r10d
  int v156; // edx
  int v157; // r15d
  int v158; // r14d
  int v159; // r9d
  int v160; // r8d
  int v161; // r12d
  int v162; // r11d
  int v163; // r10d
  int v164; // r14d
  int v165; // r10d
  int v166; // r9d
  int v167; // r8d
  int v168; // edx
  int v169; // r10d
  int v170; // r9d
  int v171; // r8d
  int v172; // edx
  int v173; // r10d
  int v174; // r9d
  int v175; // r8d
  int v176; // r11d
  int v177; // r10d
  int v178; // edx
  int v179; // r8d
  int v180; // r9d
  int v181; // r10d
  int v182; // edx
  int v183; // r8d
  int v184; // r9d
  int v185; // r10d
  int v186; // edx
  int v187; // r8d
  int v188; // r9d
  int v189; // r10d
  int v190; // r11d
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
  int v201; // edx
  int v202; // ecx
  int v203; // r8d
  int v204; // r9d
  int v205; // r10d
  int v206; // r11d
  int v207; // r8d
  int v208; // edx
  int v209; // ecx
  int v210; // edx
  int v211; // eax
  __int64 v212; // r9
  _SLIST_ENTRY *v213; // rcx
  int v214; // eax
  int v215; // [rsp+28h] [rbp-D8h]
  char v216[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  int v218; // [rsp+68h] [rbp-98h]
  int v219; // [rsp+6Ch] [rbp-94h]
  void *Src; // [rsp+70h] [rbp-90h]
  int v221; // [rsp+78h] [rbp-88h]
  int v222; // [rsp+7Ch] [rbp-84h]
  int v223; // [rsp+80h] [rbp-80h]
  int v224; // [rsp+84h] [rbp-7Ch]
  int v225; // [rsp+88h] [rbp-78h]
  int v226; // [rsp+8Ch] [rbp-74h]
  _SLIST_ENTRY *v227; // [rsp+90h] [rbp-70h]
  void *v228; // [rsp+98h] [rbp-68h]
  int v229; // [rsp+A0h] [rbp-60h]
  __int64 v230; // [rsp+A8h] [rbp-58h]
  __int64 v231; // [rsp+B0h] [rbp-50h]
  __int64 v232; // [rsp+B8h] [rbp-48h] BYREF
  _SLIST_ENTRY *v233; // [rsp+C0h] [rbp-40h]
  __int64 v234; // [rsp+C8h] [rbp-38h]
  __int64 v235; // [rsp+D0h] [rbp-30h]
  __int64 v236; // [rsp+D8h] [rbp-28h]
  unsigned int *v237; // [rsp+E0h] [rbp-20h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v239[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v241; // [rsp+114h] [rbp+14h]
  int v242; // [rsp+118h] [rbp+18h]
  __int64 v243; // [rsp+120h] [rbp+20h]
  __int64 v244; // [rsp+128h] [rbp+28h]
  __int16 v245; // [rsp+130h] [rbp+30h]
  __int16 v246; // [rsp+132h] [rbp+32h]
  int v247; // [rsp+134h] [rbp+34h]
  int v248; // [rsp+138h] [rbp+38h]
  int v249; // [rsp+13Ch] [rbp+3Ch]
  __int128 v250; // [rsp+140h] [rbp+40h] BYREF
  __int128 v251; // [rsp+150h] [rbp+50h]
  _BYTE *v252; // [rsp+160h] [rbp+60h]
  _QWORD v253[5]; // [rsp+168h] [rbp+68h] BYREF
  int v254; // [rsp+190h] [rbp+90h]
  _QWORD v255[3]; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int8 v256; // [rsp+1B0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v258[20]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v259[14]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v260[18]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v261[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v262[4]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v263[4]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v236 = a5;
  v237 = a6;
  Src = a7;
  v228 = a8;
  v230 = a9;
  v231 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v17 = *((_QWORD *)TcpEndpointPool + 4);
  v18 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v16 < *(_DWORD *)TcpEndpointPool )
    v18 = v16;
  v19 = *(_QWORD *)(v17 + 8 * v18);
  if ( !*(_BYTE *)(v19 + 112) )
    PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v17 + 8 * v18));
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
      if ( Src )
        InetInspectCleanupEndpoint(Src);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      goto LABEL_159;
    }
  }
  memset(v20, 0, 0x418uLL);
  RtlInitializeBitMap((PRTL_BITMAP)&v20[50], (PULONG)&v20[51], 0x10u);
  HIDWORD(v20[24].Next) = 3;
  LODWORD(v20[38].Next) = -1;
  v25 = **(_DWORD **)(a1 + 88);
  v234 = 0LL;
  v233 = 0LL;
  v232 = *(_QWORD *)(a2 + 40);
  v26 = *(_QWORD *)(a2 + 48);
  LODWORD(v234) = v25;
  v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 224))(&v232);
  v28 = v233;
  if ( v27 < 0 )
    v28 = 0LL;
  v20[60].Next = v28;
  if ( !v28 )
  {
    if ( Src )
      InetInspectCleanupEndpoint(Src);
    v29 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v30 = *((_QWORD *)TcpEndpointPool + 4);
    v31 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v29 < *(_DWORD *)TcpEndpointPool )
      v31 = v29;
    v32 = *(_QWORD *)(v30 + 8 * v31);
    if ( !*(_BYTE *)(v32 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v30 + 8 * v31));
    ++*(_DWORD *)(v32 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v32) < *(_WORD *)(v32 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v32, v20);
    }
    else
    {
      ++*(_DWORD *)(v32 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v32 + 56))(v20, v32);
    }
    goto LABEL_159;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v263[0] = v20;
    v263[1] = 0LL;
    EtwEx_tidActivityInfo(v28, &ActivityStart, v263);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  *((_DWORD *)&v20[6].Next + 2) = 1;
  v33 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v20->Next + 1) = v33;
  _InterlockedIncrement((volatile signed __int32 *)(v33 + 16));
  v20[1].Next = (_SLIST_ENTRY *)a2;
  v34 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v34
                                    + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
  *((_WORD *)&v20[43].Next + 5) = *(_WORD *)(a2 + 24);
  Next_high = HIDWORD(v20[7].Next);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v36 = Next_high & 0xFFFFFFEF;
  else
    v36 = Next_high | 0x10;
  HIDWORD(v20[7].Next) = v36;
  v20[44].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  WORD1(v20[43].Next) |= 1u;
  if ( a3 )
  {
    *((_QWORD *)&v20[46].Next + 1) = *(_QWORD *)(a3 + 96);
    v37 = (*(_BYTE *)(a3 + 131) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    WORD1(v20[43].Next) = WORD1(v20[43].Next) & 0xFDFF | (v37 << 9);
  }
  else
  {
    *((_QWORD *)&v20[46].Next + 1) = Src;
  }
  *((_WORD *)&v20[7].Next + 4) |= 1u;
  *((_QWORD *)&v20[31].Next + 1) = v20 + 30;
  v38 = *(void **)(a1 + 48);
  *((_QWORD *)&v20[44].Next + 1) = v38;
  ObfReferenceObject(v38);
  v20[46].Next = *(_SLIST_ENTRY **)(a1 + 72);
  Next = v20[1].Next;
  *((_QWORD *)&v20[45].Next + 1) = MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v40 = *(_QWORD *)(a1 + 256);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 280) )
  {
    v40 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v40 = 0LL;
  }
  v255[0] = *((_QWORD *)&Next[2].Next + 1);
  v41 = Next[3].Next;
  v255[1] = v40;
  if ( (*((int (__fastcall **)(_QWORD *))&v41[17].Next + 1))(v255) < 0 )
  {
    v20[47].Next = 0LL;
    v42 = 0;
  }
  else
  {
    v20[47].Next = (_SLIST_ENTRY *)v255[2];
    v42 = v256;
  }
  v43 = v20[1].Next;
  HIDWORD(v20[43].Next) ^= (HIDWORD(v20[43].Next) ^ (v42 << 18)) & 0x40000;
  *(PSLIST_ENTRY)((char *)v20 + 648) = *(PSLIST_ENTRY)(a1 + 216);
  *(PSLIST_ENTRY)((char *)v20 + 664) = *(PSLIST_ENTRY)(a1 + 232);
  *((_QWORD *)&v20[42].Next + 1) = *(_QWORD *)(a1 + 248);
  v44 = *((_BYTE *)&v20[42].Next + 11);
  if ( (v44 & 2) == 0 )
    *((_BYTE *)&v20[42].Next + 11) = v44 & 0xFE | (*((_BYTE *)&v43[9].Next + 12) != 0);
  v45 = *((_BYTE *)&v20[42].Next + 9);
  if ( (v45 & 2) == 0 )
  {
    v45 = v45 & 0xFB | (*((_BYTE *)&v43[11].Next + 9) != 0 ? 4 : 0);
    *((_BYTE *)&v20[42].Next + 9) = v45;
  }
  v46 = *((_BYTE *)&v20[42].Next + 8);
  if ( (v46 & 0x40) == 0 )
  {
    *((_DWORD *)&v20[40].Next + 3) = HIDWORD(v43[10].Next);
    LODWORD(v20[41].Next) = *((_DWORD *)&v43[10].Next + 2);
  }
  if ( (v46 & 0x20) == 0 )
    *((_BYTE *)&v20[42].Next + 9) = v45 & 0xBF | (*((_BYTE *)&v43[9].Next + 13) != 0 ? 0x40 : 0);
  BYTE4(v20[42].Next) = BYTE3(v43[10].Next);
  v47 = *((_BYTE *)&v20[42].Next + 14) ^ (*((_BYTE *)&v20[42].Next + 14) ^ (2 * *((_BYTE *)&v43[12].Next + 8))) & 6;
  *((_BYTE *)&v20[42].Next + 14) = v47;
  if ( LOBYTE(v43[14].Next) )
    *((_WORD *)&v20[41].Next + 6) = v43[13].Next;
  if ( !*((_BYTE *)&v43[13].Next + 11) )
    *((_BYTE *)&v20[42].Next + 14) = v47 & 0xFE;
  HIDWORD(v20[40].Next) ^= (HIDWORD(v20[40].Next) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
  v48 = HIDWORD(v20[40].Next);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (WORD1(v20[43].Next) & 0x200) != 0)
    && (byte_1C0206F36 & 8) != 0 )
  {
    v263[3] = 0LL;
    v263[2] = v20;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v48,
      (__int64)L"Initializing Template Accept TCB");
  }
  v49 = v20[47].Next;
  v50 = v20[1].Next;
  Src = (void *)**((_QWORD **)v228 + 1);
  v227 = v50;
  memset(v258, 0, 0x98uLL);
  v258[8] = v230;
  v258[2] = v49;
  LODWORD(v258[3]) = 0;
  v258[4] = 0LL;
  LODWORD(v258[7]) = a10;
  if ( Src )
    v258[0] = Src;
  else
    LODWORD(v258[1]) = 0;
  v51 = v228;
  v258[9] = v228;
  v52 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))&v227[3].Next[4].Next + 1))(*((_QWORD *)&v227[2].Next + 1), v258);
  v54 = v258[15];
  *((_QWORD *)&v20[1].Next + 1) = v258[15];
  LODWORD(v227) = v52;
  if ( v52 >= 0 )
  {
    if ( !TcpIsServerSKU )
    {
      v64 = v20[1].Next;
      v65 = v54;
      memset(v259, 0, 0x68uLL);
      v66 = v64[3].Next;
      v259[0] = v65;
      v259[9] = 0x100000001LL;
      LODWORD(v259[2]) = 32;
      ((void (__fastcall *)(_QWORD *))v66[6].Next)(v259);
      if ( SLODWORD(v259[10]) >= 0 )
        WORD1(v20[43].Next) |= 8u;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 4) != 0 )
    {
      v262[1] = 0LL;
      v215 = (int)v20[8].Next;
      v262[0] = a1;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v53, (unsigned int)v262, 1, 3, v215, (char)v20);
    }
    v67 = v231;
    *((_QWORD *)&v20[3].Next + 1) = v231;
    v20[5].Next = a12;
    *((_DWORD *)&v20[6].Next + 3) = 3;
    if ( a3 )
    {
      v68 = (__int16 *)&v20[7].Next + 1;
      WORD1(v20[7].Next) = *(_WORD *)(a3 + 126);
      v69 = (__int16 *)&v20[7];
      LOWORD(v20[7].Next) = *(_WORD *)(a3 + 124);
      WORD1(v20[10].Next) = *(_WORD *)(a3 + 160);
      v82 = *(_DWORD *)(a3 + 140);
      HIDWORD(v20[9].Next) = v82;
      *((_DWORD *)&v20[9].Next + 3) = v82;
      *((_DWORD *)&v20[20].Next + 3) = *(_DWORD *)(a3 + 156);
      *((_BYTE *)&v20[42].Next + 9) ^= (*((_BYTE *)&v20[42].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 3)) & 8;
      LOBYTE(v20[43].Next) = *(_BYTE *)(a3 + 163);
      TcpTcbApplyRcvScaleFactor(v20, *(unsigned __int8 *)(a3 + 162));
      v83 = *((_BYTE *)&v20[42].Next + 9) ^ (*((_BYTE *)&v20[42].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 3)) & 4;
      *((_BYTE *)&v20[42].Next + 9) = v83;
      if ( (v83 & 4) != 0 )
      {
        HIDWORD(v20[39].Next) = *(_DWORD *)(a3 + 152);
        *((_DWORD *)&v20[38].Next + 2) = *(_DWORD *)(a3 + 144);
        *((_DWORD *)&v20[38].Next + 3) = *(_DWORD *)(a3 + 148);
      }
      *((_BYTE *)&v20[42].Next + 9) = v83 ^ (v83 ^ (*(_BYTE *)(a3 + 130) >> 4)) & 1;
      v84 = *(_DWORD *)(a3 + 168);
      HIDWORD(v20[40].Next) = v84;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (WORD1(v20[43].Next) & 0x200) != 0)
        && (byte_1C0206F36 & 8) != 0 )
      {
        v262[3] = 0LL;
        v262[2] = v20;
        McTemplateK0pqz(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          v84,
          (__int64)L"Initializing Template Accept from SYN_TCB");
      }
      v77 = LockArray_high;
      *((_WORD *)&v20[41].Next + 6) = *(_WORD *)(a3 + 164);
      TcpApplySynOptionsToTcb((_DWORD)v20, 0, (*(_BYTE *)(a3 + 131) & 2) != 0, 0, 0LL, 0, v77);
      v85 = HIDWORD(v20[43].Next) & 0xFFFFDFFF | ((*(_BYTE *)(a3 + 130) & 0x80) << 6);
      HIDWORD(v20[43].Next) = v85;
      if ( (v85 & 0x2000) != 0 )
        HIDWORD(v20[43].Next) = v85 & 0xFFFF3FFF | 0x4000;
    }
    else
    {
      if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v20[1].Next[1].Next + 4) == 23 )
        RngGetBufferRngPool(
          (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v67) + 56,
          v53,
          (char *)&v20[20].Next + 12);
      v68 = (__int16 *)&v20[7].Next + 1;
      WORD1(v20[7].Next) = *(_WORD *)a4;
      v69 = (__int16 *)&v20[7];
      v70 = (_BYTE *)(a4 + 20);
      LOWORD(v20[7].Next) = *(_WORD *)(a4 + 2);
      v71 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
      HIDWORD(v20[9].Next) = v71;
      *((_DWORD *)&v20[9].Next + 3) = v71;
      v72 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
      v252 = 0LL;
      v250 = 0LL;
      v251 = 0LL;
      if ( a4 + 20 < v72 )
      {
        do
        {
          switch ( *v70 )
          {
            case 0:
              goto LABEL_103;
            case 1:
              v73 = 1LL;
              break;
            case 2:
              if ( v72 - (unsigned __int64)v70 < 4 || v70[1] != 4 )
                goto LABEL_103;
              *(_QWORD *)&v250 = v70;
              v73 = 4LL;
              break;
            case 3:
              if ( v72 - (unsigned __int64)v70 < 3 || v70[1] != 3 )
                goto LABEL_103;
              *((_QWORD *)&v250 + 1) = v70;
              v73 = 3LL;
              break;
            case 4:
              if ( v72 - (unsigned __int64)v70 < 2 || v70[1] != 2 )
                goto LABEL_103;
              *(_QWORD *)&v251 = v70;
              v73 = 2LL;
              break;
            case 8:
              if ( v72 - (unsigned __int64)v70 < 0xA || v70[1] != 10 )
                goto LABEL_103;
              *((_QWORD *)&v251 + 1) = v70;
              v73 = 10LL;
              break;
            case 0x22:
              v74 = (unsigned __int8)v70[1];
              if ( v72 - (unsigned __int64)v70 < v74 + 2 || (unsigned __int8)(v74 - 2) > 0x10u )
                goto LABEL_103;
              v252 = v70;
              v73 = (unsigned int)v74;
              break;
            default:
              if ( v72 - (unsigned __int64)v70 >= 2 )
              {
                v73 = (unsigned __int8)v70[1];
                if ( (__int64)(v72 - (_QWORD)v70) >= v73 && (unsigned __int8)v73 >= 2u )
                  break;
              }
              goto LABEL_103;
          }
          v70 += v73;
        }
        while ( (unsigned __int64)v70 < v72 );
      }
LABEL_103:
      LOBYTE(v72) = 1;
      TcpApplySynOptionsToTcb(
        (_DWORD)v20,
        (unsigned int)&v250,
        v72,
        *(unsigned __int8 *)(a4 + 13),
        v230,
        *(unsigned __int16 *)(a2 + 72),
        LockArray_high);
      v75 = 0;
      HIDWORD(v20[43].Next) ^= (HIDWORD(v20[43].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 13)) & 0x2000;
      if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
        v75 = 0x2000;
      v76 = HIDWORD(v20[43].Next) & (*(_DWORD *)&v75 | 0xFFFFDFFF);
      HIDWORD(v20[43].Next) = v76;
      if ( (v76 & 0x2000) != 0 )
        HIDWORD(v20[43].Next) = v76 & 0xFFFF3FFF | 0x4000;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
        WORD1(v20[43].Next) = WORD1(v20[43].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                 *((unsigned __int16 *)&v20[1].Next[1].Next + 4),
                                                                 ***(_DWORD ***)(**((_QWORD **)&v20[1].Next + 1) + 8LL),
                                                                 **(_QWORD **)(**((_QWORD **)&v20[1].Next + 1) + 16LL),
                                                                 *(_QWORD *)(*((_QWORD *)&v20[1].Next + 1) + 16LL),
                                                                 (__int64)&v20[7],
                                                                 (__int64)&v20[7].Next + 2,
                                                                 *((PEPROCESS *)&v20[44].Next + 1)) & 1) << 9);
      v77 = LockArray_high;
    }
    v78 = *((_QWORD *)&v20[46].Next + 1);
    *((_DWORD *)&v20[26].Next + 2) = *((_DWORD *)&v20[40].Next + 2);
    if ( *(_DWORD *)(v78 + 24) == 6 )
    {
      v79 = *(_DWORD *)(v78 + 32);
      if ( (v79 & 0x10) == 0 )
      {
        *(_QWORD *)(v78 + 320) = v20;
        if ( *((_QWORD *)&v20[1].Next + 1) )
        {
          if ( (v79 & 0x100000) == 0 && (*(_BYTE *)(v78 + 296) & 1) != 0 )
          {
            v80 = *(_QWORD *)(v78 + 480);
            if ( *(_DWORD *)(v80 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress();
            }
            else
            {
              v81 = *(_QWORD *)(v80 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v81
                                                + (unsigned int)(*(_DWORD *)(v81 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v81 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress();
              }
            }
          }
          if ( (*(_DWORD *)(v78 + 36) & 0x10) == 0 )
            *(_QWORD *)(v78 + 480) = **((_QWORD **)&v20[1].Next + 1);
          *(_WORD *)(v78 + 42) = *v69;
          *(_QWORD *)(v78 + 16) = *(_QWORD *)(*((_QWORD *)&v20[1].Next + 1) + 16LL);
          *(_WORD *)(v78 + 44) = *v68;
          v86 = *((_WORD *)&v20[1].Next[1].Next + 4);
          if ( *(_WORD *)(v78 + 40) != v86 )
            *(_WORD *)(v78 + 40) = v86;
        }
      }
    }
    memset(v260, 0, 0x88uLL);
    v87 = v20[1].Next;
    v239[3] = 0LL;
    v239[0] = *((_QWORD *)&v20[1].Next + 1);
    v239[2] = v260;
    v239[1] = v20[47].Next;
    if ( (*((int (__fastcall **)(_QWORD *))&v87[3].Next[5].Next + 1))(v239) < 0
      || *(_QWORD *)((char *)&v260[3] + 4) == 3072000LL )
    {
      v89 = 24576000;
      v88 = 0;
    }
    else
    {
      v88 = 4 * LODWORD(v260[4]);
      v89 = 8 * HIDWORD(v260[3]);
    }
    *((_DWORD *)&v20[37].Next + 2) = v89;
    *((_DWORD *)&v20[37].Next + 3) = v88;
    if ( v260[14] )
      (*((void (**)(void))&v20[1].Next[3].Next[8].Next + 1))();
    if ( *((_DWORD *)&v20[6].Next + 3) == 2 )
    {
      v90 = *((_BYTE *)&v20[42].Next + 9) ^ (*((_BYTE *)&v20[42].Next + 9) ^ (8
                                                                            * TcpTcbIsAutotuningEnabled(
                                                                                v20[1].Next,
                                                                                v20))) & 8;
      *((_BYTE *)&v20[42].Next + 9) = v90;
      if ( (v90 & 8) != 0 )
      {
        TcpTcbSelectRcvScaleFactor(v20);
      }
      else
      {
        v91 = *((char *)&v20[42].Next + 8) < 0;
        BYTE1(v20[43].Next) = 0;
        if ( v91 && *((_DWORD *)&v20[40].Next + 2) > 0xFFFFu )
          *((_DWORD *)&v20[40].Next + 2) = 0xFFFF;
      }
    }
    v92 = v20[1].Next;
    v93 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
    v253[4] = 6LL;
    v253[1] = 0LL;
    v253[0] = *((_QWORD *)&v92[2].Next + 1);
    v94 = *v93;
    v254 = 0;
    v253[2] = **(_QWORD **)(v94 + 16);
    v253[3] = v93[2];
    *((_WORD *)&v20[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v92[3].Next->Next + 1))(v253);
    if ( byte_1C0206F37 < 0
      || !TcpIsServerSKU
      && (hProvider <= 0x10u
       || ((qword_1C01FF998 & 0x200000000000LL) == 0 || (qword_1C01FF9A0 & 0x200000000000LL) != qword_1C01FF9A0
         ? (v95 = 0)
         : (v95 = 1),
           !v95)
        ? (v96 = 0)
        : (v96 = 1),
          v96) )
    {
      *((_WORD *)&v20[41].Next + 4) |= 7u;
    }
    if ( (int)TcpUpdateTcbEstats(v20) < 0 )
      goto LABEL_158;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
    if ( a3 )
    {
      v211 = *(_DWORD *)(a3 + 136);
      v212 = *((_QWORD *)&v20[1].Next + 1);
      v213 = v20[1].Next;
      *((_DWORD *)&v20[25].Next + 2) = v211;
      HIDWORD(v20[26].Next) = v211;
      *((_DWORD *)&v20[7].Next + 3) = *(_DWORD *)(a3 + 132) - 1;
      v214 = *(_DWORD *)(a3 + 132);
      LODWORD(v20[8].Next) = v214;
      HIDWORD(v20[8].Next) = v214;
      LODWORD(v20[9].Next) = v214;
      *((_DWORD *)&v20[8].Next + 3) = *(_DWORD *)(a3 + 136);
      *((_DWORD *)&v20[39].Next + 2) = *(_DWORD *)(a3 + 136);
      TcpInvokeCcb(
        *((unsigned __int16 *)&v213[1].Next + 4),
        4,
        5,
        *(_QWORD *)v212,
        *(_QWORD *)(v212 + 16),
        *v69,
        *v68,
        *(_DWORD *)(v212 + 8));
      TcpReplaceSynTcb(a3, v20);
      HIDWORD(v20[7].Next) |= 4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
      TcpDereferenceSynTcb(a3);
      _InterlockedIncrement((volatile signed __int32 *)&v20[6].Next + 2);
    }
    else
    {
      v99 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
      *((_DWORD *)&v20[25].Next + 2) = v99;
      HIDWORD(v20[26].Next) = v99;
      if ( (int)TcpInsertTcb(v20, v216, v77) < 0 )
      {
        TcpShutdownTcb((PKSPIN_LOCK)v20);
LABEL_165:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        TcpCloseTcb((PKSPIN_LOCK)v20);
        return 0LL;
      }
      v100 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
      v101 = v20[1].Next;
      v241 = 1;
      v242 = 4;
      v102 = *v100;
      Argument2[0] = *((_WORD *)&v101[1].Next + 4);
      v103 = *(__int64 **)(v102 + 16);
      v243 = *v103;
      v244 = v100[2];
      v245 = *v69;
      v246 = *v68;
      v247 = *((_DWORD *)v103 + 2);
      v248 = *((_DWORD *)v100 + 2);
      v249 = *(_DWORD *)(*(_QWORD *)(v102 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v105 = MEMORY[0xFFFFF78000000008];
        v106 = &TimerTable[51 * v77];
        if ( MEMORY[0xFFFFF78000000008] != v106[3] )
        {
          v107 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v108 = PerformanceFrequency;
          v109 = *((_WORD *)v106 + 16);
          v110 = v107;
          v111 = ((1000000 * HIDWORD(v107.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + (((1000000 * HIDWORD(v107.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v107.LowPart)
               / PerformanceFrequency.QuadPart;
          if ( v109 )
            v112 = v109 - 1;
          else
            v112 = 2;
          if ( (__int64)(v106[v112 + 5] - v110.QuadPart) > 0 )
            v110.QuadPart = v106[v112 + 5];
          v106[v109 + 5] = v110.QuadPart;
          if ( (__int64)(v106[v112 + 11] - v111) <= 0 )
          {
            v106[v109 + 11] = v111;
          }
          else
          {
            v106[v109 + 11] = v106[v112 + 11];
            v111 = v106[v112 + 11];
          }
          v106[v109 + 8] = v108.QuadPart;
          v106[v109 + 14] = v105;
          v113 = *((_WORD *)v106 + 16) + 1;
          v106[2] = v111;
          v106[3] = v105;
          *((_WORD *)v106 + 16) = v113 % 3u;
        }
        v104 = v106[2];
        v69 = (__int16 *)&v20[7];
      }
      else
      {
        v104 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v114 = v104 / 0x3E8;
      if ( v216[0] )
      {
        v210 = *((_DWORD *)&v20[7].Next + 3);
      }
      else
      {
        v115 = *((_QWORD *)&v20[3].Next + 1);
        LOWORD(v219) = *v68;
        LOWORD(v218) = *v69;
        v116 = (__int64 *)*((_QWORD *)&v20[1].Next + 1);
        v117 = (void *)v116[2];
        v118 = *v116;
        v228 = v117;
        Src = **(void ***)(v118 + 16);
        v119 = v20[1].Next[5].Next;
        v120 = &TimerTable[51 * v77];
        if ( (unsigned int)(v114 - *((_DWORD *)v120 + 88)) >= 0xA )
        {
          v91 = *((int *)v120 + 97) < 0;
          *((_DWORD *)v120 + 88) = v114;
          if ( v91 )
            ++*((_DWORD *)v120 + 98);
          *((_DWORD *)v120 + 97) = 50;
          _InterlockedIncrement(&dword_1C02064F8);
          if ( !KeTestSpinLock(&AfIsnLock) )
          {
            _InterlockedDecrement(&dword_1C02064F8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
            _InterlockedIncrement(&dword_1C02064F8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v122 = AfIsnListHead;
          for ( i = ActiveProcessorCount; (__int64 *)v122 != &AfIsnListHead; v122 = *(_QWORD *)v122 )
          {
            for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v122 + 16); j += i )
            {
              v125 = (volatile signed __int32 *)(*(_QWORD *)(v122 + 32) + 12LL * j);
              v126 = _InterlockedExchange(v125 + 1, v114);
              if ( v126 - (int)v114 < 0 )
              {
                v127 = v114 - v126;
                v128 = 5;
                v129 = (unsigned int)(v127 << 9) >> 1;
                v130 = 5 * v127;
                if ( v130 > 5 )
                  v128 = v130;
                _InterlockedExchange(v125 + 2, v128);
                _InterlockedExchangeAdd(v125, v129);
              }
            }
          }
          _InterlockedDecrement(&dword_1C02064F8);
        }
        v131 = v115 & 3;
        v132 = *(_QWORD *)(*((_QWORD *)&v119[1].Next + 1) + 8LL * v77);
        v235 = v132;
        v133 = (volatile signed __int32 *)v119[2].Next + 3 * v131;
        if ( *((_DWORD *)v133 + 2) && _InterlockedExchangeAdd(v133 + 2, 0xFFFFFFFF) > 1 )
        {
          v134 = *(unsigned __int16 *)(v132 + 80);
          v135 = *(_WORD *)(v132 + 2 * v134 + 82);
          LOWORD(v134) = v134 + 1;
          *(_WORD *)(v132 + 80) = v134;
          if ( (_WORD)v134 == 256 )
          {
            SystemPrng(v132 + 82, 512LL);
            *(_WORD *)(v132 + 80) = 0;
          }
          v136 = v135 & 0x1FFF | 0x2000;
        }
        else if ( v131 % KeQueryActiveProcessorCountEx(0xFFFFu) == v77
               || (updated = TcpUpdateIsnPartition(v133, (unsigned int)v114)) == 0 )
        {
          v136 = 0;
        }
        else
        {
          _InterlockedDecrement(v133 + 2);
          v136 = updated * (InetGetRandomRngNumber(v132 + 80) & 0x1FFF | 0x2000);
        }
        v138 = _InterlockedExchangeAdd(v133, v136);
        v139 = WORD2(v119[1].Next);
        LODWORD(v230) = v138;
        memmove((void *)(v132 + 16), Src, v139);
        v140 = (char *)(WORD2(v119[1].Next) + v132 + 16);
        memmove(v140, v228, HIWORD(v119[1].Next));
        v141 = &v140[HIWORD(v119[1].Next)];
        *(_WORD *)v141 = v218;
        *((_WORD *)v141 + 1) = v219;
        v142 = *(_DWORD *)(v132 + 4);
        v143 = *(_DWORD *)(v132 + 8);
        v144 = *(_DWORD *)(v132 + 12);
        v145 = *(_DWORD *)(v132 + 16);
        LODWORD(Src) = *(_DWORD *)v132;
        v219 = v145;
        v222 = *(_DWORD *)(v132 + 20);
        v146 = v142 + __ROL4__((_DWORD)Src + (v142 & v143 | v144 & ~v142) - 680876936 + v145, 7);
        LODWORD(v231) = *(_DWORD *)(v132 + 24);
        v147 = v146 + __ROL4__(v222 - 389564586 + (v146 & v142 | v143 & ~v146) + v144, 12);
        v148 = v147 + __ROR4__(v231 + 606105819 + (v146 & v147 | v142 & ~v147) + v143, 15);
        v221 = *(_DWORD *)(v132 + 28);
        v149 = v148 + __ROR4__(v221 - 1044525330 + (v148 & v147 | v146 & ~v148) + v142, 10);
        v226 = *(_DWORD *)(v132 + 32);
        v150 = *(_DWORD *)(v132 + 52);
        v151 = v149 + __ROL4__(v226 + (v149 & v148 | v147 & ~v149) - 176418897 + v146, 7);
        v218 = *(_DWORD *)(v132 + 36);
        v152 = v151 + __ROL4__(v218 + (v151 & v149 | v148 & ~v151) + 1200080426 + v147, 12);
        v224 = *(_DWORD *)(v132 + 40);
        v153 = v152 + __ROR4__(v224 + (v151 & v152 | v149 & ~v152) - 1473231341 + v148, 15);
        LODWORD(v227) = *(_DWORD *)(v132 + 44);
        v154 = v153 + __ROR4__((_DWORD)v227 + (v153 & v152 | v151 & ~v153) - 45705983 + v149, 10);
        v223 = *(_DWORD *)(v132 + 48);
        v155 = v154 + __ROL4__(v223 + (v154 & v153 | v152 & ~v154) + 1770035416 + v151, 7);
        v229 = *(_DWORD *)(v132 + 56);
        v156 = v155 + __ROL4__(v150 + (v155 & v154 | v153 & ~v155) - 1958414417 + v152, 12);
        v157 = *(_DWORD *)(v132 + 60);
        LODWORD(v228) = *(_DWORD *)(v132 + 64);
        v158 = v156 + __ROR4__(v229 + v153 - 42063 + (v155 & v156 | v154 & ~v156), 15);
        v159 = v158 + __ROR4__(v157 + (v158 & v156 | v155 & ~v158) + v154 - 1990404162, 10);
        v160 = *(_DWORD *)(v132 + 68);
        v161 = *(_DWORD *)(v132 + 72);
        v225 = v160;
        LODWORD(v141) = v159 + __ROL4__((_DWORD)v228 + v155 + 1804603682 + (v159 & v158 | v156 & ~v159), 7);
        v162 = (_DWORD)v141 + __ROL4__(v160 + v156 - 40341101 + ((unsigned int)v141 & v159 | v158 & ~(_DWORD)v141), 12);
        v163 = __ROR4__(v161 + v158 - 1502002290 + ((unsigned int)v141 & v162 | ~v162 & v159), 15);
        v164 = *(_DWORD *)(v235 + 76);
        v165 = v162 + v163;
        v166 = v165 + __ROR4__(v159 + (v165 & v162 | ~v165 & (unsigned int)v141) + v164 + 1236535329, 10);
        v167 = v166 + __ROL4__((_DWORD)v141 + (v166 & v162 | ~v162 & v165) + v222 - 165796510, 5);
        v168 = v167 + __ROL4__(v162 + (v167 & v165 | ~v165 & v166) + v224 - 1069501632, 9);
        v169 = v168 + __ROL4__(v157 + (v166 & v168 | v167 & ~v166) + 643717713 + v165, 14);
        v170 = v169 + __ROR4__(v166 + (v167 & v169 | v168 & ~v167) + v219 - 373897302, 12);
        v171 = v170 + __ROL4__(v167 + (v170 & v168 | v169 & ~v168) + v218 - 701558691, 5);
        v172 = v171 + __ROL4__(v168 + (v171 & v169 | v170 & ~v169) + v229 + 38016083, 9);
        v173 = v172 + __ROL4__(v169 + (v170 & v172 | v171 & ~v170) + v164 - 660478335, 14);
        v174 = v173 + __ROR4__(v170 + (v171 & v173 | v172 & ~v171) + v226 - 405537848, 12);
        v175 = v174 + __ROL4__(v150 + (v174 & v172 | v173 & ~v172) + 568446438 + v171, 5);
        v176 = v175 + __ROL4__(v161 + v172 + (v175 & v173 | v174 & ~v173) - 1019803690, 9);
        v177 = v176 + __ROL4__(v173 + (v174 & v176 | v175 & ~v174) + v221 - 187363961, 14);
        LODWORD(v141) = v177 + __ROR4__(v174 + (v175 & v177 | v176 & ~v175) + v223 + 1163531501, 12);
        v178 = (_DWORD)v141 + __ROL4__(v175 + ((unsigned int)v141 & v176 | v177 & ~v176) + v225 - 1444681467, 5);
        v179 = v178 + __ROL4__(v176 + (v178 & v177 | (unsigned int)v141 & ~v177) + v231 - 51403784, 9);
        v180 = v179
             + __ROL4__(v177 + ((unsigned int)v141 & v179 | v178 & ~(_DWORD)v141) + (_DWORD)v227 + 1735328473, 14);
        v181 = v180 + __ROR4__((_DWORD)v141 + (v178 & v180 | v179 & ~v178) + (_DWORD)v228 - 1926607734, 12);
        v182 = v181 + __ROL4__(v178 + (v181 ^ v180 ^ v179) + v218 - 378558, 4);
        v183 = v182 + __ROL4__(v179 + (v182 ^ v181 ^ v180) + v223 - 2022574463, 11);
        v184 = v183 + __ROL4__(v157 + (v182 ^ v181 ^ v183) + 1839030562 + v180, 16);
        v185 = v184 + __ROR4__(v161 + (v184 ^ v183 ^ v182) - 35309556 + v181, 9);
        v186 = v185 + __ROL4__(v182 + (v184 ^ v183 ^ v185) + v222 - 1530992060, 4);
        v187 = v186 + __ROL4__(v183 + (v186 ^ v185 ^ v184) + v226 + 1272893353, 11);
        v188 = v187 + __ROL4__(v184 + (v186 ^ v185 ^ v187) + (_DWORD)v227 - 155497632, 16);
        v189 = v188 + __ROR4__(v185 + (v188 ^ v187 ^ v186) + v229 - 1094730640, 9);
        v190 = v189 + __ROL4__(v186 + (v188 ^ v187 ^ v189) + v225 + 681279174, 4);
        v191 = v190 + __ROL4__(v187 + (v190 ^ v189 ^ v188) + v219 - 358537222, 11);
        v192 = v191 + __ROL4__(v188 + (v190 ^ v189 ^ v191) + v221 - 722521979, 16);
        v193 = v192 + __ROR4__(v189 + (v192 ^ v191 ^ v190) + v224 + 76029189, 9);
        v194 = v193 + __ROL4__(v150 + v190 + (v193 ^ v192 ^ v191) - 640364487, 4);
        v195 = v194 + __ROL4__(v191 + (v194 ^ v193 ^ v192) + (_DWORD)v228 - 421815835, 11);
        v196 = v195 + __ROL4__(v192 + (v194 ^ v193 ^ v195) + v164 + 530742520, 16);
        v197 = v196 + __ROR4__(v193 + (v194 ^ v196 ^ v195) + v231 - 995338651, 9);
        v198 = v197 + __ROL4__(v194 + (v196 ^ (v197 | ~v195)) + v219 - 198630844, 6);
        v199 = v198 + __ROL4__(v195 + (v197 ^ (v198 | ~v196)) + (_DWORD)v227 + 1126891415, 10);
        v200 = v199 + __ROL4__(v161 + (v198 ^ (v199 | ~v197)) - 1416354905 + v196, 15);
        v201 = v200 + __ROR4__(v197 + (v199 ^ (v200 | ~v198)) + v218 - 57434055, 11);
        v202 = v201 + __ROL4__(v198 + (v200 ^ (v201 | ~v199)) + (_DWORD)v228 + 1700485571, 6);
        v203 = v202 + __ROL4__(v199 + (v201 ^ (v202 | ~v200)) + v221 - 1894986606, 10);
        v204 = v203 + __ROL4__(v200 + (v202 ^ (v203 | ~v201)) + v229 - 1051523, 15);
        v205 = v204 + __ROR4__(v201 + (v203 ^ (v204 | ~v202)) + v222 - 2054922799, 11);
        v206 = v205 + __ROL4__(v202 + (v204 ^ (v205 | ~v203)) + v223 + 1873313359, 6);
        v207 = v206 + __ROL4__(v203 + (v205 ^ (v206 | ~v204)) + v164 - 30611744, 10);
        v77 = LockArray_high;
        v208 = v207 + __ROL4__(v204 + (v206 ^ (v207 | ~v205)) + v224 - 1560198380, 15);
        v209 = v208 + __ROR4__(v205 + (v207 ^ (v208 | ~v206)) + v225 + 1309151649, 11);
        v210 = (_DWORD)Src + v230 + v209 + __ROL4__(v206 + (v208 ^ (v209 | ~v207)) + v226 - 145523070, 6);
        *((_DWORD *)&v20[7].Next + 3) = v210;
      }
      *((_DWORD *)&v20[43].Next + 3) = v210;
      *((_QWORD *)&v20[34].Next + 1) = 0LL;
      LODWORD(v20[35].Next) = 0;
      LODWORD(v20[8].Next) = v210;
      HIDWORD(v20[8].Next) = v210;
      LODWORD(v20[9].Next) = v210;
      _InterlockedIncrement((volatile signed __int32 *)&v20[6].Next + 2);
      if ( (*((_BYTE *)&v20[7].Next + 10) & 0x1F) == 1 )
      {
        TcpSynchronizeTcbDelivery((__int64)v20, v237);
        if ( (*(_BYTE *)(&v20[7].Next + 1) & 2) != 0 )
          goto LABEL_165;
      }
      if ( !HIDWORD(v20[9].Next) )
        HIDWORD(v20[7].Next) |= 0x80000u;
      TcpTcbSend((PKSPIN_LOCK)v20);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
    }
    result = v20;
    ++HIDWORD(v20[1].Next[8].Next[8 * (unsigned __int64)v77].Next);
    return result;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v55 = *(_QWORD *)(a1 + 40);
    LOBYTE(v53) = v55 != a2;
    v57 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v55, v53, v51, *(unsigned __int16 *)(a1 + 114));
    if ( a3 )
      a4 = a3 + 126;
    v58 = *(_QWORD *)(a1 + 40);
    LOBYTE(v56) = v58 != a2;
    v59 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v58 + 24),
                              v56,
                              1,
                              v230,
                              a10,
                              *(_WORD *)a4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (WORD1(v20[43].Next) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v60 = *v59;
      v261[1] = 0LL;
      v261[0] = a1;
      SOCKADDR_SIZE(v60);
      v61 = SOCKADDR_SIZE(*v57);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
        (unsigned int)v261,
        v61,
        (__int64)v57,
        v62,
        v63,
        (char)v227,
        0,
        0,
        (char)v20,
        0);
    }
  }
LABEL_158:
  TcpDereferenceTcb(v20);
LABEL_159:
  if ( a3 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a3);
    v97 = (unsigned __int64)LockArray_high << 7;
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v97 + 52);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v97 + 8);
  }
  return 0LL;
}
