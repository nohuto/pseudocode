/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C004F460
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     IpSecTlPacketsInProcessing @ 0x1C004DDF0 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C00506F0 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C0085DEC (WfpPreprocessInboundTransportIndication.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C0119E88 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C011A3A0 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C011A5E0 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C011D680 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C011FFD0 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C01205D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0120644 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0124448 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C01244FC (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0135F4C (WfpAleReleasePeerInformation.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01707E8 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C0170DD4 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01746D0 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C01749F0 (WPP_SF_qdddd_ea_1C01749F0.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        KSPIN_LOCK *a17,
        _BYTE *a18)
{
  int v18; // esi
  __int64 v19; // r13
  int v20; // r14d
  __int64 v21; // r15
  char v22; // bl
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdi
  __int64 v26; // rdi
  PSLIST_ENTRY v27; // r12
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r12
  int v32; // eax
  _QWORD *v33; // rdi
  unsigned __int16 v34; // ax
  unsigned int v35; // ecx
  int v36; // eax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  int v39; // esi
  int v40; // edi
  int **v41; // rdx
  unsigned int v42; // r12d
  int v43; // r13d
  int v44; // ecx
  int v45; // r15d
  int ThreadObjectCompartmentId; // esi
  KIRQL v47; // r14
  _QWORD **v48; // rcx
  _QWORD *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  KIRQL v52; // r14
  _QWORD *v53; // rax
  volatile signed __int32 *v54; // rsi
  bool v55; // cc
  int v56; // edi
  KIRQL v57; // r14
  _QWORD **v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rsi
  KIRQL v61; // r14
  _QWORD *v62; // rax
  volatile signed __int32 *v63; // rdi
  PKSPIN_LOCK v64; // rsi
  __int64 v65; // r12
  int v66; // r14d
  unsigned int v67; // edi
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // r15
  int v71; // eax
  __int64 v72; // r15
  int v73; // edi
  int v74; // r9d
  int v75; // r15d
  int v76; // r14d
  int v77; // edx
  int v78; // r12d
  __int64 v79; // rdx
  int v80; // ecx
  bool v81; // zf
  PKSPIN_LOCK v82; // rdi
  char v83; // r13
  int v84; // r8d
  bool v85; // r12
  int v86; // r15d
  int *v87; // r14
  int v88; // ecx
  __int64 v89; // r15
  __int64 v90; // r14
  __int64 v91; // rdx
  int v92; // r14d
  int v93; // r15d
  int v94; // r14d
  PKSPIN_LOCK v95; // rax
  int v96; // eax
  __int64 v97; // rbx
  KSPIN_LOCK *v98; // r14
  __int64 v99; // rdi
  char *v100; // rbx
  int v101; // edx
  _DWORD *v102; // rcx
  KSPIN_LOCK *v103; // rax
  unsigned __int16 v104; // bx
  unsigned int v105; // eax
  unsigned __int16 v106; // r12
  int v107; // r14d
  __int64 v108; // r12
  PKSPIN_LOCK v109; // rbx
  _BYTE *v110; // rbx
  _QWORD *v111; // rsi
  KSPIN_LOCK v112; // rcx
  __int64 v113; // rcx
  int v114; // eax
  __int64 v115; // rdx
  _SLIST_ENTRY *v116; // rdi
  __int64 v117; // rax
  __int64 v118; // r8
  __int64 v119; // rbx
  __int64 v121; // rax
  int v122; // r12d
  struct _NET_BUFFER *v123; // rcx
  _DWORD *v124; // rdx
  int v125; // r15d
  unsigned __int8 v126; // cl
  int v127; // esi
  int v128; // r14d
  unsigned __int16 v129; // r15
  _QWORD *v130; // rax
  __int64 v131; // rdx
  int v132; // ecx
  char v133; // r9
  signed __int32 v134; // edx
  unsigned __int32 v135; // ecx
  PKSPIN_LOCK v136; // r14
  unsigned __int16 v137; // r15
  char v138; // r9
  signed __int32 v139; // edx
  unsigned __int32 v140; // ecx
  unsigned __int16 v141; // si
  PKSPIN_LOCK v142; // rsi
  __int64 v143; // rdx
  __int64 (__fastcall *v144)(__int64, __int64, __int64, __int64); // rax
  __int64 v145; // r8
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rax
  _QWORD *v149; // rax
  __int64 v150; // rax
  __int64 v151; // rcx
  int v152; // eax
  __int64 v153; // rax
  int v154; // edi
  int v155; // ecx
  __int64 SAForTLShimEpoch; // rax
  __int64 v157; // rsi
  __int64 v158; // rdi
  unsigned __int16 v159; // r15
  unsigned int v160; // r14d
  unsigned __int16 v161; // r12
  unsigned int v162; // esi
  PDEVICE_OBJECT v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // r9
  int IsLayerEmpty; // eax
  int v167; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  _DWORD *DataBuffer; // rax
  int v170; // eax
  signed __int32 v171; // eax
  signed __int32 v172; // ett
  int v173; // eax
  unsigned __int16 v174; // r15
  __int64 v175; // r14
  PKSPIN_LOCK v176; // rcx
  unsigned __int8 v177; // al
  _DWORD *v178; // r14
  __int64 v179; // rdx
  __int64 v180; // rcx
  int v181; // r15d
  __int64 v182; // rax
  int v183; // r8d
  __int64 v184; // rax
  char v185; // cl
  unsigned int v186; // r14d
  _DWORD **v187; // rax
  __int64 v188; // rdx
  _BYTE *v189; // rbx
  int v190; // ebx
  unsigned int v191; // r14d
  int v192; // r15d
  int v193; // edx
  __int64 v194; // rax
  __int64 v195; // r13
  __int64 v196; // rbx
  __int64 v197; // r8
  __int64 inserted; // rax
  int v199; // [rsp+30h] [rbp-120h]
  int v200; // [rsp+88h] [rbp-C8h]
  int v201; // [rsp+A0h] [rbp-B0h]
  unsigned __int16 v203; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v204; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v205; // [rsp+E8h] [rbp-68h] BYREF
  int v206; // [rsp+ECh] [rbp-64h]
  unsigned int v207; // [rsp+F0h] [rbp-60h]
  unsigned __int16 v208; // [rsp+F4h] [rbp-5Ch]
  int v209; // [rsp+F8h] [rbp-58h]
  int v210; // [rsp+FCh] [rbp-54h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  int v212[2]; // [rsp+108h] [rbp-48h]
  unsigned int v213; // [rsp+110h] [rbp-40h]
  __int64 v214; // [rsp+118h] [rbp-38h]
  int v215; // [rsp+120h] [rbp-30h] BYREF
  __int64 v216; // [rsp+128h] [rbp-28h] BYREF
  __int64 v217; // [rsp+130h] [rbp-20h]
  int v218; // [rsp+138h] [rbp-18h]
  __int64 v219; // [rsp+140h] [rbp-10h]
  KSPIN_LOCK *v220; // [rsp+148h] [rbp-8h]
  int **v221; // [rsp+150h] [rbp+0h]
  PKSPIN_LOCK v222; // [rsp+158h] [rbp+8h] BYREF
  __int64 v223[2]; // [rsp+160h] [rbp+10h] BYREF
  void *Buf1; // [rsp+170h] [rbp+20h]
  int v225; // [rsp+178h] [rbp+28h] BYREF
  PKSPIN_LOCK v226; // [rsp+180h] [rbp+30h]
  int v227; // [rsp+188h] [rbp+38h] BYREF
  unsigned int v228; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v229; // [rsp+190h] [rbp+40h]
  __int64 EndpointHandle; // [rsp+198h] [rbp+48h]
  _BYTE v231[4]; // [rsp+1A0h] [rbp+50h] BYREF
  _BYTE v232[4]; // [rsp+1A4h] [rbp+54h] BYREF
  int v233; // [rsp+1A8h] [rbp+58h] BYREF
  int v234; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v235; // [rsp+1B0h] [rbp+60h] BYREF
  PKSPIN_LOCK v236; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v237; // [rsp+1C0h] [rbp+70h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+1C8h] [rbp+78h]
  __int64 v239; // [rsp+1D0h] [rbp+80h] BYREF
  void *v240; // [rsp+1D8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v241; // [rsp+1E0h] [rbp+90h] BYREF
  PKSPIN_LOCK v242; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v243; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v244; // [rsp+1F8h] [rbp+A8h]
  _BYTE *v245; // [rsp+200h] [rbp+B0h]
  __int64 v246; // [rsp+208h] [rbp+B8h]
  _QWORD v247[10]; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+260h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+278h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+290h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+2A8h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+2C0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+2D8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+2F0h] [rbp+1A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+308h] [rbp+1B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+320h] [rbp+1D0h] BYREF
  _QWORD v257[7]; // [rsp+338h] [rbp+1E8h] BYREF
  _QWORD v258[8]; // [rsp+370h] [rbp+220h] BYREF
  _BYTE v259[64]; // [rsp+3B0h] [rbp+260h] BYREF
  char v260[8]; // [rsp+3F0h] [rbp+2A0h] BYREF
  char Storage[8]; // [rsp+3F8h] [rbp+2A8h] BYREF
  int v262[4]; // [rsp+400h] [rbp+2B0h] BYREF
  __int64 v263; // [rsp+410h] [rbp+2C0h]
  char v264; // [rsp+41Ch] [rbp+2CCh]
  int v265; // [rsp+4C8h] [rbp+378h]

  v18 = a1;
  v265 = a10 - a12;
  v19 = a15;
  v20 = a11;
  v209 = a1;
  *(_QWORD *)v212 = a5;
  Buf1 = a6;
  v221 = a7;
  v215 = a12;
  v246 = a14;
  v216 = 0LL;
  v204 = a4;
  v222 = 0LL;
  v21 = 0LL;
  v22 = *(_BYTE *)(a13 + 17);
  v23 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v245 = a18;
  v203 = a3;
  v217 = a13;
  v24 = *(_DWORD *)gRemoteEndpointLookasideList;
  v25 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v206 = a11;
  v214 = a15;
  v220 = a17;
  v244 = 0LL;
  v205 = 1;
  v218 = 0;
  v208 = 0;
  v229 = 1;
  EndpointHandle = 0LL;
  v210 = 0;
  v219 = 0LL;
  v226 = a17;
  v223[0] = 0LL;
  SpinLock = 0LL;
  if ( (unsigned int)v23 >= v24 )
    v23 = v24 - 1;
  v26 = *(_QWORD *)(v25 + 8 * v23);
  if ( !*(_BYTE *)(v26 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, v26);
  ++*(_DWORD *)(v26 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
  v27 = ListEntry;
  if ( !ListEntry )
  {
    v143 = *(unsigned int *)(v26 + 44);
    v144 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v26 + 48);
    v145 = *(unsigned int *)(v26 + 40);
    v146 = *(unsigned int *)(v26 + 36);
    ++*(_DWORD *)(v26 + 24);
    ListEntry = (PSLIST_ENTRY)v144(v146, v143, v145, v26);
    v27 = ListEntry;
    if ( !ListEntry )
    {
      v150 = WfpReportSysErrorAsNtStatus(v147, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v150 )
      {
        WfpReportError(v150, (int)"WfpAllocateFromPerProcessorLookasideList");
        v205 = 0;
        v106 = 0;
LABEL_364:
        v104 = a2;
        goto LABEL_225;
      }
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v27);
  v28 = 0LL;
  *((_DWORD *)&v27->Next + 2) = 0;
  v29 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v29 && v29 != MmBadPointer )
    v28 = v29[3];
  if ( v18 != 258
    || !v28
    || !(unsigned int)IPSecIsInboundContextTunnel(v28)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    goto LABEL_10;
  }
  v152 = *(_DWORD *)(v28 + 480);
  if ( v152 == 4 || v152 == 41 )
  {
    v18 = *(_DWORD *)(v28 + 480);
    v209 = v18;
LABEL_10:
    v31 = *(_QWORD *)v212;
    goto LABEL_11;
  }
  v153 = WfpReportSysErrorAsNtStatus(v151, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
  v154 = v153;
  if ( v153 )
  {
    memset(v259, 0, sizeof(v259));
    v31 = *(_QWORD *)v212;
    IPsecFillPkt5Tuple(v155, a2, v203, v204, *(__int64 *)v212, (__int64)Buf1, (__int64)v259);
    IPSecFireDiagEvent((unsigned int)v259, 0, 0, 1, 0, v154, a15);
  }
  else
  {
    v31 = *(_QWORD *)v212;
  }
  if ( v154 < 0 )
  {
    v205 = 0;
    v106 = 0;
    goto LABEL_364;
  }
LABEL_11:
  if ( gPortDbg && (v203 == 0xFFFF || v204 == 0xFFFF) )
    __debugbreak();
  v32 = *(_DWORD *)(v31 + 24);
  v33 = 0LL;
  v207 = 0;
  if ( v18 == 17
    && v32 == 3
    && (v34 = __ROL2__(v203, 8),
        v35 = v34 & 0x1F,
        v36 = ExemptUDPPortRangeMap[(unsigned __int64)v34 >> 5],
        _bittest(&v36, v35)) )
  {
    v207 = 1;
  }
  else
  {
    if ( !a15 )
    {
      v39 = 0;
LABEL_21:
      v40 = gIPSecRequireSecurityConnectionCount;
      if ( a2 == 2 )
      {
        if ( (unsigned int)KfdIsLayerEmpty(12LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(78LL) )
          {
            if ( (unsigned int)KfdIsLayerEmpty(44LL) )
            {
              IsLayerEmpty = KfdIsLayerEmpty(52LL);
              if ( IsLayerEmpty
                && (unsigned int)KfdIsLayerEmpty(24LL)
                && (unsigned int)KfdIsLayerEmpty(70LL)
                && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
                && !v40 )
              {
                v39 = 1;
LABEL_335:
                v207 = v39;
              }
            }
          }
        }
      }
      else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(78LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(46LL) )
          {
            v167 = KfdIsLayerEmpty(54LL);
            if ( v167
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (*(_DWORD *)(a15 + 136) & 0x400000) == 0 )
            {
              if ( !v40 )
                v39 = 1;
              goto LABEL_335;
            }
          }
        }
      }
      v33 = 0LL;
      if ( !v39 )
        goto LABEL_25;
      goto LABEL_300;
    }
    v227 = 0;
    v228 = 0;
    v207 = 0;
    v37 = (_QWORD *)WfpNblInfoGet(a15);
    if ( v37
      && v37 != MmBadPointer
      && (v38 = v37[3]) != 0
      && (SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v38, 0LL), (v157 = SAForTLShimEpoch) != 0) )
    {
      v158 = SAForTLShimEpoch + 984;
      WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v231);
      v159 = *(_WORD *)(v157 + 992);
      v160 = *(_DWORD *)(v157 + 996);
      v161 = *(_WORD *)(v157 + 1000);
      v162 = *(_DWORD *)(v157 + 1004);
      WfpReleaseFastWriteLock(v158, v231);
      if ( !v160 || !v162 || !(unsigned int)KfdGetLayerCacheEpoch(v159, &v227) )
        goto LABEL_320;
      LODWORD(v30) = v227;
      if ( v160 != v227 )
      {
        v163 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_312;
        }
        v164 = 10LL;
        v165 = v160;
LABEL_311:
        WPP_SF_Dd(*((_QWORD *)v163 + 3), v164, &WPP_b4ab41841b6f34c930c9c5b626f2ac2b_Traceguids, v165, v30);
LABEL_312:
        v20 = v206;
        v207 = 0;
        v39 = 0;
        v21 = 0LL;
        goto LABEL_21;
      }
      if ( (unsigned int)KfdGetLayerCacheEpoch(v161, &v228) )
      {
        v30 = v228;
        if ( v162 != v228 )
        {
          v163 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
          {
            goto LABEL_312;
          }
          v164 = 11LL;
          v165 = v162;
          goto LABEL_311;
        }
        v21 = v219;
        v39 = 1;
        v207 = 1;
      }
      else
      {
LABEL_320:
        v39 = v207;
        v21 = v207;
      }
      v20 = v206;
      v33 = 0LL;
    }
    else
    {
      v39 = 0;
    }
    if ( !v39 )
      goto LABEL_21;
  }
