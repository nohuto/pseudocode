/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0013FE0
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006AADC (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpUpdateConnectionContext @ 0x1C0016A84 (WfpUpdateConnectionContext.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C36CC (ProcessInboundTransportLayerClassify.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE724 (TlShimReleaseLayerCache.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WfpAcquireSpinLock @ 0x1C00DE3BC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     IsNewEdgeIFOld @ 0x1C00E3880 (IsNewEdgeIFOld.c)
 *     AlepEdgeIFLookupCachedActionOld @ 0x1C00E4518 (AlepEdgeIFLookupCachedActionOld.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C01510C0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0151604 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0153214 (WfpAleGetEpochContext.c)
 *     TlShimLookupLayerCache @ 0x1C0154F14 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01556B0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0157ADC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0157B90 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016891C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01695D0 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C019784C (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C0197F68 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019BA44 (WPP_SF_qdddd_ea_1C019BA44.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        unsigned int **a7,
        int a8,
        char a9,
        int a10,
        unsigned int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int8 *a16,
        volatile signed __int32 *a17)
{
  __int64 v17; // rsi
  __int64 v18; // r12
  int v19; // r14d
  unsigned __int16 v20; // r15
  unsigned __int16 v21; // r13
  int LockArray_high; // eax
  char v23; // bl
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdi
  _SLIST_ENTRY *v29; // rax
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rsi
  _QWORD *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rcx
  int v40; // eax
  int v41; // ecx
  __int16 v42; // di
  int v43; // r13d
  __int64 v44; // r8
  unsigned __int16 v45; // ax
  unsigned int v46; // ecx
  int v47; // eax
  _QWORD *v48; // rax
  __int64 v49; // rdx
  __int64 SAForTLShimEpoch; // rax
  __int64 v51; // rsi
  __int64 v52; // rdi
  unsigned __int16 v53; // r15
  int v54; // r14d
  unsigned __int16 v55; // r12
  int v56; // esi
  PDEVICE_OBJECT v57; // rcx
  __int64 v58; // rdx
  int v59; // edi
  unsigned int v60; // r14d
  int v61; // r13d
  int v62; // r12d
  unsigned int v63; // r15d
  __int64 CompartmentById; // rax
  __int64 v65; // r8
  void *v66; // rsi
  _DWORD *InterfaceByIndex; // rdi
  __int64 v68; // rax
  void *v69; // rsi
  _DWORD *v70; // rdi
  unsigned int v71; // eax
  unsigned int v72; // r12d
  int v73; // eax
  int v74; // r13d
  int v75; // r15d
  int ThreadObjectCompartmentId; // edi
  KIRQL v77; // r14
  _QWORD **v78; // rcx
  _QWORD *v79; // rax
  _QWORD *v80; // rsi
  KIRQL v81; // r14
  _QWORD *v82; // rax
  volatile signed __int32 *v83; // rdi
  unsigned int v84; // eax
  int v85; // edi
  KIRQL v86; // r14
  _QWORD **v87; // rcx
  _QWORD *v88; // rax
  _QWORD *v89; // rsi
  KIRQL v90; // r14
  _QWORD *v91; // rax
  volatile signed __int32 *v92; // rdi
  PKSPIN_LOCK v93; // r15
  unsigned int v94; // r14d
  unsigned int v95; // edi
  __int64 v96; // r9
  __int64 v97; // rsi
  int v98; // ecx
  int v99; // eax
  int v100; // r13d
  struct _NET_BUFFER *v101; // rcx
  __int64 v102; // rdx
  struct _NET_BUFFER *v103; // rdi
  unsigned __int16 *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned __int8 *v106; // rax
  unsigned int v107; // eax
  unsigned int v108; // r14d
  int v109; // esi
  unsigned int v110; // edi
  __int64 v111; // r9
  __int64 v112; // rax
  __int64 v113; // r14
  int v114; // eax
  PKSPIN_LOCK v115; // rdi
  int v116; // r14d
  int v117; // r15d
  unsigned __int16 v118; // r12
  _QWORD *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rax
  __int64 v122; // rsi
  __int64 v123; // r8
  __int64 v124; // r14
  int v125; // r15d
  int v126; // ecx
  char v127; // r9
  signed __int32 v128; // edx
  unsigned __int32 v129; // ecx
  PKSPIN_LOCK v130; // rbx
  unsigned __int16 v131; // si
  __int64 inserted; // rax
  _BYTE *v133; // rsi
  _QWORD *v134; // rbx
  KSPIN_LOCK v135; // rcx
  __int64 v136; // rdx
  unsigned int v137; // r14d
  int v138; // r12d
  __int16 v139; // ax
  int v140; // esi
  struct _NET_BUFFER *v141; // rcx
  int v142; // edi
  unsigned __int8 *v143; // rdx
  unsigned __int8 *v144; // rax
  unsigned __int8 v145; // cl
  int v146; // r8d
  int v147; // r13d
  unsigned __int16 v148; // di
  __int64 v149; // rdx
  int v150; // eax
  signed __int32 v151; // eax
  signed __int32 v152; // ett
  __int64 v153; // rax
  NET_BUFFER_LIST *v154; // r12
  int v155; // ecx
  __int64 IsLayerEmpty; // rax
  PKSPIN_LOCK v157; // rsi
  bool v158; // zf
  int v159; // eax
  unsigned __int16 v160; // r14
  char v161; // r13
  unsigned int v162; // ecx
  unsigned __int16 v163; // si
  unsigned __int16 v164; // r14
  PKSPIN_LOCK v165; // rsi
  int v166; // r12d
  bool v167; // r13
  unsigned int *v168; // r14
  __int64 v169; // rdx
  unsigned int v170; // ecx
  unsigned __int16 v171; // r14
  __int64 v172; // rsi
  PKSPIN_LOCK v173; // rcx
  PKSPIN_LOCK v174; // rdi
  _QWORD *v175; // rax
  int v176; // eax
  __int64 v177; // rsi
  int v178; // r14d
  __int64 v179; // rsi
  char *v180; // rdi
  int v181; // edx
  _DWORD *v182; // rcx
  volatile signed __int64 *v183; // rdi
  _SLIST_ENTRY *v184; // r12
  PSLIST_ENTRY v185; // rdi
  unsigned int v186; // edx
  __int64 v187; // r8
  __int64 v188; // rax
  __int64 v189; // rbx
  PKSPIN_LOCK v190; // rsi
  __int64 v191; // r14
  __int64 v192; // r8
  __int64 v193; // rcx
  int v194; // r15d
  _SLIST_ENTRY *v195; // rax
  int v196; // edx
  char v197; // al
  int v198; // r14d
  __int64 v199; // rax
  PSLIST_ENTRY *v200; // rcx
  unsigned int v201; // edx
  __int64 v202; // r8
  __int64 v203; // rax
  __int64 v204; // rdi
  unsigned int v205; // edx
  __int64 v206; // r8
  __int64 v207; // rax
  __int64 v208; // rdi
  int v209; // esi
  volatile signed __int64 *v210; // rdx
  volatile signed __int64 *v211; // rsi
  PKSPIN_LOCK v212; // rcx
  int v213; // eax
  int v214; // eax
  __int64 v215; // rdx
  __int64 v216; // r8
  __int64 v217; // r9
  _DWORD **v218; // rax
  __int64 v219; // rdi
  char *v220; // rbx
  int v221; // edx
  _DWORD *v222; // rcx
  int v223; // edx
  int v224; // ebx
  __int64 v225; // rax
  unsigned int v226; // eax
  char v227; // r9
  signed __int32 v228; // edx
  unsigned __int32 v229; // ecx
  __int64 v230; // rcx
  int v231; // eax
  __int64 v232; // rdx
  unsigned int v233; // ecx
  _SLIST_ENTRY *v234; // rdi
  unsigned int v235; // r8d
  __int64 v236; // r9
  __int64 v237; // rax
  __int64 v238; // rbx
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int AlignOffseta; // [rsp+20h] [rbp-130h]
  int v242; // [rsp+D0h] [rbp-80h]
  __int64 v243; // [rsp+D8h] [rbp-78h]
  __int64 v244; // [rsp+D8h] [rbp-78h]
  unsigned int v246; // [rsp+E4h] [rbp-6Ch] BYREF
  __int16 v247; // [rsp+E8h] [rbp-68h]
  unsigned int v248; // [rsp+ECh] [rbp-64h]
  unsigned int v249; // [rsp+F0h] [rbp-60h]
  int v250; // [rsp+F4h] [rbp-5Ch]
  int v251; // [rsp+F8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  int v253; // [rsp+108h] [rbp-48h]
  BOOL v254; // [rsp+10Ch] [rbp-44h]
  __int64 v255; // [rsp+110h] [rbp-40h] BYREF
  int v256[2]; // [rsp+118h] [rbp-38h]
  __int64 v257; // [rsp+120h] [rbp-30h]
  __int64 v258; // [rsp+128h] [rbp-28h] BYREF
  volatile signed __int64 *v259; // [rsp+130h] [rbp-20h]
  PKSPIN_LOCK v260; // [rsp+138h] [rbp-18h]
  unsigned int **v261; // [rsp+140h] [rbp-10h]
  void *Buf1; // [rsp+148h] [rbp-8h]
  volatile signed __int64 *v263; // [rsp+150h] [rbp+0h]
  char v264[8]; // [rsp+158h] [rbp+8h] BYREF
  __int64 v265[2]; // [rsp+160h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+170h] [rbp+20h] BYREF
  __int64 v267; // [rsp+178h] [rbp+28h]
  int v268; // [rsp+180h] [rbp+30h] BYREF
  unsigned int v269; // [rsp+184h] [rbp+34h] BYREF
  int v270; // [rsp+188h] [rbp+38h]
  int v271; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v272; // [rsp+190h] [rbp+40h]
  _BYTE v273[4]; // [rsp+194h] [rbp+44h] BYREF
  char v274[8]; // [rsp+198h] [rbp+48h] BYREF
  PSLIST_ENTRY v275; // [rsp+1A0h] [rbp+50h] BYREF
  PSLIST_ENTRY v276; // [rsp+1A8h] [rbp+58h]
  unsigned int v277; // [rsp+1B0h] [rbp+60h]
  int v278; // [rsp+1B4h] [rbp+64h] BYREF
  int v279; // [rsp+1B8h] [rbp+68h] BYREF
  int v280; // [rsp+1BCh] [rbp+6Ch] BYREF
  int v281; // [rsp+1C0h] [rbp+70h] BYREF
  int v282; // [rsp+1C4h] [rbp+74h] BYREF
  PKSPIN_LOCK v283; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v284; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v285; // [rsp+1D8h] [rbp+88h] BYREF
  KSPIN_LOCK *v286; // [rsp+1E0h] [rbp+90h] BYREF
  PKSPIN_LOCK v287; // [rsp+1E8h] [rbp+98h] BYREF
  __int64 v288; // [rsp+1F0h] [rbp+A0h]
  _QWORD v289[10]; // [rsp+200h] [rbp+B0h] BYREF
  _QWORD v290[7]; // [rsp+250h] [rbp+100h] BYREF
  _QWORD v291[7]; // [rsp+288h] [rbp+138h] BYREF
  _QWORD v292[8]; // [rsp+2C0h] [rbp+170h] BYREF
  char v293[8]; // [rsp+300h] [rbp+1B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+308h] [rbp+1B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v295; // [rsp+320h] [rbp+1D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v296; // [rsp+338h] [rbp+1E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v297; // [rsp+350h] [rbp+200h] BYREF
  struct _KLOCK_QUEUE_HANDLE v298; // [rsp+368h] [rbp+218h] BYREF
  struct _KLOCK_QUEUE_HANDLE v299; // [rsp+380h] [rbp+230h] BYREF
  struct _KLOCK_QUEUE_HANDLE v300; // [rsp+398h] [rbp+248h] BYREF
  struct _KLOCK_QUEUE_HANDLE v301; // [rsp+3B0h] [rbp+260h] BYREF
  struct _KLOCK_QUEUE_HANDLE v302; // [rsp+3C8h] [rbp+278h] BYREF
  struct _KLOCK_QUEUE_HANDLE v303; // [rsp+3E0h] [rbp+290h] BYREF
  _QWORD v304[2]; // [rsp+3F8h] [rbp+2A8h] BYREF
  int v305; // [rsp+408h] [rbp+2B8h]
  char Storage[8]; // [rsp+410h] [rbp+2C0h] BYREF
  char v307[8]; // [rsp+418h] [rbp+2C8h] BYREF
  char v308[8]; // [rsp+420h] [rbp+2D0h] BYREF
  int v309[4]; // [rsp+428h] [rbp+2D8h] BYREF
  __int64 v310; // [rsp+438h] [rbp+2E8h]
  char v311; // [rsp+444h] [rbp+2F4h]
  unsigned int v312; // [rsp+4F8h] [rbp+3A8h]

  LODWORD(v17) = 0;
  v18 = a15;
  v19 = a1;
  v277 = a11;
  v20 = a2;
  v21 = 0;
  *(_QWORD *)v256 = a5;
  Buf1 = a6;
  v261 = a7;
  v312 = a10 - a12;
  v258 = 0LL;
  v253 = a12;
  v255 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v251 = a1;
  LOWORD(v242) = a2;
  HIWORD(v242) = a3;
  v23 = *(_BYTE *)(a13 + 17);
  v257 = a13;
  v259 = (volatile signed __int64 *)a17;
  v260 = (PKSPIN_LOCK)a17;
  v24 = LockArray_high + 1;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v246 = 1;
  v272 = 1;
  v26 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v27 = v25 - 1;
  v243 = a15;
  if ( v24 < v25 )
    v27 = v24;
  v288 = 0LL;
  v254 = 0;
  v247 = 0;
  v263 = 0LL;
  v28 = *(_QWORD *)(v26 + 8 * v27);
  v248 = 0;
  v267 = 0LL;
  v265[0] = 0LL;
  SpinLock = 0LL;
  if ( !*(_BYTE *)(v28 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, v28);
  ++*(_DWORD *)(v28 + 20);
  v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
  v276 = v29;
  if ( v29
    || (v30 = *(unsigned int *)(v28 + 44),
        v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 48),
        v32 = *(unsigned int *)(v28 + 40),
        v33 = *(unsigned int *)(v28 + 36),
        ++*(_DWORD *)(v28 + 24),
        v29 = (_SLIST_ENTRY *)v31(v33, v30, v32, v28),
        (v276 = v29) != 0LL) )
  {
LABEL_10:
    memset(v29, 0, 0x280uLL);
    v37 = (_QWORD *)WfpNblInfoGet(a15);
    if ( !v37 || v37 == MmBadPointer )
      v38 = 0LL;
    else
      v38 = v37[3];
    if ( v19 == 258
      && v38
      && (unsigned int)IPSecIsInboundContextTunnel(v38)
      && (unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
    {
      v40 = *(_DWORD *)(v38 + 480);
      if ( v40 != 4 && v40 != 41 )
      {
        v17 = WfpReportSysErrorAsNtStatus(v39, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
        v42 = HIWORD(v242);
        if ( v17 )
        {
          memset(v292, 0, sizeof(v292));
          IPsecFillPkt5Tuple(v41, v20, HIWORD(v242), a4, *(__int64 *)v256, (__int64)Buf1, (__int64)v292);
          IPSecFireDiagEvent((unsigned int)v292, 0, 0, 1, 0, v17, a15);
        }
LABEL_24:
        if ( (int)v17 < 0 )
        {
          v36 = a15;
          v246 = 0;
          goto LABEL_223;
        }
        if ( gPortDbg && (v42 == -1 || a4 == 0xFFFF) )
          __debugbreak();
        v250 = 0;
        v43 = 0;
        v44 = 14LL;
        if ( v19 == 17 && *(_DWORD *)(*(_QWORD *)v256 + 24LL) == 3 )
        {
          v45 = __ROL2__(v42, 8);
          v46 = v45 & 0x1F;
          v47 = ExemptUDPPortRangeMap[(unsigned __int64)v45 >> 5];
          if ( _bittest(&v47, v46) )
          {
            v250 = 1;
            goto LABEL_80;
          }
        }
        if ( a15 )
        {
          v268 = 0;
          v43 = 0;
          v269 = 0;
          v250 = 0;
          v48 = (_QWORD *)WfpNblInfoGet(a15);
          if ( v48 )
          {
            if ( v48 != MmBadPointer )
            {
              v49 = v48[3];
              if ( v49 )
              {
                SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v49, 0LL);
                v51 = SAForTLShimEpoch;
                if ( SAForTLShimEpoch )
                {
                  v52 = SAForTLShimEpoch + 984;
                  WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v273);
                  v53 = *(_WORD *)(v51 + 992);
                  v54 = *(_DWORD *)(v51 + 996);
                  v55 = *(_WORD *)(v51 + 1000);
                  v56 = *(_DWORD *)(v51 + 1004);
                  WfpReleaseFastReadLock(v52, v273);
                  if ( v54 && v56 && (unsigned int)KfdGetLayerCacheEpoch(v53, &v268) )
                  {
                    LODWORD(v44) = v268;
                    if ( v54 != v268 )
                    {
                      v57 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                      {
                        goto LABEL_48;
                      }
                      v58 = 10LL;
LABEL_47:
                      AlignOffset = v44;
                      WPP_SF_Dd(*((_QWORD *)v57 + 3), v58, &WPP_34e0f79f8f943c0cb0f3276b6b0245be_Traceguids);
LABEL_48:
                      v20 = v242;
                      v43 = 0;
                      v250 = 0;
                      goto LABEL_58;
                    }
                    if ( (unsigned int)KfdGetLayerCacheEpoch(v55, &v269) )
                    {
                      v44 = v269;
                      if ( v56 != v269 )
                      {
                        v57 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                        {
                          goto LABEL_48;
                        }
                        v58 = 11LL;
                        goto LABEL_47;
                      }
                      v43 = 1;
                      v250 = 1;
                    }
                  }
                  v18 = a15;
                  v20 = v242;
                }
              }
            }
          }
          if ( v43 )
          {
LABEL_80:
            if ( (*(_BYTE *)(v257 + 16) & 0x10) == 0 )
            {
LABEL_221:
              v21 = v247;
              goto LABEL_222;
            }
LABEL_81:
            v249 = 0;
            if ( v261[5][5] == 131 )
            {
              if ( !v18 )
              {
LABEL_162:
                v93 = v260;
                if ( !v260 || (v260[4] & 0x10) == 0 )
                {
                  v100 = v251;
                  goto LABEL_205;
                }
                v94 = v277;
                v95 = 0;
                if ( !v277 )
                  v95 = v312;
                NetioRetreatNetBufferList(v18, v95, 0LL);
                LOBYTE(v96) = 1;
                v97 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v96, AlignOffset);
                NetioAdvanceNetBufferList(v18, v95);
                if ( !v97 )
                {
                  v267 = 0LL;
                  v21 = 0;
                  v246 = 0;
LABEL_222:
                  v36 = v243;
                  goto LABEL_223;
                }
                v98 = *(_DWORD *)(v18 + 136);
                if ( (v98 & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v97 + 136) |= 0x2000000u;
                  v98 = *(_DWORD *)(v18 + 136);
                }
                v99 = *(_DWORD *)(v97 + 136);
                if ( (v98 & 0x100000) != 0 )
                {
                  v99 |= 0x100000u;
                  *(_DWORD *)(v97 + 136) = v99;
                  v98 = *(_DWORD *)(v18 + 136);
                }
                if ( (v98 & 0x1000000) != 0 )
                {
                  v99 |= 0x1000000u;
                  *(_DWORD *)(v97 + 136) = v99;
                }
                *(_DWORD *)(v97 + 136) = v99 | 0x800000;
                if ( !v94 )
                  v94 = v312;
                if ( v94 )
                  NetioAdvanceNetBufferList(v97, v94);
                v100 = v251;
                if ( v251 == 6 || v251 == 17 )
                {
                  v103 = *(struct _NET_BUFFER **)(v97 + 8);
                  v278 = 0;
                  v253 = 0;
                  if ( !HIWORD(v242) && !a4 )
                  {
                    if ( v103->DataLength < 4 )
                    {
LABEL_203:
                      v267 = v97;
                      v18 = v97;
                      v243 = v97;
                      goto LABEL_205;
                    }
                    DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v103, 4u, &v278, 2u, 0);
                    if ( DataBuffer )
                    {
                      a4 = *DataBuffer;
                      HIWORD(v242) = DataBuffer[1];
                    }
                  }
                  DataLength = v103->DataLength;
                  if ( v251 == 6 )
                  {
                    v304[0] = 0LL;
                    v304[1] = 0LL;
                    v305 = 0;
                    if ( DataLength < 0x14 )
                      goto LABEL_203;
                    v106 = (unsigned __int8 *)NdisGetDataBuffer(v103, 0x14u, v304, 1u, 0);
                    if ( !v106 )
                      goto LABEL_203;
                    v107 = 4 * (v106[12] >> 4);
                    if ( v103->DataLength < v107 )
                      goto LABEL_203;
                    v253 = v107;
                    v108 = v107;
                    if ( !v107 )
                      goto LABEL_203;
                  }
                  else
                  {
                    if ( DataLength < 8 || !NdisGetDataBuffer(v103, 8u, v293, 1u, 0) )
                      goto LABEL_203;
                    v108 = 8;
                    v253 = 8;
                  }
                  v102 = v108;
                }
                else
                {
                  if ( v251 != 1 && v251 != 58 )
                    goto LABEL_203;
                  v101 = *(struct _NET_BUFFER **)(v97 + 8);
                  if ( v101->DataLength < 8 )
                  {
                    v267 = v97;
                    v253 = 0;
                    v18 = v97;
                    v243 = v97;
LABEL_205:
                    v109 = v253;
                    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v256 + 24LL) - 1) > 1 && !v267 )
                    {
                      v110 = v253 + v312;
                      NetioRetreatNetBufferList(v18, v253 + v312, 0LL);
                      LOBYTE(v111) = 1;
                      v112 = NetioAllocateAndReferenceCloneNetBufferListEx(
                               v18,
                               WfpShimCloneNblComplete,
                               0LL,
                               v111,
                               AlignOffset);
                      v267 = v112;
                      v113 = v112;
                      if ( v112 )
                      {
                        NetioAdvanceNetBufferList(v112, v110);
                        v114 = *(_DWORD *)(v18 + 136);
                        if ( (v114 & 0x2000000) != 0 )
                        {
                          *(_DWORD *)(v113 + 136) |= 0x2000000u;
                          v114 = *(_DWORD *)(v18 + 136);
                        }
                        if ( (v114 & 0x100000) != 0 )
                        {
                          *(_DWORD *)(v113 + 136) |= 0x100000u;
                          v114 = *(_DWORD *)(v18 + 136);
                        }
                        if ( (v114 & 0x1000000) != 0 )
                          *(_DWORD *)(v113 + 136) |= 0x1000000u;
                      }
                      NetioAdvanceNetBufferList(v18, v110);
                      if ( !v113 )
                      {
                        v246 = 0;
                        v21 = 0;
                        goto LABEL_222;
                      }
                      LODWORD(v18) = v113;
                      v243 = v113;
                    }
                    if ( (*(_BYTE *)(v257 + 16) & 0x10) != 0 && v93 && (v93[4] & 0x10) != 0 )
                    {
                      ProcessIcmpErrorClassify(
                        (unsigned __int16)v242,
                        (_DWORD)v93,
                        v257,
                        v18,
                        v312,
                        v109,
                        (__int64)&v246);
                      goto LABEL_221;
                    }
                    if ( v250 )
                      goto LABEL_221;
                    if ( v93 && (v93[4] & 0x200) == 0 && InitializeEndpointContextFromParentContext(v93) )
                    {
                      v246 = 0;
                      v21 = 0;
                      goto LABEL_222;
                    }
                    v136 = *(_QWORD *)v256;
                    v137 = *(_DWORD *)(v257 + 40);
                    v138 = *(_DWORD *)(*(_QWORD *)v256 + 24LL);
                    if ( v100 == 6 && (!v93 || (v93[4] & 0x10) == 0) )
                    {
                      v147 = v254;
                      goto LABEL_313;
                    }
                    LODWORD(v255) = 0;
                    if ( v93 && (v93[4] & 0x10) != 0 )
                      v254 = (*(_DWORD *)(v243 + 136) & 0x100000) != 0;
                    v139 = v242;
                    if ( (_WORD)v242 == 2 )
                    {
                      if ( v100 != 1 )
                      {
LABEL_309:
                        v148 = HIWORD(v242);
                        if ( v93 )
                        {
                          WfpAleMatchStatefulEndpoint(
                            (__int64)v93,
                            v139,
                            v100,
                            v136,
                            HIWORD(v242),
                            (__int64)Buf1,
                            a4,
                            a9,
                            (__int64)&v255,
                            v138,
                            0,
                            v137,
                            0LL,
                            v265);
                          v147 = v254;
                        }
                        else
                        {
                          v147 = 1;
                          v254 = 1;
                        }
LABEL_314:
                        v288 = v265[0];
                        WfpUpdateConnectionContext(
                          (unsigned __int16)v242,
                          v251,
                          v256[0],
                          v148,
                          Buf1,
                          a4,
                          (__int64)v93,
                          (__int64)v265,
                          v276,
                          (__int64)&SpinLock);
                        if ( v93 )
                        {
                          if ( *((_DWORD *)v93 + 6) == 6 )
                          {
                            v150 = *((_DWORD *)v93 + 8);
                            if ( (v150 & 0x10) == 0 )
                            {
                              if ( (v150 & 0x1000) == 0 )
                              {
                                KeAcquireInStackQueuedSpinLock(v93, &v298);
                                while ( *((_DWORD *)v93 + 2) )
                                  ;
                                _m_prefetchw(v93 + 4);
                                v151 = *((_DWORD *)v93 + 8);
                                do
                                {
                                  v152 = v151;
                                  v151 = _InterlockedCompareExchange(
                                           (volatile signed __int32 *)v93 + 8,
                                           v151 | 0x1000,
                                           v151);
                                }
                                while ( v152 != v151 );
                                v93 = v260;
                                if ( (v151 & 0x1000) == 0 )
                                  WfpAleInitializeEpochContext(
                                    (unsigned __int16)v242,
                                    v251,
                                    0,
                                    0,
                                    0,
                                    0LL,
                                    (__int64)(v260 + 41));
                                KeReleaseInStackQueuedSpinLock(&v298);
                              }
                              v153 = (__int64)(v93 + 41);
                              goto LABEL_328;
                            }
                          }
                          if ( v265[0] )
                          {
                            v153 = v265[0] + 328;
LABEL_328:
                            v258 = v153;
                          }
                        }
                        v154 = (NET_BUFFER_LIST *)v243;
                        v155 = 14;
                        HIDWORD(IsLayerEmpty) = 0;
                        if ( (_WORD)v242 == 2 )
                          LOWORD(v155) = 12;
                        v250 = v155;
                        if ( (*(_DWORD *)(v243 + 136) & 0x2000000) != 0 )
                        {
                          v272 = 0;
                          if ( (v23 & 8) != 0 )
                          {
                            v246 = 0;
                            v21 = v155;
                            v36 = v243;
                            goto LABEL_223;
                          }
                        }
                        v115 = SpinLock;
                        if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v93 && (v93[4] & 0x40000000) != 0 )
                        {
                          v246 = 0;
                          v21 = v155;
                          v36 = v243;
                          goto LABEL_224;
                        }
                        if ( v147 )
                          goto LABEL_354;
                        if ( v251 != 6 )
                          goto LABEL_347;
                        if ( !SpinLock )
                          goto LABEL_354;
                        if ( (SpinLock[4] & 0x10) != 0 )
                        {
LABEL_347:
                          if ( *((_BYTE *)SpinLock + 626) )
                            goto LABEL_353;
                          if ( *((_DWORD *)SpinLock + 6) == 6 )
                          {
                            v159 = *((_DWORD *)SpinLock + 8);
                            if ( (v159 & 0x10) == 0 && (v159 & 0x1000) == 0 )
                              goto LABEL_353;
                          }
                          v157 = SpinLock + 41;
                          v283 = SpinLock + 41;
                          v158 = SpinLock + 41 == 0LL;
                        }
                        else
                        {
                          WfpAleGetEpochContext(SpinLock, v149, &v283);
                          v157 = v283;
                          v158 = v283 == 0LL;
                        }
                        if ( v158
                          || (v160 = *((_WORD *)v157 + 36), ((v160 - 44) & 0xFFF9) != 0)
                          || (KfdGetLayerCacheEpoch(v160, &v279),
                              IsLayerEmpty = KfdIsLayerEmpty(v160),
                              !(_DWORD)IsLayerEmpty)
                          && (IsLayerEmpty = *((unsigned int *)v157 + 12), v279 != (_DWORD)IsLayerEmpty) )
                        {
LABEL_353:
                          v161 = 1;
                          LOBYTE(v247) = 1;
                          v162 = 1;
                          v248 = 1;
LABEL_356:
                          if ( !v115 )
                            goto LABEL_376;
                          if ( (*((_DWORD *)v115 + 9) & 0x80000) != 0 )
                          {
                            v161 = 1;
                            LOBYTE(v247) = 1;
                            v248 = v162 | 0x200;
                            _InterlockedAnd((volatile signed __int32 *)v115 + 9, 0xFFF7FFFF);
                            v93 = v260;
                            v115 = SpinLock;
                          }
                          v163 = 82;
                          v164 = 85;
                          if ( *((_WORD *)v115 + 20) != 2 )
                          {
                            v163 = 86;
                            v164 = 89;
                          }
                          if ( v163 <= v164 )
                          {
                            while ( 1 )
                            {
                              KfdGetLayerPreclassifyEpoch(v163, &v280);
                              if ( v280 != *((_DWORD *)v115 + (v163 - 82) % 4 + 96) )
                                break;
                              if ( ++v163 > v164 )
                                goto LABEL_366;
                            }
                            v248 |= 0x8000u;
                            v161 = 1;
                            LOBYTE(v247) = 1;
                          }
LABEL_366:
                          if ( (v115[4] & 0x100000) != 0 )
                            goto LABEL_376;
                          if ( !(unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
                          {
                            v176 = IsNewEdgeIFOld(v261, v115, v258);
                            v170 = v248;
                            if ( v176 )
                            {
                              v170 = v248 | 2;
                              v161 = 1;
                              v248 |= 2u;
                            }
                            goto LABEL_377;
                          }
                          if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v258 + 72), &v271) )
                            goto LABEL_376;
                          v165 = v115 + 34;
                          v166 = v271;
                          v167 = 0;
                          v168 = v261[2];
                          if ( (v115[37] & 1) == 0 )
                            goto LABEL_401;
                          if ( *((_DWORD *)v115 + 76) == v271 && (unsigned int *)*v165 == v168 )
                          {
                            if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
                            {
                              if ( *((_BYTE *)v115 + 288) && *((_DWORD *)v115 + 76) == v166 )
                                goto LABEL_375;
                            }
                            else if ( (unsigned __int8)AlepEdgeIFLookupCachedActionOld(v115 + 34, v169, 1LL, v264)
                                   && *((_DWORD *)v115 + 76) == v166 )
                            {
                              goto LABEL_375;
                            }
                          }
                          v174 = SpinLock;
                          KeAcquireInStackQueuedSpinLock(SpinLock, &v299);
                          while ( *((_DWORD *)v174 + 2) )
                            ;
                          if ( *((_DWORD *)v165 + 8) == v166 )
                          {
                            if ( (unsigned int *)*v165 == v168 )
                            {
LABEL_398:
                              v167 = *((_BYTE *)v165 + 16) != 0;
                              goto LABEL_399;
                            }
                            v175 = (_QWORD *)v165[1];
                            if ( v175 )
                            {
                              while ( (unsigned int *)*(v175 - 1) != v168 )
                              {
                                v175 = (_QWORD *)*v175;
                                if ( !v175 )
                                  goto LABEL_399;
                              }
                              goto LABEL_398;
                            }
                          }
LABEL_399:
                          KeReleaseInStackQueuedSpinLock(&v299);
                          if ( v167 )
                          {
LABEL_375:
                            v93 = v260;
                            v115 = SpinLock;
                            v161 = v247;
                            v154 = (NET_BUFFER_LIST *)v243;
LABEL_376:
                            v170 = v248;
LABEL_377:
                            HIDWORD(IsLayerEmpty) = HIDWORD(v265[0]);
                            if ( v265[0] )
                            {
                              IsLayerEmpty = *(unsigned __int8 *)(v265[0] + 500);
                              if ( (IsLayerEmpty & 4) != 0 )
                              {
                                v161 = 1;
                                v248 = v170 | 0x100;
                              }
                            }
LABEL_380:
                            v171 = v250;
                            if ( v115 )
                            {
                              if ( v115[39] )
                              {
                                IsLayerEmpty = TlShimLookupLayerCache(v115, (unsigned __int16)v250, v249);
                                v284 = IsLayerEmpty;
                                v172 = IsLayerEmpty;
                                if ( IsLayerEmpty )
                                {
                                  KfdGetLayerCacheEpoch((unsigned __int16)v250, v258 + 16);
                                  v173 = v115;
                                  if ( *(_DWORD *)(v258 + 16) == *(_DWORD *)(v172 + 44) )
                                  {
                                    if ( (unsigned __int8)TlShimDirectClassify(
                                                            v115,
                                                            SHIWORD(v242),
                                                            a4,
                                                            v257,
                                                            0LL,
                                                            v253,
                                                            v161,
                                                            0,
                                                            (__int64)&v246) )
                                    {
                                      v154->Flags |= 0x2000000u;
                                      TlShimReleaseLayerCache(&v284);
                                      if ( (unsigned int)IsActionDrop(v246) )
                                      {
                                        v21 = v171;
                                        *(_BYTE *)(v257 + 17) = v23 | 8;
                                        goto LABEL_387;
                                      }
                                      goto LABEL_490;
                                    }
                                    v173 = v115;
                                  }
                                  TlShimPurgeLayerCache(v173, v172);
                                  IsLayerEmpty = TlShimReleaseLayerCache(&v284);
                                }
                              }
                            }
                            v177 = v258;
                            if ( (v154->Flags & 0x2000000) != 0 )
                            {
                              v178 = 0;
                              goto LABEL_423;
                            }
                            IsLayerEmpty = KfdIsLayerEmpty(v171);
                            if ( (_DWORD)IsLayerEmpty )
                            {
                              v178 = 0;
                              goto LABEL_423;
                            }
                            if ( v177 )
                            {
                              IsLayerEmpty = KfdCheckClassifyNeededAndUpdateEpoch(v171, v177 + 16);
                              v178 = (unsigned __int8)IsLayerEmpty;
                              if ( !(_BYTE)IsLayerEmpty )
                                goto LABEL_423;
                            }
                            else
                            {
                              v178 = 1;
                            }
                            if ( v259 )
                            {
                              v179 = 384LL
                                   * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable
                                                                                      - 1));
                              v180 = (char *)endpointHandleTable + v179;
                              KeAcquireInStackQueuedSpinLock(
                                (PKSPIN_LOCK)((char *)endpointHandleTable + v179 + 64),
                                &v300);
                              v181 = 0;
                              if ( *((int *)v180 + 18) >= 0 )
                              {
                                v182 = v180 + 128;
                                do
                                {
                                  while ( *v182 )
                                    ;
                                  ++v181;
                                  v182 += 16;
                                }
                                while ( v181 <= *((_DWORD *)v180 + 18) );
                              }
                              v183 = v259;
                              if ( !_InterlockedCompareExchange64(
                                      v259 + 68,
                                      *(_QWORD *)((char *)endpointHandleTable + v179 + 424),
                                      0LL) )
                              {
                                *(_QWORD *)((char *)endpointHandleTable + v179 + 424) += *(unsigned int *)endpointHandleTable;
                                *((_QWORD *)v183 + 67) = *((_QWORD *)v183 + 68);
                                WfpHashtableInsert((char *)endpointHandleTable + v179 + 384, v183 + 65);
                                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable
                                                                                + v179
                                                                                + 384));
                                v263 = v183 + 13;
                                WfpAleIncrementWaitRefEx(v183 + 13, 1LL);
                              }
                              KeReleaseInStackQueuedSpinLock(&v300);
                              IsLayerEmpty = *((_QWORD *)v183 + 68);
                              v93 = v260;
                              v115 = SpinLock;
                              v263 = (volatile signed __int64 *)IsLayerEmpty;
                            }
                            else
                            {
                              v263 = 0LL;
                            }
LABEL_423:
                            v154->Flags |= 0x2000000u;
                            if ( !v178 )
                            {
LABEL_490:
                              v21 = v250;
                              v198 = a8;
                              goto LABEL_491;
                            }
                            LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
                            if ( !*((_BYTE *)gPerProcessorContext + 72 * IsLayerEmpty + 32) )
                            {
                              v184 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * IsLayerEmpty + 3);
                              v185 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * IsLayerEmpty + 2);
                              ListEntry = v184;
                              v275 = v185;
                              *((_BYTE *)gPerProcessorContext + 72 * IsLayerEmpty + 32) = 1;
                              goto LABEL_437;
                            }
                            if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
                            {
                              if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v275) )
                              {
                                v185 = v275;
                                v184 = ListEntry;
LABEL_437:
                                memset(v185, 0, 0x250uLL);
                                LODWORD(v185->Next) |= 4u;
                                v190 = v260;
                                v191 = v265[0];
                                *((_DWORD *)&v185[2].Next + 2) = v312;
                                LODWORD(v185->Next) |= 0x400u;
                                *((_DWORD *)&v185[2].Next + 3) = v253;
                                if ( v190 )
                                {
                                  if ( v191 || *((_DWORD *)v190 + 6) == 6 && (v190[4] & 0x10) == 0 )
                                  {
                                    LODWORD(v185->Next) |= 0x40u;
                                    HIDWORD(v185->Next) |= 1u;
                                  }
                                  if ( *((_DWORD *)v190 + 172) == 1 )
                                    HIDWORD(v185->Next) |= 0x80000u;
                                }
                                LODWORD(v185->Next) |= 0x880u;
                                v192 = *(_QWORD *)v256;
                                v193 = v257;
                                LODWORD(v185[5].Next) = ***(_DWORD ***)(*(_QWORD *)v256 + 8LL);
                                *((_DWORD *)&v185[17].Next + 2) = *(_DWORD *)(v193 + 20);
                                v185[25].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v193 + 56) + 16LL);
                                v194 = a9 != 0;
                                if ( v161 == 1 )
                                {
                                  v194 |= 0x100u;
                                  LODWORD(v185->Next) |= 0x400000u;
                                }
                                if ( v190 && (v190[4] & 0x10) != 0 )
                                  v194 |= 0x10u;
                                v195 = (_SLIST_ENTRY *)v263;
                                if ( v263 )
                                {
                                  LODWORD(v185->Next) |= 0x8000u;
                                  v185[7].Next = v195;
                                }
                                if ( (_WORD)v242 == 2 )
                                {
                                  if ( v251 != 1 )
                                    goto LABEL_460;
                                  if ( BYTE4(v255) > 0x12u )
                                    goto LABEL_460;
                                  v196 = 418049;
                                  if ( !_bittest(&v196, BYTE4(v255)) )
                                    goto LABEL_460;
                                }
                                else if ( (_WORD)v242 != 23 || v251 != 58 || (unsigned __int8)(BYTE4(v255) + 0x80) > 1u )
                                {
                                  goto LABEL_460;
                                }
                                LODWORD(v185->Next) |= 0x8000000u;
                                *((_DWORD *)&v185[12].Next + 2) = v255;
LABEL_460:
                                if ( v190 )
                                {
                                  v285 = 0LL;
                                  if ( !v191 || (unsigned __int8)(*(_BYTE *)(v191 + 626) - 1) > 1u )
                                  {
                                    if ( !KfdAleAcquireFlowHandleForFlow(v190, v191, &v285) )
                                    {
                                      LODWORD(v185->Next) |= 2u;
                                      v185[2].Next = v285;
                                      KfdAleReleaseFlowHandleForFlow(v190);
                                    }
                                    v192 = *(_QWORD *)v256;
                                  }
                                  if ( v191 )
                                  {
                                    v197 = *(_BYTE *)(v191 + 501);
                                    if ( v197 == 1 )
                                    {
                                      HIDWORD(v185->Next) |= 0x40u;
                                      v197 = *(_BYTE *)(v191 + 501);
                                    }
                                    if ( v197 == 2 )
                                      HIDWORD(v185->Next) |= 0x80u;
                                  }
                                }
                                v36 = v243;
                                v198 = a8;
                                v21 = v250;
                                LOWORD(AlignOffseta) = a4;
                                v199 = ProcessInboundTransportLayerClassify(
                                         (unsigned __int16)v250,
                                         SpinLock,
                                         (unsigned int)v251,
                                         HIWORD(v242),
                                         AlignOffseta,
                                         &v255,
                                         v192,
                                         Buf1,
                                         v249,
                                         *((_DWORD *)v261 + 2),
                                         a8,
                                         v261[5][5],
                                         v261[5][6],
                                         v184,
                                         v185,
                                         v243,
                                         v258,
                                         v194);
                                v246 = v199;
                                LODWORD(v199) = HIDWORD(KeGetPcr()[1].LockArray);
                                v200 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v199);
                                if ( ListEntry == v200[3] )
                                {
                                  *((_BYTE *)v200 + 32) = 0;
                                }
                                else
                                {
                                  v201 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                                  v202 = *((_QWORD *)gMetadataLookasideList + 4);
                                  v203 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
                                  if ( v201 < *(_DWORD *)gMetadataLookasideList )
                                    v203 = v201;
                                  v204 = *(_QWORD *)(v202 + 8 * v203);
                                  if ( !*(_BYTE *)(v204 + 112) )
                                    PplpLazyInitializeLookasideList(
                                      gMetadataLookasideList,
                                      *(_QWORD *)(v202 + 8 * v203));
                                  ++*(_DWORD *)(v204 + 28);
                                  if ( ExQueryDepthSList((PSLIST_HEADER)v204) < *(_WORD *)(v204 + 16) )
                                  {
                                    ExpInterlockedPushEntrySList((PSLIST_HEADER)v204, v275);
                                  }
                                  else
                                  {
                                    ++*(_DWORD *)(v204 + 32);
                                    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v204 + 56))(v275, v204);
                                  }
                                  v205 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                                  v206 = *((_QWORD *)gIncomingValuesLookasideList + 4);
                                  v207 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
                                  if ( v205 < *(_DWORD *)gIncomingValuesLookasideList )
                                    v207 = v205;
                                  v208 = *(_QWORD *)(v206 + 8 * v207);
                                  if ( !*(_BYTE *)(v208 + 112) )
                                    PplpLazyInitializeLookasideList(
                                      gIncomingValuesLookasideList,
                                      *(_QWORD *)(v206 + 8 * v207));
                                  ++*(_DWORD *)(v208 + 28);
                                  if ( ExQueryDepthSList((PSLIST_HEADER)v208) < *(_WORD *)(v208 + 16) )
                                  {
                                    ExpInterlockedPushEntrySList((PSLIST_HEADER)v208, ListEntry);
                                  }
                                  else
                                  {
                                    ++*(_DWORD *)(v208 + 32);
                                    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v208 + 56))(ListEntry, v208);
                                  }
                                }
                                v115 = SpinLock;
                                if ( v246 != 1 )
                                {
                                  *(_BYTE *)(v257 + 17) = v23 | 8;
                                  goto LABEL_224;
                                }
                                v93 = v260;
                                v154 = (NET_BUFFER_LIST *)v243;
LABEL_491:
                                v209 = 0;
                                if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                                {
                                  v246 = 1;
                                  goto LABEL_493;
                                }
                                memset(v289, 0, sizeof(v289));
                                v289[3] = v257;
                                v289[2] = v115;
                                LODWORD(v289[8]) = 1;
                                v289[1] = *(_QWORD *)(v257 + 8);
                                LOWORD(v289[0]) = 78;
                                LODWORD(v289[5]) = v242;
                                WORD2(v289[5]) = a4;
                                LODWORD(v289[6]) = v251;
                                if ( v115 )
                                {
                                  if ( *((_DWORD *)v115 + 6) != 6 || (v212 = v115, (v115[4] & 0x10) != 0) )
                                    v212 = (PKSPIN_LOCK)v115[63];
                                  if ( v212 )
                                  {
                                    v213 = 1;
                                    if ( *((_DWORD *)v212 + 172) == 1 )
                                      v213 = 3;
                                    LODWORD(v289[8]) = v213;
                                  }
                                }
                                v214 = KfdClassify2(v289, v309);
                                if ( v214 )
                                {
                                  if ( v214 < 0 )
                                    goto LABEL_511;
                                }
                                else
                                {
                                  if ( v309[0] == 4097 )
                                  {
                                    v209 = 2 * (v311 & 1);
LABEL_511:
                                    WfpAcquireSpinLock(&gWfpAudit, &v301);
                                    memset(&dword_1C0203FC8, 0, 0x308uLL);
                                    dword_1C0203FC8 = 1;
                                    qword_1C02040D0 = LOWORD(v289[0]);
                                    qword_1C02040E0 = v310 & 0xFFFFFFFFFFFFLL;
                                    dword_1C02040E8 = 5152;
                                    word_1C0204120 = 16;
                                    byte_1C0204288 = 1;
                                    if ( LOWORD(v289[0]) == 78 )
                                    {
                                      MarshalInTransportLayerAuditV2(v289, &dword_1C0203FC8);
                                    }
                                    else if ( LOWORD(v289[0]) == 79 )
                                    {
                                      MarshalOutTransportLayerAuditV2(v289, &dword_1C0203FC8);
                                    }
                                    KfdAuditEvent(&dword_1C0203FC8);
                                    KfdDiagnoseEvent(&dword_1C0203FC8, v215, v216, v217);
                                    if ( gWfpPerProContext )
                                    {
                                      v218 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                                      if ( **v218 == 4 )
                                        **v218 = 0;
                                    }
                                    KeReleaseInStackQueuedSpinLock(&v301);
LABEL_519:
                                    v246 = v209;
                                    if ( v209 != 1 )
                                    {
                                      v36 = v243;
                                      *(_BYTE *)(v257 + 17) = v23 | 8;
                                      goto LABEL_224;
                                    }
LABEL_493:
                                    if ( !v254 )
                                    {
                                      v210 = v263;
                                      v211 = v259;
                                      if ( !v263 )
                                      {
                                        if ( v259 )
                                        {
                                          v219 = 384LL
                                               * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable
                                                                                                  - 1));
                                          v220 = (char *)endpointHandleTable + v219;
                                          KeAcquireInStackQueuedSpinLock(
                                            (PKSPIN_LOCK)((char *)endpointHandleTable + v219 + 64),
                                            &v302);
                                          v221 = 0;
                                          if ( *((int *)v220 + 18) >= 0 )
                                          {
                                            v222 = v220 + 128;
                                            do
                                            {
                                              while ( *v222 )
                                                ;
                                              ++v221;
                                              v222 += 16;
                                            }
                                            while ( v221 <= *((_DWORD *)v220 + 18) );
                                          }
                                          if ( !_InterlockedCompareExchange64(
                                                  v211 + 68,
                                                  *(_QWORD *)((char *)endpointHandleTable + v219 + 424),
                                                  0LL) )
                                          {
                                            *(_QWORD *)((char *)endpointHandleTable + v219 + 424) += *(unsigned int *)endpointHandleTable;
                                            *((_QWORD *)v211 + 67) = *((_QWORD *)v211 + 68);
                                            WfpHashtableInsert((char *)endpointHandleTable + v219 + 384, v211 + 65);
                                            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable
                                                                                            + v219
                                                                                            + 384));
                                            v263 = v211 + 13;
                                            WfpAleIncrementWaitRefEx(v211 + 13, 1LL);
                                          }
                                          KeReleaseInStackQueuedSpinLock(&v302);
                                          v210 = (volatile signed __int64 *)*((_QWORD *)v211 + 68);
                                          v93 = v260;
                                          v115 = SpinLock;
                                        }
                                        else
                                        {
                                          v210 = 0LL;
                                        }
                                      }
                                      if ( v251 != 6 || v93 && (v93[4] & 0x10) != 0 )
                                      {
                                        v158 = *((_BYTE *)v115 + 626) == 2;
                                        memset(&v291[1], 0, 48);
                                        v225 = (__int64)v115;
                                        if ( v158 )
                                          v225 = 0LL;
                                        v291[0] = v210;
                                        v286 = (KSPIN_LOCK *)v225;
                                        v287 = v93;
                                        v281 = 0;
                                        v226 = ProcessALEForTransportPacket(
                                                 (__int64 *)&v287,
                                                 v251,
                                                 v242,
                                                 HIWORD(v242),
                                                 a4,
                                                 (__int64)&v255,
                                                 (unsigned __int16 *)&v281,
                                                 *(__int64 *)v256,
                                                 (unsigned int *)Buf1,
                                                 v257,
                                                 0LL,
                                                 0LL,
                                                 v154,
                                                 a16,
                                                 1,
                                                 a9,
                                                 1u,
                                                 v312,
                                                 v253,
                                                 v198,
                                                 *((_DWORD *)v115 + 66),
                                                 (__int64)v115,
                                                 (__int64)v291,
                                                 v248,
                                                 (__int64 *)&v286,
                                                 &v258);
                                        if ( v286 )
                                          v115 = v286;
                                        SpinLock = v115;
                                        if ( v226 == 1
                                          && (v287[4] & 0x10) == 0
                                          && ((unsigned __int8)*((_DWORD *)v115 + 42) & (unsigned __int8)v226) == 0 )
                                        {
                                          v154->Flags |= 0x100000u;
                                        }
                                        v246 = v226;
                                        if ( v226 != 1 )
                                        {
                                          v36 = v243;
                                          goto LABEL_224;
                                        }
                                      }
                                      else
                                      {
                                        memset(&v290[1], 0, 48);
                                        v290[0] = v210;
                                        v223 = 41;
                                        if ( (_WORD)v242 == 2 )
                                          v223 = 0;
                                        v224 = v253;
                                        v246 = ProcessAleForTcpFastPath(
                                                 (_DWORD)v93,
                                                 v223,
                                                 (unsigned __int16)v242,
                                                 v256[0],
                                                 (__int64)Buf1,
                                                 SHIWORD(v242),
                                                 a4,
                                                 0,
                                                 0,
                                                 v312,
                                                 v253,
                                                 (__int64)v261,
                                                 v198,
                                                 0LL,
                                                 (__int64)v154,
                                                 (__int64)v290,
                                                 v248,
                                                 a9,
                                                 (__int64)&v258);
                                        if ( v93 && !(unsigned int)IsActionDrop(v246) )
                                          v246 = WfpTlShimInspectStreamPacket(
                                                   (_DWORD)v211,
                                                   (unsigned __int16)v242,
                                                   HIWORD(v242),
                                                   a4,
                                                   v257,
                                                   0LL,
                                                   v224);
                                        if ( (unsigned int)IsActionDrop(v246) )
                                        {
                                          v36 = v243;
                                          goto LABEL_224;
                                        }
                                      }
                                    }
                                    v21 = v250;
                                    if ( v115 && (v115[4] & 0x100000) != 0 )
                                    {
                                      _InterlockedOr((volatile signed __int32 *)v115 + 9, 0x400000u);
                                      goto LABEL_222;
                                    }
