/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C003BF80
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0040250 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C0058C40 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C00165C0 (WfpAleInitializeEpochContext.c)
 *     ProcessALEForTransportPacket @ 0x1C00177A0 (ProcessALEForTransportPacket.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpUpdateConnectionContext @ 0x1C003EDEC (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F1F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C007449C (WfpAlepFreePeerInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0079600 (IpSecTlPacketsInProcessing.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C008CA6C (WfpPreprocessInboundTransportIndication.c)
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 *     WfpRestructureHashtable @ 0x1C009318C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00931DC (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C0120DFC (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0120EA8 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C012139C (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01215D4 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C01246D8 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C0126578 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0126BDC (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0127204 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C012728C (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01281D0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C01290DC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012B394 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012B448 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013D4A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013E348 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017DD30 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C017E358 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0181DBC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C01820F0 (WPP_SF_qdddd_ea_1C01820F0.c)
 *     IPSecFireDiagEvent @ 0x1C01838F8 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        unsigned int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16,
        KSPIN_LOCK *a17)
{
  __int64 v17; // r15
  int v18; // r14d
  char v19; // bl
  unsigned __int16 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // r12
  int LockArray_high; // eax
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdi
  _SLIST_ENTRY *v29; // rax
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // edi
  unsigned __int64 v36; // rdx
  _QWORD *v37; // rcx
  int v38; // esi
  int v39; // r13d
  unsigned __int16 v40; // ax
  unsigned int v41; // ecx
  int v42; // eax
  _QWORD *v43; // rcx
  int v44; // edi
  int v45; // r15d
  unsigned int v46; // r12d
  int v47; // r13d
  int v48; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v50; // r14
  _QWORD **v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  KIRQL v54; // r14
  _QWORD *v55; // rax
  volatile signed __int32 *v56; // rsi
  int v57; // esi
  KIRQL v58; // r14
  _QWORD **v59; // rcx
  _QWORD *v60; // rax
  _QWORD *v61; // rdi
  KIRQL v62; // r14
  _QWORD *v63; // rax
  volatile signed __int32 *v64; // rsi
  PKSPIN_LOCK v65; // r13
  __int64 v66; // r8
  int v67; // r14d
  unsigned int v68; // edi
  __int64 v69; // r9
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rsi
  int v73; // r14d
  int v74; // r10d
  int v75; // edi
  int v76; // esi
  int v77; // edx
  int v78; // esi
  __int64 v79; // rax
  int v80; // ecx
  PKSPIN_LOCK v81; // rdi
  PKSPIN_LOCK v82; // rdi
  unsigned __int16 v83; // si
  char v84; // r12
  unsigned int v85; // ecx
  PKSPIN_LOCK v86; // rdi
  unsigned __int16 v87; // si
  unsigned __int16 v88; // r14
  PKSPIN_LOCK v89; // rdi
  bool v90; // r14
  int v91; // r15d
  unsigned int *v92; // rsi
  unsigned int v93; // ecx
  int v94; // esi
  __int64 v95; // rdi
  int v96; // edi
  unsigned int v97; // r12d
  PKSPIN_LOCK v98; // rdi
  int v99; // esi
  int v100; // eax
  __int64 v101; // rdx
  KSPIN_LOCK *v102; // rsi
  __int64 v103; // rdi
  char *v104; // rbx
  int v105; // edx
  _DWORD *v106; // rcx
  PKSPIN_LOCK v107; // rax
  unsigned __int16 v108; // bx
  bool v109; // zf
  unsigned int v110; // eax
  PKSPIN_LOCK v111; // rdi
  int v112; // esi
  __int64 v113; // r13
  PKSPIN_LOCK v114; // rdi
  PKSPIN_LOCK v115; // rdi
  char v116; // r9
  unsigned __int32 v117; // ecx
  int v118; // eax
  __int64 v119; // rcx
  _SLIST_ENTRY *v120; // rdi
  unsigned int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rbx
  KSPIN_LOCK v126; // rcx
  int v127; // edi
  int v128; // esi
  int v129; // r14d
  _QWORD *v130; // rax
  int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // r12
  int v134; // r15d
  struct _NET_BUFFER *v135; // rcx
  unsigned __int8 *v136; // rdx
  int v137; // r14d
  unsigned int v138; // ecx
  unsigned __int16 v139; // bx
  __int64 v140; // rax
  __int64 v141; // rax
  __int64 v142; // rcx
  int v143; // eax
  __int64 v144; // rax
  __int64 SAForTLShimEpoch; // rsi
  unsigned __int16 v146; // r15
  unsigned int v147; // r14d
  __int64 v148; // rcx
  unsigned __int16 v149; // r12
  unsigned int v150; // esi
  int IsLayerEmpty; // eax
  int v152; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  int v156; // eax
  signed __int32 v157; // eax
  signed __int32 v158; // ett
  int v159; // eax
  _QWORD *v160; // rax
  unsigned __int16 v161; // si
  __int64 v162; // rdi
  __int64 v163; // rdx
  unsigned __int8 v164; // al
  _DWORD *v165; // rdi
  __int64 v166; // rdx
  __int64 v167; // rcx
  int v168; // esi
  __int64 v169; // rax
  int v170; // r8d
  __int64 v171; // rax
  char v172; // cl
  unsigned __int16 v173; // si
  unsigned int v174; // edi
  __int64 v175; // rdx
  __int64 v176; // rdx
  __int64 v177; // r8
  _DWORD **v178; // rax
  unsigned __int16 v179; // bx
  int v180; // r14d
  int v181; // edx
  unsigned __int16 v182; // si
  unsigned int v183; // eax
  __int64 v184; // rdx
  int v185; // r9d
  __int64 v186; // rax
  __int64 v187; // r15
  __int64 v188; // r8
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v190; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v192; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v193; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v194; // [rsp+E8h] [rbp-68h] BYREF
  int v195; // [rsp+ECh] [rbp-64h]
  int v196; // [rsp+F0h] [rbp-60h]
  unsigned int v197; // [rsp+F4h] [rbp-5Ch]
  unsigned __int16 v198; // [rsp+F8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  unsigned int v200; // [rsp+108h] [rbp-48h]
  int v201; // [rsp+110h] [rbp-40h] BYREF
  __int64 v202; // [rsp+118h] [rbp-38h]
  __int64 v203; // [rsp+120h] [rbp-30h]
  int v204[2]; // [rsp+128h] [rbp-28h]
  int v205; // [rsp+130h] [rbp-20h]
  int v206; // [rsp+134h] [rbp-1Ch]
  void *Buf1; // [rsp+138h] [rbp-18h]
  __int64 v208; // [rsp+140h] [rbp-10h] BYREF
  __int64 v209; // [rsp+148h] [rbp-8h]
  __int64 v210; // [rsp+150h] [rbp+0h] BYREF
  unsigned int **v211; // [rsp+158h] [rbp+8h]
  __int64 v212; // [rsp+160h] [rbp+10h] BYREF
  __int16 v213; // [rsp+168h] [rbp+18h] BYREF
  char v214; // [rsp+16Ah] [rbp+1Ah]
  __int16 v215; // [rsp+16Ch] [rbp+1Ch] BYREF
  char v216; // [rsp+16Eh] [rbp+1Eh]
  int v217[3]; // [rsp+174h] [rbp+24h] BYREF
  PKSPIN_LOCK v218; // [rsp+180h] [rbp+30h]
  int v219; // [rsp+188h] [rbp+38h] BYREF
  int v220; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v221; // [rsp+190h] [rbp+40h] BYREF
  int v222; // [rsp+194h] [rbp+44h] BYREF
  int v223; // [rsp+198h] [rbp+48h]
  int v224; // [rsp+19Ch] [rbp+4Ch] BYREF
  __int64 EndpointHandle; // [rsp+1A0h] [rbp+50h]
  KSPIN_LOCK *v226; // [rsp+1A8h] [rbp+58h] BYREF
  KSPIN_LOCK *v227; // [rsp+1B0h] [rbp+60h]
  PSLIST_ENTRY ListEntry; // [rsp+1B8h] [rbp+68h]
  int v229; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v230; // [rsp+1C8h] [rbp+78h] BYREF
  void *v231; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v232; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v233; // [rsp+1E0h] [rbp+90h] BYREF
  KSPIN_LOCK *v234; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v235; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v236; // [rsp+1F8h] [rbp+A8h]
  unsigned __int16 v237; // [rsp+200h] [rbp+B0h] BYREF
  int v238; // [rsp+202h] [rbp+B2h]
  __int16 v239; // [rsp+206h] [rbp+B6h]
  __int64 v240; // [rsp+208h] [rbp+B8h]
  PKSPIN_LOCK v241; // [rsp+210h] [rbp+C0h]
  __int64 v242; // [rsp+218h] [rbp+C8h]
  __int64 v243; // [rsp+220h] [rbp+D0h]
  unsigned __int16 v244; // [rsp+228h] [rbp+D8h]
  unsigned __int16 v245; // [rsp+22Ah] [rbp+DAh]
  unsigned __int16 v246; // [rsp+22Ch] [rbp+DCh]
  __int16 v247; // [rsp+22Eh] [rbp+DEh]
  unsigned int v248; // [rsp+230h] [rbp+E0h]
  __int64 v249; // [rsp+234h] [rbp+E4h]
  int v250; // [rsp+23Ch] [rbp+ECh]
  int v251; // [rsp+240h] [rbp+F0h]
  __int64 v252; // [rsp+244h] [rbp+F4h]
  int v253; // [rsp+24Ch] [rbp+FCh]
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v257; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v258; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+2C8h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v260; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v262; // [rsp+310h] [rbp+1C0h] BYREF
  __int64 v263; // [rsp+328h] [rbp+1D8h] BYREF
  __int128 v264; // [rsp+330h] [rbp+1E0h]
  __int128 v265; // [rsp+340h] [rbp+1F0h]
  __int128 v266; // [rsp+350h] [rbp+200h]
  __int64 v267; // [rsp+360h] [rbp+210h] BYREF
  __int128 v268; // [rsp+368h] [rbp+218h]
  __int128 v269; // [rsp+378h] [rbp+228h]
  __int128 v270; // [rsp+388h] [rbp+238h]
  _BYTE v271[64]; // [rsp+3A0h] [rbp+250h] BYREF
  __int64 v272; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 Storage; // [rsp+3E8h] [rbp+298h] BYREF
  __int128 v274; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int128 v275; // [rsp+400h] [rbp+2B0h]
  __int64 v276; // [rsp+410h] [rbp+2C0h]
  int v277; // [rsp+4B8h] [rbp+368h]

  v277 = a10 - a12;
  v17 = a15;
  v18 = a11;
  v196 = a1;
  v19 = *(_BYTE *)(a13 + 17);
  *(_QWORD *)v204 = a5;
  v201 = a12;
  v193 = a4;
  Buf1 = a6;
  v192 = a3;
  v209 = a13;
  v20 = 0;
  v21 = 0LL;
  v194 = 1;
  v212 = 0LL;
  v22 = 0LL;
  SpinLock = 0LL;
  v208 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v223 = 1;
  v211 = a7;
  v227 = a17;
  v218 = a17;
  v24 = LockArray_high + 1;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v236 = 0LL;
  v206 = 0;
  v198 = 0;
  v26 = v25 - 1;
  EndpointHandle = 0LL;
  if ( v24 < v25 )
    v26 = v24;
  v197 = 0;
  v202 = 0LL;
  v27 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v195 = a11;
  v203 = a15;
  v210 = 0LL;
  v28 = *(_QWORD *)(v27 + 8 * v26);
  if ( !*(_BYTE *)(v28 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v27 + 8 * v26));
  ++*(_DWORD *)(v28 + 20);
  v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
  ListEntry = v29;
  if ( !v29 )
  {
    v30 = *(unsigned int *)(v28 + 44);
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 48);
    v32 = *(unsigned int *)(v28 + 40);
    v33 = *(unsigned int *)(v28 + 36);
    ++*(_DWORD *)(v28 + 24);
    v29 = (_SLIST_ENTRY *)v31(v33, v30, v32, v28);
    ListEntry = v29;
    if ( !v29 )
    {
      v141 = WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v141 )
      {
        WfpReportError(v141, "WfpAllocateFromPerProcessorLookasideList");
        v108 = a2;
        v194 = 0;
        goto LABEL_190;
      }
      v29 = ListEntry;
    }
  }
  memset(v29, 0, 0x278uLL);
  v35 = 0;
  v37 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v37 && v37 != MmBadPointer )
    v21 = v37[3];
  if ( v196 != 258
    || !v21
    || !(unsigned int)IPSecIsInboundContextTunnel(v21)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    goto LABEL_11;
  }
  v143 = *(_DWORD *)(v21 + 480);
  if ( v143 != 4 && v143 != 41 )
  {
    v144 = WfpReportSysErrorAsNtStatus(v142, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
    v35 = v144;
    if ( v144 )
    {
      memset(v271, 0, sizeof(v271));
      IPsecFillPkt5Tuple((_DWORD)Buf1, a2, v192, v193, *(__int64 *)v204, (__int64)Buf1, (__int64)v271);
      IPSecFireDiagEvent((unsigned int)v271, 0, 0, 1, 0, v35, a15);
    }
LABEL_11:
    v38 = v196;
    goto LABEL_12;
  }
  v38 = *(_DWORD *)(v21 + 480);
  v196 = v143;
LABEL_12:
  if ( v35 < 0 )
  {
    v108 = a2;
    v194 = 0;
    goto LABEL_190;
  }
  if ( gPortDbg && (v192 == 0xFFFF || v193 == 0xFFFF) )
    __debugbreak();
  v39 = 0;
  v205 = 0;
  if ( *(_DWORD *)(*(_QWORD *)v204 + 24LL) == 3
    && v38 == 17
    && (v40 = __ROL2__(v192, 8),
        v36 = (unsigned __int64)v40 >> 5,
        v41 = v40 & 0x1F,
        v42 = ExemptUDPPortRangeMap[v36],
        _bittest(&v42, v41)) )
  {
    v205 = 1;
  }
  else
  {
    if ( !a15 )
      goto LABEL_22;
    v219 = 0;
    v220 = 0;
    v205 = 0;
    v43 = (_QWORD *)WfpNblInfoGet(a15);
    if ( v43 )
    {
      if ( v43 != MmBadPointer )
      {
        v36 = v43[3];
        if ( v36 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v36, 0LL);
          if ( SAForTLShimEpoch )
          {
            v213 = 0;
            v214 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v213);
            v146 = *(_WORD *)(SAForTLShimEpoch + 992);
            v147 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v148 = SAForTLShimEpoch + 984;
            v149 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v150 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastWriteLock(v148, &v213);
            if ( !v147 || !v150 || !(unsigned int)KfdGetLayerCacheEpoch(v146, &v219) )
              goto LABEL_323;
            if ( v147 != v219 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                  v147,
                  v219);
              }
              goto LABEL_315;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(v149, &v220) )
            {
              if ( v150 != v220 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                    v150,
                    v220);
                  v17 = v203;
                  v18 = v195;
                  v22 = 0LL;
                  v205 = 0;
LABEL_22:
                  v44 = gIPSecRequireSecurityConnectionCount;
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
                            && (*(_DWORD *)(v17 + 136) & 0x400000) == 0
                            && !v44 )
                          {
                            v39 = 1;
LABEL_338:
                            v205 = v39;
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
                        v152 = KfdIsLayerEmpty(54LL);
                        if ( v152
                          && (unsigned int)KfdIsLayerEmpty(26LL)
                          && (unsigned int)KfdIsLayerEmpty(71LL)
                          && (*(_DWORD *)(v17 + 136) & 0x400000) == 0 )
                        {
                          if ( !v44 )
                            v39 = 1;
                          goto LABEL_338;
                        }
                      }
                    }
                  }
                  if ( !v39 )
                    goto LABEL_26;
                  goto LABEL_304;
                }
LABEL_315:
                v17 = v203;
                v18 = v195;
                v22 = 0LL;
                v205 = 0;
                goto LABEL_22;
              }
              v22 = v202;
              v39 = 1;
              v205 = 1;
            }
            else
            {
LABEL_323:
              v22 = 0LL;
            }
            v17 = v203;
            v18 = v195;
          }
        }
      }
    }
    if ( !v39 )
      goto LABEL_22;
  }