LABEL_300:
  if ( (*(_BYTE *)(v217 + 16) & 0x10) == 0 )
  {
LABEL_362:
    v106 = v208;
    goto LABEL_363;
  }
LABEL_25:
  v41 = v221;
  v213 = 0;
  if ( v221[5][5] == 131 )
  {
    if ( !a15 )
      goto LABEL_79;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v221, v221, a15);
LABEL_356:
    v213 = ProfileIdFromPacketInbound;
    goto LABEL_79;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v221 + 12);
    goto LABEL_356;
  }
  v42 = 0;
  v213 = 0;
  v43 = 0;
  v44 = 0;
  v45 = *(_DWORD *)(v214 + 272);
  if ( !v45 )
  {
LABEL_76:
    v213 = v42;
    goto LABEL_77;
  }
  ThreadObjectCompartmentId = **v221;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v221, v30);
  v47 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E07A8);
  if ( !KeTestSpinLock(&qword_1C01E07A0) )
  {
    _InterlockedDecrement(&dword_1C01E07A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v248);
    _InterlockedIncrement(&dword_1C01E07A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
  }
  v48 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
  v49 = *v48;
  if ( *v48 != v48 )
  {
    do
    {
      v33 = v49 - 6;
      if ( *((_DWORD *)v49 - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v33 + 8);
        goto LABEL_35;
      }
      v49 = (_QWORD *)*v49;
    }
    while ( v49 != v48 );
    v33 = 0LL;
  }
LABEL_35:
  _InterlockedDecrement(&dword_1C01E07A8);
  KeLowerIrql(v47);
  if ( v33 )
  {
    v52 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v33 + 38);
    if ( !KeTestSpinLock(v33 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v33 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v33 + 18, &v249);
      _InterlockedIncrement((volatile signed __int32 *)v33 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
    }
    v53 = (_QWORD *)v33[20];
    if ( v53 == v33 + 20 )
    {
LABEL_340:
      v54 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v54 = (volatile signed __int32 *)(v53 - 21);
        if ( *((_DWORD *)v53 - 40) == v45 )
          break;
        v53 = (_QWORD *)*v53;
        if ( v53 == v33 + 20 )
          goto LABEL_340;
      }
      _InterlockedIncrement(v54 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v33 + 38);
    KeLowerIrql(v52);
    if ( *((int *)v33 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v33[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v33);
    if ( v54 )
    {
      v55 = *((_DWORD *)v54 + 36) <= 0;
      v43 = 1;
      v213 = *((_DWORD *)v54 + 12);
      if ( v55 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v54 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v54 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v54);
    }
  }
  v56 = **v221;
  if ( !v56 )
    v56 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v50, v51);
  v57 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01DB558);
  if ( !KeTestSpinLock(&qword_1C01DB550) )
  {
    _InterlockedDecrement(dword_1C01DB558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v250);
    _InterlockedIncrement(dword_1C01DB558);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
  }
  v58 = (_QWORD **)(qword_1C01DB548 + 16LL * (v56 & (unsigned int)(dword_1C01DB544 - 1)));
  v59 = *v58;
  if ( *v58 == v58 )
  {
LABEL_344:
    v60 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v60 = v59 - 6;
      if ( *((_DWORD *)v59 - 12) == v56 )
        break;
      v59 = (_QWORD *)*v59;
      if ( v59 == v58 )
        goto LABEL_344;
    }
    _InterlockedIncrement((volatile signed __int32 *)v60 + 8);
  }
  _InterlockedDecrement(dword_1C01DB558);
  KeLowerIrql(v57);
  if ( !v60 )
    goto LABEL_348;
  v61 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v60 + 38);
  if ( !KeTestSpinLock(v60 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v60 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v60 + 18, &v251);
    _InterlockedIncrement((volatile signed __int32 *)v60 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
  }
  v62 = (_QWORD *)v60[20];
  if ( v62 == v60 + 20 )
  {
LABEL_345:
    v63 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v63 = (volatile signed __int32 *)(v62 - 21);
      if ( *((_DWORD *)v62 - 40) == v45 )
        break;
      v62 = (_QWORD *)*v62;
      if ( v62 == v60 + 20 )
        goto LABEL_345;
    }
    _InterlockedIncrement(v63 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v60 + 38);
  KeLowerIrql(v61);
  if ( *((int *)v60 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v60[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v60);
  if ( v63 )
  {
    v44 = 1;
    v42 = *((_DWORD *)v63 + 12);
    if ( *((int *)v63 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v63 + 36, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v63 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v63);
      v44 = 1;
    }
  }
  else
  {
LABEL_348:
    v44 = 0;
  }
  if ( v43 )
  {
    if ( !v44 )
    {
      v20 = v206;
      v41 = v221;
      goto LABEL_77;
    }
  }
  else if ( v44 )
  {
    v20 = v206;
    v41 = v221;
    v213 = v42;
LABEL_352:
    if ( !v44 )
      v213 = *((_DWORD *)v41 + 12);
    goto LABEL_78;
  }
  v20 = v206;
  if ( v213 >= v42 )
  {
    v41 = v221;
    goto LABEL_76;
  }
  v41 = v221;
LABEL_77:
  if ( !v43 )
    goto LABEL_352;
LABEL_78:
  v19 = v214;
  v21 = v219;
LABEL_79:
  v64 = v226;
  if ( v226 && (v226[4] & 0x10) != 0 )
  {
    v148 = WfpPreprocessInboundTransportIndication(v19, v209, v20, v265, (__int64)&v215, (__int64)&v203, (__int64)&v204);
    v219 = v148;
    v21 = v148;
    if ( !v148 )
      goto LABEL_361;
    v19 = v148;
    v214 = v148;
  }
  v65 = *(_QWORD *)v212;
  v66 = v215;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v212 + 24LL) - 1) > 1 && !v21 )
  {
    v67 = v215 + v265;
    NetioRetreatNetBufferList(v19, (unsigned int)(v215 + v265), 0LL);
    LOBYTE(v68) = 1;
    v69 = NetioAllocateAndReferenceCloneNetBufferListEx(v19, WfpShimCloneNblComplete, 0LL, v68);
    v219 = v69;
    v70 = v69;
    if ( v69 )
    {
      NetioAdvanceNetBufferList(v69, v67);
      v71 = *(_DWORD *)(v19 + 136);
      if ( (v71 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v70 + 136) |= 0x2000000u;
        v71 = *(_DWORD *)(v19 + 136);
      }
      if ( (v71 & 0x100000) != 0 )
      {
        *(_DWORD *)(v70 + 136) |= 0x100000u;
        v71 = *(_DWORD *)(v19 + 136);
      }
      if ( (v71 & 0x1000000) != 0 )
        *(_DWORD *)(v70 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v19, v67);
    if ( v70 )
    {
      v19 = v70;
      v214 = v70;
      goto LABEL_92;
    }
LABEL_361:
    v205 = 0;
    goto LABEL_362;
  }
LABEL_92:
  v72 = v217;
  if ( (*(_BYTE *)(v217 + 16) & 0x10) != 0 && v64 && (v64[4] & 0x10) != 0 )
  {
    v104 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v64, v217, v19, v265, v66, (__int64)&v205);
    v19 = v214;
    v106 = v208;
    goto LABEL_225;
  }
  if ( v207 )
    goto LABEL_362;
  if ( v64 && (v64[4] & 0x200) == 0 && InitializeEndpointContextFromParentContext(v64) )
    goto LABEL_361;
  v73 = *(_DWORD *)(v72 + 40);
  v74 = 418049;
  v75 = v209;
  v76 = *(_DWORD *)(v65 + 24);
  if ( v209 == 6 && (!v64 || (v64[4] & 0x10) == 0) )
    goto LABEL_104;
  LODWORD(v216) = 0;
  if ( v64 && (*(_DWORD *)(v19 + 136) & 0x100000) != 0 && (v64[4] & 0x10) != 0 )
    v218 = 1;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v209 != 1 )
      goto LABEL_102;
  }
  else if ( v209 != 58 || a2 != 23 )
  {
    goto LABEL_102;
  }
  v121 = a16;
  v122 = 0;
  if ( !a16 )
  {
    v122 = 1;
    NetioRetreatNetBufferList(v19, 8LL, 0LL);
    v121 = 0LL;
    v74 = 418049;
  }
  v123 = *(struct _NET_BUFFER **)(v19 + 8);
  v124 = (_DWORD *)v121;
  LODWORD(v216) = 0;
  v125 = 1;
  if ( v121 )
  {
LABEL_205:
    v126 = *(_BYTE *)v124;
    if ( a2 == 2 )
    {
      if ( ((v126 - 3) & 0xF6) == 0 )
        goto LABEL_208;
      v125 = 0;
      if ( v126 > 0x12u || !_bittest(&v74, v126) )
        goto LABEL_208;
    }
    else
    {
      if ( (unsigned __int8)(v126 - 1) <= 3u )
        goto LABEL_208;
      v125 = 0;
      if ( (unsigned __int8)(v126 + 0x80) > 1u )
        goto LABEL_208;
    }
    LODWORD(v216) = v124[1];
LABEL_208:
    BYTE5(v216) = *((_BYTE *)v124 + 1);
    BYTE4(v216) = v126;
    goto LABEL_209;
  }
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v123->DataLength < 8 )
      goto LABEL_210;
    DataBuffer = NdisGetDataBuffer(v123, 8u, Storage, 4u, 0);
  }
  else
  {
    if ( v123->DataLength < 8 )
      goto LABEL_210;
    DataBuffer = NdisGetDataBuffer(v123, 8u, v260, 4u, 0);
  }
  v124 = DataBuffer;
  if ( DataBuffer )
  {
    v74 = 418049;
    goto LABEL_205;
  }