LABEL_387:
                                    v36 = v243;
                                    goto LABEL_224;
                                  }
                                  v209 = 1;
                                }
                                if ( v309[0] != 4097 )
                                  goto LABEL_519;
                                goto LABEL_511;
                              }
                              v186 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                              v187 = *((_QWORD *)gIncomingValuesLookasideList + 4);
                              v188 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
                              if ( v186 < *(_DWORD *)gIncomingValuesLookasideList )
                                v188 = v186;
                              v189 = *(_QWORD *)(v187 + 8 * v188);
                              if ( !*(_BYTE *)(v189 + 112) )
                                PplpLazyInitializeLookasideList(
                                  gIncomingValuesLookasideList,
                                  *(_QWORD *)(v187 + 8 * v188));
                              ++*(_DWORD *)(v189 + 28);
                              if ( ExQueryDepthSList((PSLIST_HEADER)v189) < *(_WORD *)(v189 + 16) )
                              {
                                ExpInterlockedPushEntrySList((PSLIST_HEADER)v189, ListEntry);
                                v21 = v250;
                                v246 = 0;
                                goto LABEL_222;
                              }
                              ++*(_DWORD *)(v189 + 32);
                              (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v189 + 56))(ListEntry, v189);
                            }
                            v21 = v250;
                            v246 = 0;
                            goto LABEL_222;
                          }
                          v93 = v260;
                          v115 = SpinLock;