LABEL_304:
  if ( (*(_BYTE *)(v209 + 16) & 0x10) == 0 )
    goto LABEL_305;
LABEL_26:
  v36 = (unsigned __int64)v211;
  v200 = 0;
  if ( v211[6][5] == 131 )
  {
    if ( !v17 )
      goto LABEL_80;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v211, (__int64)v211, v17);
LABEL_357:
    v200 = ProfileIdFromPacketInbound;
    goto LABEL_80;
  }
  if ( !v17 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v211 + 14);
    goto LABEL_357;
  }
  v45 = *(_DWORD *)(v17 + 272);
  v46 = 0;
  v200 = 0;
  v47 = 0;
  v48 = 0;
  if ( !v45 )
  {
LABEL_77:
    v200 = v46;
    goto LABEL_78;
  }
  ThreadObjectCompartmentId = **v211;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v50 = KfRaiseIrql(2u);
  memset(&v254, 0, sizeof(v254));
  _InterlockedIncrement(&dword_1C01FD780);
  if ( !KeTestSpinLock(&qword_1C01FD778) )
  {
    _InterlockedDecrement(&dword_1C01FD780);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v254);
    _InterlockedIncrement(&dword_1C01FD780);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
  }
  v51 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
  v52 = *v51;
  if ( *v51 == v51 )
  {
LABEL_342:
    v53 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v53 = v52 - 6;
      if ( *((_DWORD *)v52 - 12) == ThreadObjectCompartmentId )
        break;
      v52 = (_QWORD *)*v52;
      if ( v52 == v51 )
        goto LABEL_342;
    }
    _InterlockedIncrement((volatile signed __int32 *)v53 + 8);
  }
  _InterlockedDecrement(&dword_1C01FD780);
  KeLowerIrql(v50);
  if ( !v53 )
    goto LABEL_51;
  v54 = KfRaiseIrql(2u);
  memset(&v255, 0, sizeof(v255));
  _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
  if ( !KeTestSpinLock(v53 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v255);
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v255);
  }
  v55 = (_QWORD *)v53[20];
  if ( v55 == v53 + 20 )
  {
LABEL_343:
    v56 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v56 = (volatile signed __int32 *)(v55 - 22);
      if ( *((_DWORD *)v55 - 42) == v45 )
        break;
      v55 = (_QWORD *)*v55;
      if ( v55 == v53 + 20 )
        goto LABEL_343;
    }
    _InterlockedIncrement(v56 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
  KeLowerIrql(v54);
  if ( *((int *)v53 + 8) <= 0 )
    goto LABEL_344;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v53[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v53);
  if ( !v56 )
    goto LABEL_51;
  v47 = 1;
  v200 = *((_DWORD *)v56 + 14);
  if ( *((int *)v56 + 38) <= 0 )
LABEL_344:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v56 + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)v56 + 18),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v56);
LABEL_51:
  v57 = **v211;
  if ( !v57 )
    v57 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v58 = KfRaiseIrql(2u);
  memset(&v256, 0, sizeof(v256));
  _InterlockedIncrement(&dword_1C01F8550);
  if ( !KeTestSpinLock(&qword_1C01F8548) )
  {
    _InterlockedDecrement(&dword_1C01F8550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v256);
    _InterlockedIncrement(&dword_1C01F8550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v256);
  }
  v59 = (_QWORD **)(qword_1C01F8540 + 16LL * (v57 & (unsigned int)(dword_1C01F853C - 1)));
  v60 = *v59;
  if ( *v59 == v59 )
  {
LABEL_346:
    v61 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v61 = v60 - 6;
      if ( *((_DWORD *)v60 - 12) == v57 )
        break;
      v60 = (_QWORD *)*v60;
      if ( v60 == v59 )
        goto LABEL_346;
    }
    _InterlockedIncrement((volatile signed __int32 *)v61 + 8);
  }
  _InterlockedDecrement(&dword_1C01F8550);
  KeLowerIrql(v58);
  if ( !v61 )
    goto LABEL_349;
  v62 = KfRaiseIrql(2u);
  memset(&v257, 0, sizeof(v257));
  _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
  if ( !KeTestSpinLock(v61 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v257);
    _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v257);
  }
  v63 = (_QWORD *)v61[20];
  if ( v63 == v61 + 20 )
  {
LABEL_347:
    v64 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v64 = (volatile signed __int32 *)(v63 - 22);
      if ( *((_DWORD *)v63 - 42) == v45 )
        break;
      v63 = (_QWORD *)*v63;
      if ( v63 == v61 + 20 )
        goto LABEL_347;
    }
    _InterlockedIncrement(v64 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
  KeLowerIrql(v62);
  if ( *((int *)v61 + 8) <= 0 )
LABEL_348:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v61[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v61);
  if ( !v64 )
  {
LABEL_349:
    v48 = 0;
    goto LABEL_73;
  }
  v48 = 1;
  v46 = *((_DWORD *)v64 + 14);
  if ( *((int *)v64 + 38) <= 0 )
    goto LABEL_348;
  if ( _InterlockedExchangeAdd(v64 + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)v64 + 18),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v64);
    v48 = 1;
  }