LABEL_209:
  v77 = a2;
LABEL_210:
  if ( v122 )
  {
    NetioAdvanceNetBufferList(v19, 8LL);
    v77 = a2;
  }
  v81 = v125 == 0;
  v75 = v209;
  if ( !v81 )
  {
    v78 = 1;
    v218 = 1;
    goto LABEL_105;
  }
  LODWORD(v65) = v212[0];
LABEL_102:
  if ( v64 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v64,
      v77,
      v75,
      v65,
      v203,
      (__int64)Buf1,
      v204,
      (__int64)&v216,
      v76,
      0,
      v73,
      0LL,
      (__int64)v223);
LABEL_104:
    v78 = v218;
    goto LABEL_105;
  }
  v78 = 1;
  v218 = 1;
LABEL_105:
  v244 = v223[0];
  WfpUpdateConnectionContext(
    a2,
    v75,
    v212[0],
    v203,
    Buf1,
    v204,
    (__int64)v64,
    (__int64)v223,
    ListEntry,
    (__int64)&SpinLock);
  if ( v64 )
  {
    if ( *((_DWORD *)v64 + 6) != 6 || (v170 = *((_DWORD *)v64 + 8), (v170 & 0x10) != 0) )
    {
      if ( v223[0] )
        v222 = (PKSPIN_LOCK)(v223[0] + 328);
    }
    else
    {
      if ( (v170 & 0x1000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock(v64, &v252);
        while ( *((_DWORD *)v64 + 2) )
          ;
        _m_prefetchw(v64 + 4);
        v171 = *((_DWORD *)v64 + 8);
        do
        {
          v172 = v171;
          v171 = _InterlockedCompareExchange((volatile signed __int32 *)v64 + 8, v171 | 0x1000, v171);
        }
        while ( v172 != v171 );
        v64 = v226;
        if ( (v171 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, v75, 0, 0, 0, (__int64)(v226 + 41));
        KeReleaseInStackQueuedSpinLock(&v252);
      }
      v222 = v64 + 41;
    }
  }
  v80 = 14;
  if ( a2 == 2 )
    LOWORD(v80) = 12;
  v81 = (*(_DWORD *)(v19 + 136) & 0x2000000) == 0;
  v206 = v80;
  if ( !v81 )
  {
    v229 = 0;
    if ( (v22 & 8) != 0 )
    {
      v205 = 0;
      v106 = v80;
LABEL_363:
      v19 = v214;
      goto LABEL_364;
    }
  }
  v82 = SpinLock;
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v64 && (v64[4] & 0x40000000) != 0 )
  {
    v19 = v214;
    v106 = v80;
    v104 = a2;
    v205 = 0;
    goto LABEL_165;
  }
  if ( v78 )
    goto LABEL_239;
  if ( v75 != 6 )
    goto LABEL_118;
  if ( SpinLock )
  {
    if ( (SpinLock[4] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, v79, &v236);
      v136 = v236;
      if ( !v236 )
        goto LABEL_119;
      goto LABEL_236;
    }
LABEL_118:
    if ( *((_BYTE *)SpinLock + 618) )
      goto LABEL_119;
    if ( *((_DWORD *)SpinLock + 6) == 6 )
    {
      v173 = *((_DWORD *)SpinLock + 8);
      if ( (v173 & 0x10) == 0 && (v173 & 0x1000) == 0 )
        goto LABEL_119;
    }
    v136 = SpinLock + 41;
    v236 = SpinLock + 41;
    if ( SpinLock == (PKSPIN_LOCK)-328LL )
      goto LABEL_119;
LABEL_236:
    v137 = *((_WORD *)v136 + 36);
    if ( ((v137 - 44) & 0xFFF9) == 0 )
    {
      KfdGetLayerCacheEpoch(v137, &v233);
      if ( (unsigned int)KfdIsLayerEmpty(v137) || v233 == *((_DWORD *)v136 + 12) )
        goto LABEL_239;
    }
LABEL_119:
    v83 = 1;
    v84 = 1;
    v210 = 1;
    goto LABEL_120;
  }
LABEL_239:
  v83 = 0;
  if ( v78 )
    goto LABEL_130;
  v84 = v210;
LABEL_120:
  if ( !v82 )
    goto LABEL_246;
  if ( (*((_DWORD *)v82 + 9) & 0x80000) != 0 )
  {
    v83 = 1;
    v210 = v84 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)v82 + 9, 0xFFF7FFFF);
    v64 = v226;
    v82 = SpinLock;
  }
  if ( (v82[4] & 0x100000) != 0 || !(unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v222 + 36), &v225) )
    goto LABEL_246;
  v85 = 0;
  v86 = v225;
  v87 = v221[2];
  if ( (v82[37] & 1) != 0 )
  {
    if ( *((_DWORD *)v82 + 76) == v225
      && (int *)v82[34] == v87
      && *((_BYTE *)v82 + 288)
      && *((_DWORD *)v82 + 76) == v225 )
    {
LABEL_245:
      v64 = v226;
      v82 = SpinLock;
LABEL_246:
      v88 = v210;
      goto LABEL_127;
    }
    v142 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v253);
    while ( *((_DWORD *)v142 + 2) )
      ;
    if ( *((_DWORD *)v82 + 76) == v86 )
    {
      if ( (int *)v82[34] != v87 )
      {
        v149 = (_QWORD *)v82[35];
        if ( !v149 )
          goto LABEL_271;
        while ( (int *)*(v149 - 1) != v87 )
        {
          v149 = (_QWORD *)*v149;
          if ( !v149 )
            goto LABEL_271;
        }
      }
      v85 = *((_BYTE *)v82 + 288) != 0;
    }