LABEL_401:
                          v161 = 1;
                          v154 = (NET_BUFFER_LIST *)v243;
                          v170 = v248 | 2;
                          v248 |= 2u;
                          goto LABEL_377;
                        }
LABEL_354:
                        v161 = 0;
                        LOBYTE(v247) = 0;
                        if ( v254 )
                          goto LABEL_380;
                        v162 = v248;
                        goto LABEL_356;
                      }
                    }
                    else if ( (_WORD)v242 != 23 || v100 != 58 )
                    {
                      goto LABEL_309;
                    }
                    v140 = 0;
                    if ( !a16 )
                    {
                      v140 = 1;
                      NetioRetreatNetBufferList(v243, 8LL, 0LL);
                      v139 = v242;
                    }
                    v141 = *(struct _NET_BUFFER **)(v243 + 8);
                    LODWORD(v255) = 0;
                    v142 = 1;
                    v143 = a16;
                    if ( a16 )
                    {
LABEL_295:
                      v145 = *v143;
                      if ( (_WORD)v242 == 2 )
                      {
                        if ( ((v145 - 3) & 0xF6) == 0 )
                          goto LABEL_303;
                        v142 = 0;
                        if ( v145 > 0x12u )
                          goto LABEL_303;
                        v146 = 418049;
                        if ( !_bittest(&v146, v145) )
                          goto LABEL_303;
                      }
                      else
                      {
                        if ( (unsigned __int8)(v145 - 1) <= 3u )
                          goto LABEL_303;
                        v142 = 0;
                        if ( (unsigned __int8)(v145 + 0x80) > 1u )
                          goto LABEL_303;
                      }
                      LODWORD(v255) = *((_DWORD *)v143 + 1);
LABEL_303:
                      BYTE5(v255) = v143[1];
                      BYTE4(v255) = v145;
                      goto LABEL_304;
                    }
                    if ( v139 == 2 )
                    {
                      if ( v141->DataLength < 8 )
                        goto LABEL_304;
                      v144 = (unsigned __int8 *)NdisGetDataBuffer(v141, 8u, v308, 4u, 0);
                    }
                    else
                    {
                      if ( v141->DataLength < 8 )
                        goto LABEL_304;
                      v144 = (unsigned __int8 *)NdisGetDataBuffer(v141, 8u, v307, 4u, 0);
                    }
                    v143 = v144;
                    if ( v144 )
                      goto LABEL_295;