LABEL_73:
  if ( v47 )
  {
    if ( !v48 )
    {
      v18 = v195;
      v36 = (unsigned __int64)v211;
      goto LABEL_78;
    }
  }
  else if ( v48 )
  {
    v18 = v195;
    v36 = (unsigned __int64)v211;
    v200 = v46;
LABEL_353:
    if ( !v48 )
      v200 = *(_DWORD *)(v36 + 56);
    goto LABEL_79;
  }
  v18 = v195;
  if ( v200 >= v46 )
  {
    v36 = (unsigned __int64)v211;
    goto LABEL_77;
  }
  v36 = (unsigned __int64)v211;
LABEL_78:
  if ( !v47 )
    goto LABEL_353;
LABEL_79:
  v17 = v203;
  v22 = v202;
LABEL_80:
  v65 = v218;
  if ( v218 && (v218[4] & 0x10) != 0 )
  {
    v140 = WfpPreprocessInboundTransportIndication(v17, v196, v18, v277, (__int64)&v201, (__int64)&v192, (__int64)&v193);
    v202 = v140;
    v22 = v140;
    if ( v140 )
    {
      v17 = v140;
      v203 = v140;
      goto LABEL_82;
    }
    v194 = 0;
LABEL_305:
    v20 = v198;
    v108 = a2;
    goto LABEL_190;
  }