LABEL_271:
    KeReleaseInStackQueuedSpinLock(&v253);
    if ( !v85 )
    {
      v64 = v226;
      v82 = SpinLock;
      goto LABEL_126;
    }
    goto LABEL_245;
  }
LABEL_126:
  v83 = 1;
  v88 = v210 | 2;
  v210 |= 2u;
LABEL_127:
  if ( v223[0] && (*(_BYTE *)(v223[0] + 500) & 4) != 0 )
  {
    v83 = 1;
    v210 = v88 | 0x100;
  }
LABEL_130:
  if ( !v82
    || !v82[39]
    || (v174 = v206, v237 = TlShimLookupLayerCache(v82, (unsigned __int16)v206, v213), (v175 = v237) == 0) )
  {
LABEL_132:
    v89 = v214;
    v90 = (__int64)v222;
    if ( (*(_DWORD *)(v214 + 136) & 0x2000000) != 0 )
    {
      v92 = 0;
      goto LABEL_135;
    }
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v206) )
    {
      v92 = 0;
      goto LABEL_135;
    }
    if ( v90 )
    {
      v177 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v206, v90 + 16);
      v92 = v177;
      if ( !v177 )
        goto LABEL_135;
    }
    else
    {
      v92 = 1;
    }
    EndpointHandle = WfpAleQueryEndpointHandle(v220, v91);