LABEL_304:
                    if ( v140 )
                      NetioAdvanceNetBufferList(v243, 8LL);
                    if ( !v142 )
                    {
                      v100 = v251;
                      v139 = v242;
                      v136 = *(_QWORD *)v256;
                      goto LABEL_309;
                    }
                    v147 = 1;
                    v254 = 1;
LABEL_313:
                    v148 = HIWORD(v242);
                    goto LABEL_314;
                  }
                  if ( !NdisGetDataBuffer(v101, 8u, Storage, 1u, 0) )
                  {
                    v253 = 0;
                    v18 = v97;
                    v267 = v97;
                    v243 = v97;
                    goto LABEL_205;
                  }
                  v253 = 8;
                  v102 = 8LL;
                }
                NetioAdvanceNetBufferList(v97, v102);
                goto LABEL_203;
              }
              v60 = 0;
              v249 = 0;
              v61 = 0;
              v62 = 0;
              v63 = *(_DWORD *)(a15 + 272);
              if ( !v63 )
                goto LABEL_93;
              CompartmentById = IppFindCompartmentById(&Ipv4Global, **v261, v44);
              v66 = (void *)CompartmentById;
              if ( CompartmentById )
              {
                InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(CompartmentById, v63);
                IppDereferenceCompartment(v66);
                if ( InterfaceByIndex )
                {
                  v249 = InterfaceByIndex[12];
                  v61 = 1;
                  IppDereferenceInterface(InterfaceByIndex);
                }
              }
              v68 = IppFindCompartmentById(&Ipv6Global, **v261, v65);
              v69 = (void *)v68;
              if ( v68 )
              {
                v70 = (_DWORD *)IppFindInterfaceByIndex(v68, v63);
                IppDereferenceCompartment(v69);
                if ( v70 )
                {
                  v60 = v70[12];
                  v62 = 1;
                  IppDereferenceInterface(v70);
                }
              }
              if ( v61 )
              {
                if ( !v62 )
                  goto LABEL_94;
              }
              else if ( v62 )
              {
                v249 = v60;
LABEL_95:
                if ( !v62 )
                {
                  v18 = a15;
                  v71 = *((_DWORD *)v261 + 12);
LABEL_161:
                  v249 = v71;
                  goto LABEL_162;
                }
                goto LABEL_152;
              }
              if ( v249 >= v60 )