LABEL_82:
  v66 = *(_QWORD *)v204;
  v67 = v201;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v204 + 24LL) - 1) > 1 && !v22 )
  {
    v68 = v201 + v277;
    NetioRetreatNetBufferList(v17, (unsigned int)(v201 + v277), 0LL);
    LOBYTE(v69) = 1;
    v70 = NetioAllocateAndReferenceCloneNetBufferListEx(v17, WfpShimCloneNblComplete, 0LL, v69);
    v202 = v70;
    v22 = v70;
    if ( v70 )
    {
      NetioAdvanceNetBufferList(v70, v68);
      v71 = *(_DWORD *)(v17 + 136);
      if ( (v71 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v22 + 136) |= 0x2000000u;
        v71 = *(_DWORD *)(v17 + 136);
      }
      if ( (v71 & 0x100000) != 0 )
      {
        *(_DWORD *)(v22 + 136) |= 0x100000u;
        v71 = *(_DWORD *)(v17 + 136);
      }
      if ( (v71 & 0x1000000) != 0 )
        *(_DWORD *)(v22 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v17, v68);
    if ( !v22 )
    {
      v20 = v198;
      v108 = a2;
      v194 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v204;
    v17 = v22;
    v203 = v22;
  }
  v72 = v209;
  if ( (*(_BYTE *)(v209 + 16) & 0x10) != 0 && v65 && (v65[4] & 0x10) != 0 )
  {
    v108 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v65, v209, v17, v277, v67, (__int64)&v194);
    v20 = v198;
    goto LABEL_190;
  }
  if ( v205 )
    goto LABEL_305;
  if ( v65 && (v65[4] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext((__int64)v65) )
    {
      v20 = v198;
      v108 = a2;
      v194 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v204;
  }
  v73 = v196;
  v74 = 418049;
  v75 = *(_DWORD *)(v72 + 40);
  v76 = *(_DWORD *)(v66 + 24);
  if ( v196 == 6 && (!v65 || (v65[4] & 0x10) == 0) )
    goto LABEL_105;
  if ( v65 && (*(_DWORD *)(v17 + 136) & 0x100000) != 0 && (v65[4] & 0x10) != 0 )
    v206 = 1;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v196 != 1 )
      goto LABEL_103;
  }
  else if ( v196 != 58 || a2 != 23 )
  {
    goto LABEL_103;
  }
  v132 = a16;
  v133 = v203;
  v134 = 0;
  if ( !a16 )
  {
    v134 = 1;
    NetioRetreatNetBufferList(v203, 8LL, 0LL);
    v132 = 0LL;
    LODWORD(v66) = v204[0];
    v74 = 418049;
  }
  v135 = *(struct _NET_BUFFER **)(v133 + 8);
  v136 = (unsigned __int8 *)v132;
  Storage = 0LL;
  v137 = 1;
  v272 = 0LL;
  if ( v132 )
    goto LABEL_257;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v135->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_373;
    }
  }
  else if ( v135->DataLength >= 8 )
  {
    p_Storage = &v272;
LABEL_373:
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v135, 8u, p_Storage, 4u, 0);
    LODWORD(v66) = v204[0];
    v136 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_261;
    v74 = 418049;