LABEL_135:
    *(_DWORD *)(v89 + 136) |= 0x2000000u;
    if ( !v92 )
    {
      v19 = v89;
      v93 = v209;
      goto LABEL_137;
    }
    if ( !WfpShimGetStorageForClassifyValues(&v241, (PSLIST_ENTRY *)&v240, 0LL, 0LL) )
    {
      v106 = v206;
      v19 = v89;
      v104 = a2;
      v205 = 0;
      goto LABEL_165;
    }
    v178 = v240;
    memset(v240, 0, 0x250uLL);
    *v178 |= 4u;
    v178[10] = v265;
    *v178 |= 0x400u;
    v178[11] = v215;
    if ( v64 )
    {
      if ( v223[0] || *((_DWORD *)v64 + 6) == 6 && (v64[4] & 0x10) == 0 )
      {
        *v178 |= 0x40u;
        v178[1] |= 1u;
      }
      if ( *((_DWORD *)v64 + 172) == 1 )
        v178[1] |= 0x80000u;
    }
    *v178 |= 0x880u;
    v179 = *(_QWORD *)v212;
    v180 = v217;
    v178[20] = ***(_DWORD ***)(*(_QWORD *)v212 + 8LL);
    v178[70] = *(_DWORD *)(v180 + 20);
    *((_QWORD *)v178 + 50) = *(_QWORD *)(*(_QWORD *)(v180 + 56) + 16LL);
    v181 = a9 != 0;
    if ( v83 == 1 )
    {
      v181 |= 0x100u;
      *v178 |= 0x400000u;
    }
    if ( v64 && (v64[4] & 0x10) != 0 )
      v181 |= 0x10u;
    v182 = EndpointHandle;
    if ( EndpointHandle )
    {
      *v178 |= 0x8000u;
      *((_QWORD *)v178 + 14) = v182;
    }
    if ( a2 == 2 )
    {
      if ( v209 == 1 && BYTE4(v216) <= 0x12u )
      {
        v183 = 418049;
        if ( _bittest(&v183, BYTE4(v216)) )
        {
LABEL_434:
          *v178 |= 0x8000000u;
          v178[50] = v216;
        }
      }
    }
    else if ( a2 == 23 && v209 == 58 && (unsigned __int8)(BYTE4(v216) + 0x80) <= 1u )
    {
      goto LABEL_434;
    }
    if ( v64 )
    {
      v239 = 0LL;
      if ( !v223[0] || (unsigned __int8)(*(_BYTE *)(v223[0] + 618) - 1) > 1u )
      {
        if ( !KfdAleAcquireFlowHandleForFlow(v64, v223[0], &v239) )
        {
          *v178 |= 2u;
          *((_QWORD *)v178 + 4) = v239;
          KfdAleReleaseFlowHandleForFlow(v64);
        }
        v179 = *(_QWORD *)v212;
      }
      v184 = v223[0];
      if ( v223[0] )
      {
        v185 = *(_BYTE *)(v223[0] + 501);
        if ( v185 == 1 )
        {
          v178[1] |= 0x40u;
          v185 = *(_BYTE *)(v184 + 501);
        }
        if ( v185 == 2 )
          v178[1] |= 0x80u;
      }
    }
    v19 = v214;
    v200 = v181;
    v93 = v209;
    v205 = ProcessInboundTransportLayerClassify(
             (unsigned __int16)v206,
             (_DWORD)v82,
             v209,
             v203,
             v204,
             (__int64)&v216,
             v179,
             (__int64)Buf1,
             v213,
             *((_DWORD *)v221 + 2),
             a8,
             v221[5][5],
             v221[5][6],
             (__int64)v241,
             (__int64)v178,
             v214,
             (__int64)v222,
             v200);
    v186 = v205;
    WfpShimReturnStorageForClassifyValues(&v241, (_SLIST_ENTRY **)&v240, 0LL, 0LL);
    if ( (unsigned int)IsActionDrop(v186) )
    {
      v106 = v206;
      *(_BYTE *)(v217 + 17) = v22 | 8;
      v104 = a2;
      goto LABEL_165;
    }
    goto LABEL_137;
  }
  KfdGetLayerCacheEpoch(v174, v222 + 2);
  v176 = v82;
  if ( *((_DWORD *)v222 + 4) != *(_DWORD *)(v175 + 44) )
  {
LABEL_404:
    TlShimPurgeLayerCache(v176, v175);
    TlShimReleaseLayerCache(&v237);
    goto LABEL_132;
  }
  v93 = v209;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)v82,
                           a2,
                           v175,
                           v209,
                           v203,
                           v204,
                           v217,
                           0LL,
                           v215,
                           v83,
                           0,
                           (__int64)&v205) )
  {
    v176 = v82;
    goto LABEL_404;
  }
  v19 = v214;
  *(_DWORD *)(v214 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache(&v237);
  if ( (unsigned int)IsActionDrop(v205) )
    goto LABEL_402;
LABEL_137:
  v94 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v205 = 1;
    goto LABEL_147;
  }
  memset(v247, 0, sizeof(v247));
  v247[2] = v82;
  LODWORD(v247[8]) = 1;
  v247[3] = v217;
  LODWORD(v247[6]) = v93;
  v247[1] = *(_QWORD *)(v217 + 8);
  LOWORD(v247[0]) = 78;
  LOWORD(v247[5]) = a2;
  WORD1(v247[5]) = v203;
  WORD2(v247[5]) = v204;
  if ( v82 )
  {
    if ( *((_DWORD *)v82 + 6) != 6 || (v95 = v82, (v82[4] & 0x10) != 0) )
      v95 = (PKSPIN_LOCK)v82[63];
    if ( v95 && *((_DWORD *)v95 + 172) == 1 )
      LODWORD(v247[8]) = 3;
  }
  v96 = KfdClassify2(v247, v262);
  if ( v96 )
  {
    if ( v96 >= 0 )
    {
LABEL_145:
      if ( v262[0] != 4097 )
        goto LABEL_146;
    }
  }
  else
  {
    if ( v262[0] != 4097 )
    {
      v94 = 1;
      goto LABEL_145;
    }
    v94 = 2 * (v264 & 1);
  }
  WfpAcquireSpinLock(&gWfpAudit, &v254);
  memset(&dword_1C01E6F48, 0, 0x308uLL);
  dword_1C01E6F48 = 1;
  qword_1C01E7050 = LOWORD(v247[0]);
  qword_1C01E7060 = v263 & 0xFFFFFFFFFFFFLL;
  dword_1C01E7068 = 5152;
  word_1C01E70A0 = 16;
  byte_1C01E7208 = 1;
  if ( LOWORD(v247[0]) == 78 )
  {
    MarshalInTransportLayerAuditV2(v247, &dword_1C01E6F48);
  }
  else if ( LOWORD(v247[0]) == 79 )
  {
    MarshalOutTransportLayerAuditV2(v247, &dword_1C01E6F48);
  }
  KfdAuditEvent(&dword_1C01E6F48);
  KfdDiagnoseEvent(&dword_1C01E6F48);
  if ( gWfpPerProContext )
  {
    v187 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v187 == 4 )
      **v187 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&v254);