LABEL_93:
                v249 = v60;
LABEL_94:
              if ( !v61 )
                goto LABEL_95;
LABEL_152:
              v18 = a15;
              goto LABEL_162;
            }
            if ( !v18 )
            {
              v71 = *((_DWORD *)v261 + 12);
              goto LABEL_161;
            }
            v72 = 0;
            v249 = 0;
            v73 = 0;
            v270 = 0;
            v74 = 0;
            v75 = *(_DWORD *)(a15 + 272);
            if ( !v75 )
              goto LABEL_148;
            ThreadObjectCompartmentId = **v261;
            if ( !ThreadObjectCompartmentId )
              ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
            v77 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01FD858);
            if ( !KeTestSpinLock(&qword_1C01FD850) )
            {
              _InterlockedDecrement(&dword_1C01FD858);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
              _InterlockedIncrement(&dword_1C01FD858);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            v78 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
            v79 = *v78;
            if ( *v78 == v78 )
            {
LABEL_108:
              v80 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v80 = v79 - 6;
                if ( *((_DWORD *)v79 - 12) == ThreadObjectCompartmentId )
                  break;
                v79 = (_QWORD *)*v79;
                if ( v79 == v78 )
                  goto LABEL_108;
              }
              _InterlockedIncrement((volatile signed __int32 *)v80 + 8);
            }
            _InterlockedDecrement(&dword_1C01FD858);
            KeLowerIrql(v77);
            if ( v80 )
            {
              v81 = KfRaiseIrql(2u);
              _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
              if ( !KeTestSpinLock(v80 + 18) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v80 + 18, &v295);
                _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v295);
              }
              v82 = (_QWORD *)v80[20];
              if ( v82 == v80 + 20 )
              {
LABEL_115:
                v83 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v83 = (volatile signed __int32 *)(v82 - 21);
                  if ( *((_DWORD *)v82 - 40) == v75 )
                    break;
                  v82 = (_QWORD *)*v82;
                  if ( v82 == v80 + 20 )
                    goto LABEL_115;
                }
                _InterlockedIncrement(v83 + 36);
              }
              _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
              KeLowerIrql(v81);
              if ( *((int *)v80 + 8) <= 0 )
                goto LABEL_157;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 8, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v80[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v80);
              if ( v83 )
              {
                v84 = *((_DWORD *)v83 + 12);
                v270 = 1;
                v249 = v84;
                if ( *((int *)v83 + 36) <= 0 )
                  goto LABEL_157;
                if ( _InterlockedExchangeAdd(v83 + 36, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v83 + 17),
                    IppCleanupInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v83);
              }
            }
            v85 = **v261;
            if ( !v85 )
              v85 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
            v86 = KfRaiseIrql(2u);
            _InterlockedIncrement(dword_1C01F7D88);
            if ( !KeTestSpinLock(&qword_1C01F7D80) )
            {
              _InterlockedDecrement(dword_1C01F7D88);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v296);
              _InterlockedIncrement(dword_1C01F7D88);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v296);
            }
            v87 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v85 & (unsigned int)(dword_1C01F7D74 - 1)));
            v88 = *v87;
            if ( *v87 == v87 )
            {
LABEL_130:
              v89 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v89 = v88 - 6;
                if ( *((_DWORD *)v88 - 12) == v85 )
                  break;
                v88 = (_QWORD *)*v88;
                if ( v88 == v87 )
                  goto LABEL_130;
              }
              _InterlockedIncrement((volatile signed __int32 *)v89 + 8);
            }
            _InterlockedDecrement(dword_1C01F7D88);
            KeLowerIrql(v86);
            if ( !v89 )
              goto LABEL_145;
            v90 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)v89 + 38);
            if ( !KeTestSpinLock(v89 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v89 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v89 + 18, &v297);
              _InterlockedIncrement((volatile signed __int32 *)v89 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v297);
            }
            v91 = (_QWORD *)v89[20];
            if ( v91 == v89 + 20 )
            {
LABEL_137:
              v92 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v92 = (volatile signed __int32 *)(v91 - 21);
                if ( *((_DWORD *)v91 - 40) == v75 )
                  break;
                v91 = (_QWORD *)*v91;
                if ( v91 == v89 + 20 )
                  goto LABEL_137;
              }
              _InterlockedIncrement(v92 + 36);
            }
            _InterlockedDecrement((volatile signed __int32 *)v89 + 38);
            KeLowerIrql(v90);
            if ( *((int *)v89 + 8) <= 0 )
              goto LABEL_157;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v89[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v89);
            if ( !v92 )
            {
LABEL_145:
              v73 = v270;
              if ( v270 )
              {
                if ( !v74 )
                  goto LABEL_149;
              }
              else if ( v74 )
              {
                v249 = v72;
                goto LABEL_150;
              }
              if ( v249 < v72 )
              {
LABEL_149:
                if ( v73 )
                  goto LABEL_152;
LABEL_150:
                if ( !v74 )
                  v249 = *((_DWORD *)v261 + 12);
                goto LABEL_152;
              }
LABEL_148:
              v249 = v72;
              goto LABEL_149;
            }
            v74 = 1;
            v72 = *((_DWORD *)v92 + 12);
            if ( *((int *)v92 + 36) > 0 )
            {
              if ( _InterlockedExchangeAdd(v92 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v92 + 17),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v92);
              goto LABEL_145;
            }