LABEL_257:
    v138 = *v136;
    if ( a2 == 2 )
    {
      if ( (((_BYTE)v138 - 3) & 0xF6) == 0 )
        goto LABEL_260;
      v137 = 0;
      if ( (unsigned __int8)v138 > 0x12u || !_bittest(&v74, v138) )
        goto LABEL_260;
    }
    else
    {
      if ( (unsigned __int8)(v138 - 1) <= 3u )
        goto LABEL_260;
      v137 = 0;
      if ( (unsigned __int8)(v138 + 0x80) > 1u )
        goto LABEL_260;
    }
    LODWORD(v208) = *((_DWORD *)v136 + 1);
LABEL_260:
    BYTE4(v208) = v138;
    BYTE5(v208) = v136[1];
LABEL_261:
    v77 = a2;
  }
  if ( v134 )
  {
    NetioAdvanceNetBufferList(v133, 8LL);
    v77 = a2;
    LODWORD(v66) = v204[0];
  }
  v109 = v137 == 0;
  v73 = v196;
  if ( !v109 )
  {
    v78 = 1;
    v206 = 1;
    goto LABEL_106;
  }
LABEL_103:
  if ( v65 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v65,
      v77,
      v73,
      v66,
      v192,
      (__int64)Buf1,
      v193,
      a9,
      (__int64)&v208,
      v76,
      0,
      v75,
      0LL,
      (__int64)&v210);
    LODWORD(v66) = v204[0];
LABEL_105:
    v78 = v206;
    goto LABEL_106;
  }
  v78 = 1;
  v206 = 1;
LABEL_106:
  v236 = v210;
  WfpUpdateConnectionContext(
    a2,
    v73,
    v66,
    v192,
    Buf1,
    v193,
    (__int64)v65,
    (__int64)&v210,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( v65 )
  {
    if ( *((_DWORD *)v65 + 6) == 6 )
    {
      v156 = *((_DWORD *)v65 + 8);
      if ( (v156 & 0x10) == 0 )
      {
        if ( (v156 & 0x1000) == 0 )
        {
          memset(&v258, 0, sizeof(v258));
          KeAcquireInStackQueuedSpinLock(v65, &v258);
          while ( *((_DWORD *)v65 + 2) )
            ;
          _m_prefetchw(v65 + 4);
          v157 = *((_DWORD *)v65 + 8);
          do
          {
            v158 = v157;
            v157 = _InterlockedCompareExchange((volatile signed __int32 *)v65 + 8, v157 | 0x1000, v157);
          }
          while ( v158 != v157 );
          v65 = v218;
          if ( (v157 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, v73, 0, 0, 0, 0LL, (__int64)(v218 + 41));
          KeReleaseInStackQueuedSpinLock(&v258);
        }
        v79 = (__int64)(v65 + 41);
        goto LABEL_110;
      }
    }
    if ( v210 )
    {
      v79 = v210 + 328;
LABEL_110:
      v212 = v79;
    }
  }
  v17 = v203;
  v80 = 14;
  if ( a2 == 2 )
    LOWORD(v80) = 12;
  v195 = v80;
  if ( (*(_DWORD *)(v203 + 136) & 0x2000000) != 0 )
  {
    v223 = 0;
    if ( (v19 & 8) != 0 )
    {
      v194 = 0;
      v20 = v80;
      v108 = a2;
      goto LABEL_189;
    }
  }
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v65 && (v65[4] & 0x40000000) != 0 )
  {
    v194 = 0;
    v20 = v80;
LABEL_409:
    v108 = a2;
    goto LABEL_189;
  }
  if ( v78 )
    goto LABEL_128;
  v226 = 0LL;
  v221 = 0;
  if ( v73 == 6 )
  {
    if ( !SpinLock )
      goto LABEL_128;
    if ( (SpinLock[4] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, v36, &v226);
      v82 = v226;
      if ( v226 )
        goto LABEL_124;
      goto LABEL_224;
    }
  }
  v81 = SpinLock;
  if ( *((_BYTE *)SpinLock + 618) )
    goto LABEL_224;
  if ( *((_DWORD *)SpinLock + 6) != 6 || (v159 = *((_DWORD *)SpinLock + 8), (v159 & 0x10) != 0) )
  {
    v81 = SpinLock;
  }
  else if ( (v159 & 0x1000) == 0 )
  {
    goto LABEL_224;
  }
  v82 = v81 + 41;
  v226 = v82;
  if ( !v82 )
  {
LABEL_224:
    v84 = 1;
    v85 = 1;
    v197 = 1;
    goto LABEL_130;
  }
LABEL_124:
  v83 = *((_WORD *)v82 + 36);
  if ( ((v83 - 44) & 0xFFF9) != 0 )
    goto LABEL_224;
  KfdGetLayerCacheEpoch(v83, &v221);
  if ( !(unsigned int)KfdIsLayerEmpty(v83) && v221 != *((_DWORD *)v82 + 12) )
    goto LABEL_224;
  v78 = v206;
LABEL_128:
  v84 = 0;
  if ( v78 )
    goto LABEL_152;
  v85 = v197;
LABEL_130:
  if ( !SpinLock )
    goto LABEL_148;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v84 = 1;
    v197 = v85 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
    v65 = v218;
  }
  v86 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  v87 = 82;
  v88 = 85;
  if ( *((_WORD *)SpinLock + 20) != 2 )
  {
    v87 = 86;
    v88 = 89;
  }
  if ( v87 <= v88 )
  {
    while ( 1 )
    {
      v222 = 0;
      KfdGetLayerPreclassifyEpoch(v87, &v222);
      if ( v222 != *((_DWORD *)v86 + (v87 - 82) % 4 + 96) )
        break;
      if ( ++v87 > v88 )
        goto LABEL_139;
    }
    v197 |= 0x8000u;
    v84 = 1;
  }