LABEL_146:
  v205 = v94;
  if ( v94 != 1 )
  {
LABEL_402:
    v106 = v206;
    *(_BYTE *)(v217 + 17) = v22 | 8;
    v104 = a2;
    goto LABEL_165;
  }
LABEL_147:
  if ( v218 )
  {
    v104 = a2;
  }
  else
  {
    v97 = EndpointHandle;
    v98 = v220;
    if ( !EndpointHandle )
    {
      if ( v220 )
      {
        v99 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v100 = (char *)endpointHandleTable + v99;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v99 + 64), &LockHandle);
        v101 = 0;
        if ( *((int *)v100 + 18) >= 0 )
        {
          v102 = v100 + 128;
          do
          {
            while ( *v102 )
              ;
            ++v101;
            v102 += 16;
          }
          while ( v101 <= *((_DWORD *)v100 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)v98 + 68,
                *(_QWORD *)((char *)endpointHandleTable + v99 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v99 + 424) += *(unsigned int *)endpointHandleTable;
          v98[67] = v98[68];
          WfpHashtableInsert((char *)endpointHandleTable + v99 + 384, v98 + 65);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v99 + 384));
          EndpointHandle = (__int64)(v98 + 13);
          WfpAleIncrementWaitRefEx(v98 + 13, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v97 = v98[68];
        v64 = v226;
        v82 = SpinLock;
      }
      else
      {
        v97 = 0LL;
      }
    }
    if ( v93 != 6 || v64 && (v64[4] & 0x10) != 0 )
    {
      v243 = v64;
      memset(v258, 0, 0x38uLL);
      v81 = *((_BYTE *)v82 + 618) == 2;
      v103 = v82;
      v258[0] = v97;
      v104 = a2;
      if ( v81 )
        v103 = 0LL;
      v242 = v103;
      v201 = *((_DWORD *)v82 + 66);
      v234 = 0;
      v105 = ProcessALEForTransportPacket(
               (unsigned int)&v243,
               v93,
               a2,
               v203,
               v204,
               (__int64)&v216,
               (__int64)&v234,
               *(__int64 *)v212,
               (__int64)Buf1,
               v217,
               0LL,
               0LL,
               v19,
               a16,
               1,
               a9,
               1,
               v265,
               v215,
               a8,
               v201,
               (__int64)v82,
               (__int64)v258,
               v210,
               (__int64)&v242,
               (__int64)&v222);
      if ( v242 )
        v82 = v242;
      SpinLock = v82;
      if ( v105 == 1 && (v243[4] & 0x10) == 0 && (v82[21] & 1) == 0 )
        *(_DWORD *)(v19 + 136) |= 0x100000u;
      v205 = v105;
      if ( v105 != 1 )
      {
        v106 = v206;
        goto LABEL_165;
      }
    }
    else
    {
      memset(v257, 0, sizeof(v257));
      v257[0] = v97;
      v189 = v245;
      if ( v245 && *v245 )
      {
        v190 = v215;
        v191 = 1;
        v192 = v217;
      }
      else
      {
        v192 = v217;
        if ( v217 == v246 && v98 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v98, v188, v246) )
        {
          *v189 = 1;
          v191 = 1;
          v190 = v215;
        }
        else
        {
          v190 = v215;
          v193 = 41;
          if ( a2 == 2 )
            v193 = 0;
          v191 = ProcessAleForTcpFastPath(
                   (_DWORD)v64,
                   v193,
                   a2,
                   v212[0],
                   (__int64)Buf1,
                   v203,
                   v204,
                   0,
                   0,
                   v265,
                   v215,
                   (__int64)v221,
                   a8,
                   0LL,
                   v19,
                   (__int64)v257,
                   v210,
                   a9,
                   (__int64)&v222);
        }
      }
      v205 = v191;
      if ( !v64 || (unsigned int)IsActionDrop(v191) )
      {
        v104 = a2;
      }
      else
      {
        v199 = v190;
        v104 = a2;
        v205 = WfpTlShimInspectStreamPacket((_DWORD)v220, a2, v203, v204, v192, 0LL, v199);
      }
      v106 = v206;
      if ( (unsigned int)IsActionDrop(v205) )
        goto LABEL_165;
    }
  }
  v106 = v206;
  if ( v82 && (v82[4] & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v82 + 9, 0x400000u);
LABEL_225:
    v82 = SpinLock;
  }