LABEL_157:
            KeBugCheck(0x1Cu);
          }
        }
LABEL_58:
        v59 = gIPSecRequireSecurityConnectionCount;
        if ( v20 == 2 )
        {
          if ( (unsigned int)KfdIsLayerEmpty(12LL)
            && (unsigned int)KfdIsLayerEmpty(78LL)
            && (unsigned int)KfdIsLayerEmpty(44LL)
            && (unsigned int)KfdIsLayerEmpty(52LL)
            && (unsigned int)KfdIsLayerEmpty(24LL) )
          {
            v18 = a15;
            if ( (unsigned int)KfdIsLayerEmpty(70LL) && (*(_DWORD *)(a15 + 136) & 0x400000) == 0 && !v59 )
            {
              v43 = 1;
              v250 = 1;
            }
            goto LABEL_79;
          }
        }
        else if ( (unsigned int)KfdIsLayerEmpty(14LL)
               && (unsigned int)KfdIsLayerEmpty(78LL)
               && (unsigned int)KfdIsLayerEmpty(46LL)
               && (unsigned int)KfdIsLayerEmpty(54LL)
               && (unsigned int)KfdIsLayerEmpty(26LL) )
        {
          v18 = a15;
          if ( (unsigned int)KfdIsLayerEmpty(71LL) && (*(_DWORD *)(a15 + 136) & 0x400000) == 0 )
          {
            if ( !v59 )
              v43 = 1;
            v250 = v43;
          }
LABEL_79:
          if ( !v43 )
            goto LABEL_81;
          goto LABEL_80;
        }
        v18 = a15;
        goto LABEL_79;
      }
      v19 = *(_DWORD *)(v38 + 480);
      v251 = v19;
    }
    v42 = HIWORD(v242);
    goto LABEL_24;
  }
  v35 = WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( !v35 )
  {
    v29 = v276;
    goto LABEL_10;
  }
  WfpReportError(v35, "WfpAllocateFromPerProcessorLookasideList");
  v246 = 0;
  v36 = a15;