LABEL_139:
  v89 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  if ( (SpinLock[4] & 0x100000) != 0 )
    goto LABEL_148;
  v217[0] = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v212 + 72), v217) )
    goto LABEL_148;
  v90 = 0;
  v91 = v217[0];
  memset(&v259, 0, sizeof(v259));
  v92 = v211[2];
  if ( (v89[37] & 1) == 0 )
  {
LABEL_230:
    v84 = 1;
    v17 = v203;
    v93 = v197 | 2;
    v197 |= 2u;
    goto LABEL_149;
  }
  if ( *((_DWORD *)v89 + 76) == v217[0]
    && (unsigned int *)v89[34] == v92
    && *((_BYTE *)v89 + 288)
    && *((_DWORD *)v89 + 76) == v217[0] )
  {
    goto LABEL_147;
  }
  KeAcquireInStackQueuedSpinLock(v89, &v259);
  while ( *((_DWORD *)v89 + 2) )
    ;
  if ( *((_DWORD *)v89 + 76) == v91 )
  {
    if ( (unsigned int *)v89[34] != v92 )
    {
      v160 = (_QWORD *)v89[35];
      if ( !v160 )
        goto LABEL_228;
      while ( (unsigned int *)*(v160 - 1) != v92 )
      {
        v160 = (_QWORD *)*v160;
        if ( !v160 )
          goto LABEL_228;
      }
    }
    v90 = *((_BYTE *)v89 + 288) != 0;
  }
LABEL_228:
  KeReleaseInStackQueuedSpinLock(&v259);
  if ( !v90 )
  {
    v65 = v218;
    goto LABEL_230;
  }
LABEL_147:
  v65 = v218;
  v17 = v203;
LABEL_148:
  v93 = v197;
LABEL_149:
  if ( v210 && (*(_BYTE *)(v210 + 500) & 4) != 0 )
  {
    v84 = 1;
    v197 = v93 | 0x100;
  }
LABEL_152:
  if ( !SpinLock )
    goto LABEL_154;
  if ( !SpinLock[39] )
    goto LABEL_154;
  v161 = v195;
  v230 = TlShimLookupLayerCache(SpinLock, (unsigned __int16)v195, v200);
  v162 = v230;
  if ( !v230 )
    goto LABEL_154;
  KfdGetLayerCacheEpoch(v161, v212 + 16);
  if ( *(_DWORD *)(v212 + 16) != *(_DWORD *)(v162 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v230);
LABEL_154:
    v94 = v201;
    goto LABEL_155;
  }
  v94 = v201;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)SpinLock,
                           a2,
                           v162,
                           v196,
                           v192,
                           v193,
                           v209,
                           0LL,
                           v201,
                           v84,
                           0,
                           (__int64)&v194) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v230);