LABEL_165:
  if ( v222 )
  {
    if ( v205 == 1 )
    {
      v127 = *((_DWORD *)v222 + 4);
      v128 = *((_DWORD *)v222 + 12);
      v129 = *((_WORD *)v222 + 36);
      v130 = (_QWORD *)WfpNblInfoGet(v19);
      if ( v130 )
      {
        if ( v130 != MmBadPointer )
        {
          v131 = v130[3];
          if ( v131 )
          {
            v194 = IPsecGetSAForTLShimEpoch(v19, v131, 0LL);
            v195 = v194;
            if ( v194 )
            {
              v196 = v194 + 984;
              WfpAcquireFastWriteLock(v194 + 984, v232);
              *(_WORD *)(v195 + 992) = v129;
              *(_DWORD *)(v195 + 996) = v128;
              *(_WORD *)(v195 + 1000) = v106;
              *(_DWORD *)(v195 + 1004) = v127;
              WfpReleaseFastWriteLock(v196, v232);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  WPP_GLOBAL_Control,
                  v197,
                  v195,
                  v129,
                  v128,
                  v106,
                  v127);
              }
              v104 = a2;
            }
            v19 = v214;
          }
        }
      }
    }
  }
  v107 = v209;
  v108 = *(_QWORD *)v212;
  if ( v205 == 1 && v229 )
  {
    v132 = 41;
    if ( v104 == 2 )
      v132 = 0;
    v205 = IpSecTlPacketsInProcessing(
             v132,
             *(__int64 *)v212,
             (unsigned int *)Buf1,
             v209,
             v203,
             v204,
             (__int64)v82,
             a9,
             v19);
  }
  if ( v223[0] && *(_BYTE *)(v223[0] + 618) == 1 && v244 )
  {
    *(_QWORD *)v212 = v244 + 104;
    v138 = *(_BYTE *)(v244 + 108);
    do
    {
      v140 = **(_DWORD **)v212 & 3 | (4 * (**(_DWORD **)v212 >> 2) - 4);
      if ( v138 && v140 < 4 )
        v140 |= 2u;
      v139 = **(_DWORD **)v212;
    }
    while ( v139 != _InterlockedCompareExchange(*(volatile signed __int32 **)v212, v140, v139) );
    if ( v140 < 4 && (v140 & 3) != 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v212 + 16LL))(*(_QWORD *)(*(_QWORD *)v212 + 8LL));
    v82 = SpinLock;
  }
  v109 = v82;
  if ( v82 && (v107 != 6 || (v82[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v82 + 618) == 1 )
    {
      v141 = 48;
      if ( a2 != 2 )
        v141 = 50;
      KfdGetLayerCacheEpoch(v141, &v235);
      if ( *((_DWORD *)v82 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     v220,
                     a2,
                     v107,
                     v221,
                     v108,
                     v203,
                     Buf1,
                     v204,
                     (__int64)&v216,
                     v141,
                     v235,
                     0,
                     0LL,
                     v19,
                     (__int64)v82,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (PSLIST_ENTRY *)&SpinLock,
                     0LL);
        v82 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v109[27] )
        {
          KeAcquireInStackQueuedSpinLock(v109, &v256);
          while ( *((_DWORD *)v109 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v109 + 27);
          KeReleaseInStackQueuedSpinLock(&v256);
          v82 = SpinLock;
        }
      }
    }
    if ( v82 )
    {
      v110 = (char *)v82 + 618;
      if ( *((_BYTE *)v82 + 618) == 2 )
      {
        v111 = v82 + 28;
        v112 = v82[28];
        if ( v112 )
        {
          if ( *(_BYTE *)(v112 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v112);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v112 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v112);
            v82 = SpinLock;
          }
          *v111 = 0LL;
        }
        if ( v82[27] )
        {
          WfpAlepFreePeerTokenInformation(v82 + 27);
          v82[27] = 0LL;
        }
      }
      if ( !*v110 )
      {
        v220 = v82 + 13;
        v133 = *((_BYTE *)v82 + 108);
        do
        {
          v135 = *(_DWORD *)v220 & 3 | (4 * (*(_DWORD *)v220 >> 2) - 4);
          if ( v133 && v135 < 4 )
            v135 |= 2u;
          v134 = *(_DWORD *)v220;
        }
        while ( v134 != _InterlockedCompareExchange((volatile signed __int32 *)v220, v135, v134) );
        if ( v135 < 4 && (v135 & 3) != 1 )
          ((void (__fastcall *)(KSPIN_LOCK))v220[2])(v220[1]);
      }
    }
  }
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  v113 = v219;
  if ( v219 )
  {
    v114 = *(_DWORD *)(v219 + 136);
    v115 = v217;
    if ( (v114 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v217 + 8) + 136LL) |= 0x2000000u;
      v114 = *(_DWORD *)(v113 + 136);
    }
    if ( (v114 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v115 + 8) + 136LL) |= 0x100000u;
      v114 = *(_DWORD *)(v113 + 136);
    }
    LOBYTE(v115) = 1;
    *(_DWORD *)(v113 + 136) = v114 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v113, v115);
    if ( v205 == 2 )
      v205 = 0;
  }
  v116 = ListEntry;
  if ( ListEntry )
  {
    v117 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v118 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    if ( (unsigned int)v117 >= *(_DWORD *)gRemoteEndpointLookasideList )
      v117 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    v119 = *(_QWORD *)(v118 + 8 * v117);
    if ( !*(_BYTE *)(v119 + 112) )
      PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, *(_QWORD *)(v118 + 8 * v117));
    ++*(_DWORD *)(v119 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v119) >= *(_WORD *)(v119 + 16) )
    {
      ++*(_DWORD *)(v119 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v119 + 56))(v116, v119);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v119, v116);
    }
  }
  return v205;
}