LABEL_223:
  v115 = SpinLock;
LABEL_224:
  if ( v258 )
  {
    if ( v246 == 1 )
    {
      v116 = *(_DWORD *)(v258 + 16);
      v117 = *(_DWORD *)(v258 + 48);
      v118 = *(_WORD *)(v258 + 72);
      v119 = (_QWORD *)WfpNblInfoGet(v36);
      if ( v119 )
      {
        if ( v119 != MmBadPointer )
        {
          v120 = v119[3];
          if ( v120 )
          {
            v121 = IPsecGetSAForTLShimEpoch(v36, v120, 0LL);
            v122 = v121;
            if ( v121 )
            {
              WfpAcquireFastWriteLock(v121 + 984, v274);
              *(_WORD *)(v122 + 992) = v118;
              *(_DWORD *)(v122 + 996) = v117;
              *(_WORD *)(v122 + 1000) = v21;
              *(_DWORD *)(v122 + 1004) = v116;
              WfpReleaseFastWriteLock(v122 + 984, v274);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v123, v122, v118, v117, v21, v116);
              }
            }
          }
        }
      }
    }
  }
  v124 = v243;
  v125 = v251;
  if ( v272 && v246 == 1 )
  {
    v126 = 41;
    if ( (_WORD)v242 == 2 )
      v126 = 0;
    v246 = IpSecTlPacketsInProcessing(v126, v256[0], (_DWORD)Buf1, v251, SHIWORD(v242), a4, (__int64)v115, a9, v243);
  }
  if ( v265[0] && *(_BYTE *)(v265[0] + 626) == 1 && v288 )
  {
    v244 = v288 + 104;
    v127 = *(_BYTE *)(v288 + 108);
    do
    {
      v129 = *(_DWORD *)v244 & 3 | (4 * (*(_DWORD *)v244 >> 2) - 4);
      if ( v127 && v129 < 4 )
        v129 |= 2u;
      v128 = *(_DWORD *)v244;
    }
    while ( v128 != _InterlockedCompareExchange((volatile signed __int32 *)v244, v129, v128) );
    if ( v129 < 4 && ((v129 & 1) == 0 || (v129 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v244 + 16))(*(_QWORD *)(v244 + 8));
    v115 = SpinLock;
  }
  v130 = v115;
  if ( v115 && (v125 != 6 || (v115[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v115 + 626) == 1 )
    {
      v131 = 48;
      if ( (_WORD)v242 != 2 )
        v131 = 50;
      KfdGetLayerCacheEpoch(v131, &v282);
      if ( *((_DWORD *)v115 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     (_DWORD)v259,
                     (unsigned __int16)v242,
                     v125,
                     (_DWORD)v261,
                     *(__int64 *)v256,
                     SHIWORD(v242),
                     (__int64)Buf1,
                     a4,
                     a9,
                     (__int64)&v255,
                     v131,
                     v282,
                     0,
                     0LL,
                     v124,
                     (__int64)v115,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (__int64)&SpinLock,
                     0LL);
        v115 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 625) = 1;
        if ( v130[27] )
        {
          KeAcquireInStackQueuedSpinLock(v130, &v303);
          while ( *((_DWORD *)v130 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v130 + 27);
          KeReleaseInStackQueuedSpinLock(&v303);
          v115 = SpinLock;
        }
      }
    }
    if ( v115 )
    {
      v133 = (char *)v115 + 626;
      if ( *((_BYTE *)v115 + 626) == 2 )
      {
        v134 = v115 + 28;
        v135 = v115[28];
        if ( v135 )
        {
          if ( *(_BYTE *)(v135 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v135);
            *v134 = 0LL;
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v135 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v135);
            v115 = SpinLock;
            *v134 = 0LL;
          }
        }
        if ( v115[27] )
        {
          WfpAlepFreePeerTokenInformation(v115 + 27);
          v115[27] = 0LL;
        }
      }
      if ( !*v133 )
      {
        v259 = (volatile signed __int64 *)(v115 + 13);
        v227 = *((_BYTE *)v115 + 108);
        do
        {
          v229 = *(_DWORD *)v259 & 3 | (4 * (*(_DWORD *)v259 >> 2) - 4);
          if ( v227 && v229 < 4 )
            v229 |= 2u;
          v228 = *(_DWORD *)v259;
        }
        while ( v228 != _InterlockedCompareExchange((volatile signed __int32 *)v259, v229, v228) );
        if ( v229 < 4 && ((v229 & 1) == 0 || (v229 & 2) != 0) )
          (*((void (__fastcall **)(_QWORD))v259 + 2))(*((_QWORD *)v259 + 1));
      }
    }
  }
  if ( v124 )
    *(_DWORD *)(v124 + 136) &= ~0x800000u;
  v230 = v267;
  if ( v267 )
  {
    v231 = *(_DWORD *)(v267 + 136);
    v232 = v257;
    if ( (v231 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v257 + 8) + 136LL) |= 0x2000000u;
      v231 = *(_DWORD *)(v230 + 136);
    }
    if ( (v231 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v232 + 8) + 136LL) |= 0x100000u;
      v231 = *(_DWORD *)(v230 + 136);
    }
    LOBYTE(v232) = 1;
    *(_DWORD *)(v230 + 136) = v231 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v230, v232);
    v233 = v246;
    if ( v246 == 2 )
      v233 = 0;
    v246 = v233;
  }
  v234 = v276;
  if ( v276 )
  {
    v235 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v236 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v237 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( v235 < *(_DWORD *)gRemoteEndpointLookasideList )
      v237 = v235;
    v238 = *(_QWORD *)(v236 + 8 * v237);
    if ( !*(_BYTE *)(v238 + 112) )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v236 + 8 * v237));
    ++*(_DWORD *)(v238 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v238) < *(_WORD *)(v238 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v238, v234);
    }
    else
    {
      ++*(_DWORD *)(v238 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v238 + 56))(v234, v238);
    }
  }
  return v246;
}