LABEL_155:
    v95 = v212;
    if ( (*(_DWORD *)(v17 + 136) & 0x2000000) != 0 )
    {
      v96 = 0;
      goto LABEL_158;
    }
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v195) )
    {
      v96 = 0;
      goto LABEL_158;
    }
    if ( v95 )
    {
      v164 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v195, v95 + 16);
      v96 = v164;
      if ( !v164 )
      {
LABEL_158:
        *(_DWORD *)(v17 + 136) |= 0x2000000u;
        if ( !v96 )
        {
          v97 = v196;
          goto LABEL_160;
        }
        v232 = 0LL;
        v231 = 0LL;
        if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v232, &v231, 0LL, 0LL) )
        {
          v194 = 0;
          goto LABEL_408;
        }
        v165 = v231;
        memset(v231, 0, 0x280uLL);
        *v165 |= 4u;
        v165[10] = v277;
        *v165 |= 0x400u;
        v165[11] = v94;
        if ( v65 )
        {
          if ( v210 || *((_DWORD *)v65 + 6) == 6 && (v65[4] & 0x10) == 0 )
          {
            *v165 |= 0x40u;
            v165[1] |= 1u;
          }
          if ( *((_DWORD *)v65 + 172) == 1 )
            v165[1] |= 0x80000u;
        }
        *v165 |= 0x880u;
        v166 = *(_QWORD *)v204;
        v167 = v209;
        v165[20] = ***(_DWORD ***)(*(_QWORD *)v204 + 8LL);
        v165[70] = *(_DWORD *)(v167 + 20);
        *((_QWORD *)v165 + 50) = *(_QWORD *)(*(_QWORD *)(v167 + 56) + 16LL);
        v168 = a9 != 0;
        if ( v84 == 1 )
        {
          v168 |= 0x100u;
          *v165 |= 0x400000u;
        }
        if ( v65 && (v65[4] & 0x10) != 0 )
          v168 |= 0x10u;
        v169 = EndpointHandle;
        if ( EndpointHandle )
        {
          *v165 |= 0x8000u;
          *((_QWORD *)v165 + 14) = v169;
        }
        v97 = v196;
        if ( a2 == 2 )
        {
          if ( v196 == 1 && BYTE4(v208) <= 0x12u )
          {
            v170 = 418049;
            if ( _bittest(&v170, BYTE4(v208)) )
            {
LABEL_441:
              *v165 |= 0x8000000u;
              v165[50] = v208;
            }
          }
        }
        else if ( a2 == 23 && v196 == 58 && (unsigned __int8)(BYTE4(v208) + 0x80) <= 1u )
        {
          goto LABEL_441;
        }
        if ( v65 )
        {
          v233 = 0LL;
          if ( !v210 || (unsigned __int8)(*(_BYTE *)(v210 + 618) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow(v65, v210, &v233) )
            {
              *v165 |= 2u;
              *((_QWORD *)v165 + 4) = v233;
              KfdAleReleaseFlowHandleForFlow(v65);
            }
            v166 = *(_QWORD *)v204;
          }
          v171 = v210;
          if ( v210 )
          {
            v172 = *(_BYTE *)(v210 + 501);
            if ( v172 == 1 )
            {
              v165[1] |= 0x40u;
              v172 = *(_BYTE *)(v171 + 501);
            }
            if ( v172 == 2 )
              v165[1] |= 0x80u;
          }
        }
        v190 = v168;
        v173 = v195;
        LOWORD(AlignOffset) = v193;
        v194 = ProcessInboundTransportLayerClassify(
                 (unsigned __int16)v195,
                 SpinLock,
                 v97,
                 v192,
                 AlignOffset,
                 &v208,
                 v166,
                 Buf1,
                 v200,
                 *((_DWORD *)v211 + 2),
                 a8,
                 v211[6][5],
                 v211[6][6],
                 v232,
                 v165,
                 v17,
                 v212,
                 v190);
        v174 = v194;
        WfpShimReturnStorageForClassifyValues(&v232, &v231, 0LL, 0LL);
        if ( (unsigned int)IsActionDrop(v174, v175) )
        {
          v20 = v173;
          *(_BYTE *)(v209 + 17) = v19 | 8;
          goto LABEL_409;
        }
        goto LABEL_160;
      }
    }
    else
    {
      v96 = 1;
    }
    EndpointHandle = WfpAleQueryEndpointHandle(v227);
    goto LABEL_158;
  }
  *(_DWORD *)(v17 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache(&v230);
  if ( (unsigned int)IsActionDrop(v194, v163) )
  {
LABEL_407:
    *(_BYTE *)(v209 + 17) = v19 | 8;
LABEL_408:
    v20 = v195;
    goto LABEL_409;
  }
  v97 = v196;
LABEL_160:
  v98 = SpinLock;
  v238 = 0;
  v99 = 0;
  v239 = 0;
  v243 = 0LL;
  v247 = 0;
  v249 = 0LL;
  v250 = 0;
  v252 = 0LL;
  v253 = 0;
  v274 = 0LL;
  v276 = 0LL;
  v275 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v194 = 1;
    goto LABEL_171;
  }
  v241 = v98;
  v238 = 0;
  v239 = 0;
  v243 = 0LL;
  v247 = 0;
  v249 = 0LL;
  v250 = 0;
  v252 = 0LL;
  v253 = 0;
  v251 = 1;
  v242 = v209;
  v248 = v97;
  v240 = *(_QWORD *)(v209 + 8);
  v237 = 78;
  v244 = a2;
  v245 = v192;
  v246 = v193;
  if ( v98 )
  {
    if ( *((_DWORD *)v98 + 6) != 6 || (v98[4] & 0x10) != 0 )
      v98 = (PKSPIN_LOCK)v98[63];
    if ( v98 && *((_DWORD *)v98 + 172) == 1 )
      v251 = 3;
  }
  v100 = KfdClassify2(&v237, &v274);
  if ( !v100 )
  {
    if ( (_DWORD)v274 == 4097 )
      v99 = 2 * (BYTE12(v275) & 1);
    else
      v99 = 1;
  }
  v36 = 0LL;
  memset(&v260, 0, sizeof(v260));
  if ( v100 < 0 || (_DWORD)v274 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &v260);
    memset(&dword_1C0203FA8, 0, 0x320uLL);
    dword_1C0203FA8 = 1;
    qword_1C02040C0 = v275 & 0xFFFFFFFFFFFFLL;
    qword_1C02040B0 = v237;
    word_1C0204100 = 16;
    dword_1C02040C8 = 5152;
    byte_1C0204268 = 1;
    if ( v237 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v237, &dword_1C0203FA8);
    }
    else if ( v237 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v237, &dword_1C0203FA8);
    }
    KfdAuditEvent(&dword_1C0203FA8);
    KfdDiagnoseEvent(&dword_1C0203FA8, v176, v177);
    if ( gWfpPerProContext )
    {
      v178 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v178 == 4 )
        **v178 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v260);
  }
  v194 = v99;
  if ( v99 != 1 )
    goto LABEL_407;
LABEL_171:
  if ( v206 )
  {
    v108 = a2;
  }
  else
  {
    v101 = EndpointHandle;
    if ( !EndpointHandle )
    {
      v102 = v227;
      if ( v227 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        v103 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v104 = (char *)endpointHandleTable + v103;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v103 + 64), &LockHandle);
        v105 = 0;
        if ( *((int *)v104 + 18) >= 0 )
        {
          v106 = v104 + 128;
          do
          {
            while ( *v106 )
              ;
            ++v105;
            v106 += 16;
          }
          while ( v105 <= *((_DWORD *)v104 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)v102 + 68,
                *(_QWORD *)((char *)endpointHandleTable + v103 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v103 + 424) += *(unsigned int *)endpointHandleTable;
          v102[67] = v102[68];
          WfpHashtableInsert((char *)endpointHandleTable + v103 + 384, v102 + 65);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v103 + 384));
          EndpointHandle = (__int64)(v102 + 13);
          WfpAleIncrementWaitRefEx(v102 + 13, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v101 = v102[68];
        v65 = v218;
      }
      else
      {
        v101 = 0LL;
      }
    }
    if ( v97 != 6 || v65 && (v65[4] & 0x10) != 0 )
    {
      v107 = SpinLock;
      v108 = a2;
      v268 = 0LL;
      v235 = v65;
      v269 = 0LL;
      v229 = 0;
      v270 = 0LL;
      v109 = *((_BYTE *)SpinLock + 618) == 2;
      v267 = v101;
      if ( v109 )
        v107 = 0LL;
      v234 = v107;
      v110 = ProcessALEForTransportPacket(
               &v235,
               v97,
               a2,
               v192,
               v193,
               &v208,
               &v229,
               *(__int64 *)v204,
               (__int64)Buf1,
               v209,
               0LL,
               0LL,
               (NET_BUFFER_LIST *)v17,
               a16,
               1,
               a9,
               1u,
               v277,
               v201,
               a8,
               *((_DWORD *)SpinLock + 66),
               (__int64)SpinLock,
               (__int64)&v267,
               v197,
               (__int64 *)&v234,
               &v212);
      v111 = SpinLock;
      if ( v234 )
        v111 = v234;
      SpinLock = v111;
      if ( v110 == 1 )
      {
        v36 = *((unsigned int *)v235 + 8);
        if ( (v36 & 0x10) == 0 && (v111[21] & 1) == 0 )
          *(_DWORD *)(v17 + 136) |= 0x100000u;
      }
      v194 = v110;
      if ( v110 != 1 )
      {
        v20 = v195;
LABEL_189:
        v22 = v202;
        goto LABEL_190;
      }
    }
    else
    {
      v179 = v193;
      v180 = v201;
      v263 = v101;
      v181 = 41;
      if ( a2 == 2 )
        v181 = 0;
      v182 = v192;
      v264 = 0LL;
      v265 = 0LL;
      v266 = 0LL;
      v183 = ProcessAleForTcpFastPath(
               (_DWORD)v65,
               v181,
               a2,
               v204[0],
               (__int64)Buf1,
               v192,
               v193,
               0,
               0,
               v277,
               v201,
               (__int64)v211,
               a8,
               0LL,
               v17,
               (__int64)&v263,
               v197,
               a9,
               (__int64)&v212);
      v194 = v183;
      if ( !v65 || (unsigned int)IsActionDrop(v183, v184) )
      {
        v108 = a2;
      }
      else
      {
        v185 = v179;
        v108 = a2;
        v194 = WfpTlShimInspectStreamPacket((_DWORD)v227, a2, v182, v185, v209, 0LL, v180);
      }
      v20 = v195;
      if ( (unsigned int)IsActionDrop(v194, v184) )
        goto LABEL_189;
    }
  }
  v20 = v195;
  if ( !SpinLock )
    goto LABEL_189;
  v22 = v202;
  if ( (SpinLock[4] & 0x100000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x400000u);
LABEL_190:
  if ( v212 )
  {
    if ( v194 == 1 )
    {
      v127 = *(_DWORD *)(v212 + 16);
      v128 = *(_DWORD *)(v212 + 48);
      v129 = *(unsigned __int16 *)(v212 + 72);
      v130 = (_QWORD *)WfpNblInfoGet(v17);
      if ( v130 )
      {
        if ( v130 != MmBadPointer )
        {
          v36 = v130[3];
          if ( v36 )
          {
            v186 = IPsecGetSAForTLShimEpoch(v17, v36, 0LL);
            v187 = v186;
            if ( v186 )
            {
              v215 = 0;
              v216 = 0;
              WfpAcquireFastWriteLock(v186 + 984, &v215);
              *(_WORD *)(v187 + 992) = v129;
              *(_DWORD *)(v187 + 996) = v128;
              *(_WORD *)(v187 + 1000) = v20;
              *(_DWORD *)(v187 + 1004) = v127;
              WfpReleaseFastWriteLock(v187 + 984, &v215);
              v36 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v188, v187, v129, v128, v20, v127);
              }
              v108 = a2;
            }
            v17 = v203;
          }
        }
      }
    }
  }
  v112 = v196;
  v113 = *(_QWORD *)v204;
  if ( v194 == 1 && v223 )
  {
    v131 = 41;
    if ( v108 == 2 )
      v131 = 0;
    v194 = IpSecTlPacketsInProcessing(v131, v204[0], (_DWORD)Buf1, v196, v192, v193, (__int64)SpinLock, a9, v17);
  }
  if ( v210 && *(_BYTE *)(v210 + 618) == 1 && v236 )
    WfpAleDecrementWaitRef(v236 + 104);
  v114 = SpinLock;
  v224 = 0;
  if ( SpinLock && (v112 != 6 || (SpinLock[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)SpinLock + 618) == 1 )
    {
      v139 = 48;
      if ( a2 != 2 )
        v139 = 50;
      KfdGetLayerCacheEpoch(v139, &v224);
      if ( *((_DWORD *)v114 + 42) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                (_DWORD)v227,
                a2,
                v112,
                (_DWORD)v211,
                v113,
                v192,
                (__int64)Buf1,
                v193,
                a9,
                (__int64)&v208,
                v139,
                v224,
                0,
                0LL,
                v17,
                (__int64)v114,
                0,
                0,
                1,
                0,
                0LL,
                (__int64)&SpinLock,
                0LL) )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v114[27] )
        {
          memset(&v262, 0, sizeof(v262));
          KeAcquireInStackQueuedSpinLock(v114, &v262);
          while ( *((_DWORD *)v114 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v114 + 27);
          KeReleaseInStackQueuedSpinLock(&v262);
        }
      }
    }
    v115 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 618) == 2 )
      {
        v126 = SpinLock[28];
        if ( v126 )
        {
          if ( *(_BYTE *)(v126 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v126);
          }
          else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v126 + 24), 0xFFFFFFFF) == 1 )
          {
            WfpAlepFreePeerInformation((PSLIST_ENTRY)v126);
          }
          v115[28] = 0LL;
        }
        if ( v115[27] )
        {
          WfpAlepFreePeerTokenInformation(v115 + 27);
          v115[27] = 0LL;
        }
      }
      if ( !*((_BYTE *)v115 + 618) )
      {
        Buf1 = v115 + 13;
        v116 = *((_BYTE *)v115 + 108);
        do
        {
          v36 = *(unsigned int *)Buf1;
          v117 = *(_DWORD *)Buf1 & 3 | (4 * (*(_DWORD *)Buf1 >> 2) - 4);
          if ( v116 && v117 < 4 )
            v117 |= 2u;
        }
        while ( (_DWORD)v36 != _InterlockedCompareExchange((volatile signed __int32 *)Buf1, v117, v36) );
        if ( v117 < 4 && (v117 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))Buf1 + 2))(*((_QWORD *)Buf1 + 1));
      }
    }
    SpinLock = 0LL;
  }
  if ( v17 )
    *(_DWORD *)(v17 + 136) &= ~0x800000u;
  if ( v22 )
  {
    v118 = *(_DWORD *)(v22 + 136);
    v119 = v209;
    if ( (v118 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v209 + 8) + 136LL) |= 0x2000000u;
      v118 = *(_DWORD *)(v22 + 136);
    }
    if ( (v118 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v119 + 8) + 136LL) |= 0x100000u;
      v118 = *(_DWORD *)(v22 + 136);
    }
    LOBYTE(v36) = 1;
    *(_DWORD *)(v22 + 136) = v118 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v22, v36);
    if ( v194 == 2 )
      v194 = 0;
  }
  v120 = ListEntry;
  if ( ListEntry )
  {
    v121 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v122 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v123 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( v121 < *(_DWORD *)gRemoteEndpointLookasideList )
      v123 = v121;
    v124 = *(_QWORD *)(v122 + 8 * v123);
    if ( !*(_BYTE *)(v124 + 112) )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v122 + 8 * v123));
    ++*(_DWORD *)(v124 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, v120);
    }
    else
    {
      ++*(_DWORD *)(v124 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v124 + 56))(v120, v124);
    }
  }
  return v194;
}
