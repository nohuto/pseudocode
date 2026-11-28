/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0016410
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C00183D0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0016350 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C0017FC8 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C5B24 (TlShimReleaseLayerCache.c)
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C0152CF0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152D98 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0153284 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0154DF8 (WfpAleGetEpochContext.c)
 *     TlShimLookupLayerCache @ 0x1C01568A0 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0157040 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015956C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0159620 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016B320 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0199018 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C0199600 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019D154 (WPP_SF_qdddd_ea_1C019D154.c)
 *     IPSecFireDiagEvent @ 0x1C019E3F4 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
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
        volatile signed __int32 *a17)
{
  int v17; // r15d
  __int64 v18; // r12
  unsigned int v19; // r14d
  __int64 v20; // r13
  int LockArray_high; // eax
  char v22; // bl
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdi
  __int64 v28; // rsi
  int v29; // edi
  _QWORD *v30; // rax
  unsigned __int64 v31; // rdx
  __int64 v32; // rsi
  int v33; // eax
  _QWORD *v34; // rax
  int v35; // edi
  unsigned int v36; // r12d
  int v37; // r13d
  int v38; // ecx
  int v39; // r15d
  int ThreadObjectCompartmentId; // edi
  KIRQL v41; // r14
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  KIRQL v45; // r14
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rdi
  bool v48; // cc
  int v49; // edi
  KIRQL v50; // r14
  _QWORD **v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rsi
  KIRQL v54; // r14
  _QWORD *v55; // rax
  volatile signed __int32 *v56; // rdi
  PKSPIN_LOCK v57; // r13
  __int64 v58; // r14
  __int64 v59; // rsi
  unsigned int v60; // edi
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // r14
  int v64; // eax
  int v65; // edi
  int v66; // r9d
  int v67; // esi
  int v68; // r14d
  int v69; // edx
  int v70; // edi
  int v71; // esi
  int v72; // ecx
  __int64 v73; // rax
  bool v74; // zf
  PKSPIN_LOCK v75; // rdi
  PKSPIN_LOCK v76; // rsi
  unsigned __int16 v77; // r14
  char v78; // r14
  int v79; // ecx
  unsigned __int16 v80; // si
  unsigned __int16 v81; // r14
  int v82; // r15d
  bool v83; // r12
  int *v84; // rsi
  int v85; // ecx
  __int64 v86; // rsi
  unsigned __int16 v87; // r14
  int v88; // esi
  int v89; // r14d
  int v90; // esi
  volatile signed __int64 *v91; // rcx
  volatile signed __int64 *v92; // rsi
  __int64 v93; // rdi
  char *v94; // rbx
  int v95; // edx
  _DWORD *v96; // rcx
  unsigned __int16 v97; // bx
  unsigned int v98; // r8d
  unsigned __int16 v99; // cx
  int v100; // esi
  int v101; // r14d
  unsigned __int16 v102; // r15
  _QWORD *v103; // rax
  int v104; // r14d
  int v105; // eax
  PKSPIN_LOCK v106; // rbx
  _BYTE *v107; // rbx
  char v108; // r9
  unsigned __int32 v109; // ecx
  int v110; // eax
  __int64 v111; // rcx
  _SLIST_ENTRY *v112; // rdi
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rax
  __int64 v116; // rbx
  __int64 v118; // rdx
  __int64 (__fastcall *v119)(__int64, __int64, __int64, __int64); // rax
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rax
  unsigned __int16 v124; // ax
  unsigned int v125; // ecx
  int v126; // eax
  __int64 v127; // rax
  int v128; // r15d
  struct _NET_BUFFER *v129; // rcx
  _DWORD *v130; // rdx
  unsigned __int8 v131; // cl
  _QWORD *v132; // rsi
  KSPIN_LOCK v133; // rcx
  PKSPIN_LOCK v134; // r14
  PKSPIN_LOCK v135; // rax
  int v136; // eax
  unsigned int v137; // edi
  __int64 v138; // r9
  __int64 v139; // rsi
  int v140; // ecx
  int v141; // eax
  struct _NET_BUFFER *v142; // rdi
  unsigned __int16 *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned int v145; // r12d
  __int64 v146; // rdx
  __int64 v147; // r14
  char *v148; // rdi
  int v149; // edx
  _DWORD *v150; // rcx
  volatile signed __int64 *v151; // rdi
  _SLIST_ENTRY *v152; // r12
  PSLIST_ENTRY v153; // rdi
  PKSPIN_LOCK v154; // r15
  __int64 v155; // r14
  __int64 v156; // r13
  __int64 v157; // rdx
  int v158; // esi
  _SLIST_ENTRY *v159; // rax
  char v160; // al
  unsigned __int16 v161; // si
  __int64 v162; // rax
  PSLIST_ENTRY *v163; // rdi
  unsigned __int16 v164; // si
  unsigned int ProfileIdFromPacketInbound; // eax
  _QWORD *v166; // rax
  int v167; // r8d
  unsigned int v168; // edx
  __int64 v169; // r8
  __int64 v170; // rax
  __int64 v171; // rdi
  unsigned int v172; // edx
  __int64 v173; // r8
  __int64 v174; // rax
  __int64 v175; // rdi
  __int64 v176; // rax
  __int64 v177; // r8
  __int64 v178; // r9
  __int64 v179; // rcx
  int v180; // eax
  int v181; // ecx
  __int64 SAForTLShimEpoch; // rax
  __int64 v183; // rsi
  unsigned __int16 v184; // r15
  unsigned int v185; // r14d
  __int64 v186; // rcx
  unsigned __int16 v187; // r12
  unsigned int v188; // esi
  int v189; // r8d
  PDEVICE_OBJECT v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // r9
  int IsLayerEmpty; // eax
  struct _NET_BUFFER *v194; // rcx
  unsigned __int8 *v195; // rax
  unsigned int v196; // eax
  _DWORD *v197; // rax
  int v198; // eax
  signed __int32 v199; // eax
  signed __int32 v200; // ett
  int v201; // eax
  __int64 v202; // rsi
  PKSPIN_LOCK v203; // rcx
  __int64 v204; // r14
  unsigned __int16 v205; // ax
  unsigned int v206; // edx
  __int64 v207; // r8
  __int64 v208; // rax
  __int64 v209; // rbx
  __int64 v210; // rdx
  __int64 v211; // r8
  __int64 v212; // r9
  _DWORD **v213; // rax
  int v214; // edx
  int v215; // r14d
  unsigned int v216; // eax
  __int64 v217; // rax
  __int64 v218; // r13
  __int64 v219; // r8
  __int64 inserted; // rax
  int AlignOffset; // [rsp+20h] [rbp-130h]
  char v222; // [rsp+48h] [rbp-108h]
  int v223; // [rsp+58h] [rbp-F8h]
  int v224; // [rsp+60h] [rbp-F0h]
  int v225; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v227; // [rsp+D2h] [rbp-7Eh]
  char v228; // [rsp+D2h] [rbp-7Eh]
  unsigned int v231; // [rsp+D8h] [rbp-78h] BYREF
  int v232; // [rsp+DCh] [rbp-74h]
  int v233; // [rsp+E0h] [rbp-70h]
  int v234; // [rsp+E4h] [rbp-6Ch]
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp-68h] BYREF
  int v236; // [rsp+F0h] [rbp-60h]
  __int64 v237; // [rsp+F8h] [rbp-58h]
  unsigned int v238; // [rsp+100h] [rbp-50h]
  int v239[2]; // [rsp+108h] [rbp-48h]
  int v240; // [rsp+110h] [rbp-40h]
  int v241; // [rsp+114h] [rbp-3Ch]
  __int64 v242; // [rsp+118h] [rbp-38h]
  __int64 v243; // [rsp+120h] [rbp-30h] BYREF
  volatile signed __int64 *v244; // [rsp+128h] [rbp-28h]
  __int64 v245; // [rsp+130h] [rbp-20h]
  __int64 v246; // [rsp+138h] [rbp-18h] BYREF
  int **v247; // [rsp+140h] [rbp-10h]
  __int16 v248; // [rsp+148h] [rbp-8h] BYREF
  char v249; // [rsp+14Ah] [rbp-6h]
  __int16 v250; // [rsp+14Ch] [rbp-4h] BYREF
  char v251; // [rsp+14Eh] [rbp-2h]
  PKSPIN_LOCK v252; // [rsp+158h] [rbp+8h]
  void *Buf1; // [rsp+160h] [rbp+10h]
  volatile signed __int64 *v254; // [rsp+168h] [rbp+18h]
  int v255; // [rsp+170h] [rbp+20h] BYREF
  PSLIST_ENTRY v256; // [rsp+178h] [rbp+28h] BYREF
  __int64 v257; // [rsp+180h] [rbp+30h] BYREF
  int v258; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v259; // [rsp+190h] [rbp+40h] BYREF
  int v260; // [rsp+194h] [rbp+44h]
  PSLIST_ENTRY v261; // [rsp+198h] [rbp+48h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+1A0h] [rbp+50h]
  int Storage; // [rsp+1A8h] [rbp+58h] BYREF
  int v264; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v265; // [rsp+1B0h] [rbp+60h] BYREF
  int v266; // [rsp+1B4h] [rbp+64h] BYREF
  int v267; // [rsp+1B8h] [rbp+68h] BYREF
  PKSPIN_LOCK v268; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v269; // [rsp+1C8h] [rbp+78h] BYREF
  KSPIN_LOCK *v270; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v271; // [rsp+1D8h] [rbp+88h] BYREF
  PKSPIN_LOCK v272; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v273; // [rsp+1E8h] [rbp+98h]
  unsigned __int16 v274; // [rsp+1F0h] [rbp+A0h] BYREF
  int v275; // [rsp+1F2h] [rbp+A2h]
  __int16 v276; // [rsp+1F6h] [rbp+A6h]
  __int64 v277; // [rsp+1F8h] [rbp+A8h]
  PKSPIN_LOCK v278; // [rsp+200h] [rbp+B0h]
  __int64 v279; // [rsp+208h] [rbp+B8h]
  __int64 v280; // [rsp+210h] [rbp+C0h]
  unsigned __int16 v281; // [rsp+218h] [rbp+C8h]
  unsigned __int16 v282; // [rsp+21Ah] [rbp+CAh]
  unsigned __int16 v283; // [rsp+21Ch] [rbp+CCh]
  __int16 v284; // [rsp+21Eh] [rbp+CEh]
  int v285; // [rsp+220h] [rbp+D0h]
  __int64 v286; // [rsp+224h] [rbp+D4h]
  int v287; // [rsp+22Ch] [rbp+DCh]
  int v288; // [rsp+230h] [rbp+E0h]
  __int64 v289; // [rsp+234h] [rbp+E4h]
  int v290; // [rsp+23Ch] [rbp+ECh]
  __int64 v291; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v292; // [rsp+248h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v293; // [rsp+260h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v294; // [rsp+278h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v295; // [rsp+290h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v296; // [rsp+2A8h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v297; // [rsp+2C0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v298; // [rsp+2D8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v299; // [rsp+2F0h] [rbp+1A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+308h] [rbp+1B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v301; // [rsp+320h] [rbp+1D0h] BYREF
  volatile signed __int64 *v302; // [rsp+338h] [rbp+1E8h] BYREF
  __int128 v303; // [rsp+340h] [rbp+1F0h]
  __int128 v304; // [rsp+350h] [rbp+200h]
  __int128 v305; // [rsp+360h] [rbp+210h]
  volatile signed __int64 *v306; // [rsp+370h] [rbp+220h] BYREF
  __int128 v307; // [rsp+378h] [rbp+228h]
  __int128 v308; // [rsp+388h] [rbp+238h]
  __int128 v309; // [rsp+398h] [rbp+248h]
  _BYTE v310[64]; // [rsp+3B0h] [rbp+260h] BYREF
  __int64 v311; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int64 v312; // [rsp+3F8h] [rbp+2A8h] BYREF
  __int64 v313; // [rsp+400h] [rbp+2B0h] BYREF
  _QWORD v314[2]; // [rsp+408h] [rbp+2B8h] BYREF
  int v315; // [rsp+418h] [rbp+2C8h]
  _QWORD v316[5]; // [rsp+420h] [rbp+2D0h] BYREF
  unsigned int v317; // [rsp+4E8h] [rbp+398h]

  v17 = a1;
  v18 = a15;
  v19 = a11;
  Buf1 = a6;
  v247 = a7;
  v246 = 0LL;
  v20 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v233 = a1;
  v317 = a10 - a12;
  v22 = *(_BYTE *)(a13 + 17);
  v231 = 1;
  v260 = 1;
  v245 = a13;
  v236 = a12;
  v23 = LockArray_high + 1;
  v273 = 0LL;
  v24 = *(_DWORD *)gRemoteEndpointLookasideList;
  v241 = 0;
  v227 = 0;
  v254 = 0LL;
  v25 = v24 - 1;
  v234 = 0;
  if ( v23 < v24 )
    v25 = v23;
  v237 = 0LL;
  v257 = 0LL;
  SpinLock = 0LL;
  v243 = 0LL;
  v26 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  *(_QWORD *)v239 = a5;
  v232 = a11;
  v27 = *(_QWORD *)(v26 + 8 * v25);
  v242 = a15;
  v244 = (volatile signed __int64 *)a17;
  v252 = (PKSPIN_LOCK)a17;
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, v27, v26, gRemoteEndpointLookasideList);
  ++*(_DWORD *)(v27 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !ListEntry )
  {
    v118 = *(unsigned int *)(v27 + 44);
    v119 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
    v120 = *(unsigned int *)(v27 + 40);
    v121 = *(unsigned int *)(v27 + 36);
    ++*(_DWORD *)(v27 + 24);
    ListEntry = (PSLIST_ENTRY)v119(v121, v118, v120, v27);
    if ( !ListEntry )
    {
      v123 = WfpReportSysErrorAsNtStatus(v122, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
      if ( v123 )
      {
        WfpReportError(v123, (int)"WfpAllocateFromPerProcessorLookasideList");
        v231 = 0;
LABEL_402:
        v97 = a2;
        goto LABEL_345;
      }
    }
  }
  memset(ListEntry, 0, 0x278uLL);
  v28 = 0LL;
  v29 = 0;
  v30 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v30 && v30 != MmBadPointer )
    v28 = v30[3];
  if ( v17 != 258
    || !v28
    || !(unsigned int)IPSecIsInboundContextTunnel(v28)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15, v31, v177, v178) )
  {
    goto LABEL_8;
  }
  v180 = *(_DWORD *)(v28 + 480);
  if ( v180 == 4 || v180 == 41 )
  {
    v17 = *(_DWORD *)(v28 + 480);
    v233 = v17;
    goto LABEL_8;
  }
  v176 = WfpReportSysErrorAsNtStatus(v179, (int)"IPsecRestoreTransProtoForInboundPkt", -1070202875);
  v29 = v176;
  if ( !v176 )
  {
LABEL_8:
    v32 = *(_QWORD *)v239;
    goto LABEL_9;
  }
  memset(v310, 0, sizeof(v310));
  v32 = *(_QWORD *)v239;
  IPsecFillPkt5Tuple(v181, a2, a3, a4, *(__int64 *)v239, (__int64)Buf1, (__int64)v310);
  IPSecFireDiagEvent((unsigned int)v310, 0, 0, 1, 0, v29, a15);
LABEL_9:
  if ( v29 < 0 )
  {
    v231 = 0;
    goto LABEL_402;
  }
  if ( gPortDbg && (a3 == 0xFFFF || a4 == 0xFFFF) )
    __debugbreak();
  v33 = *(_DWORD *)(v32 + 24);
  v240 = 0;
  if ( v33 != 3
    || v17 != 17
    || (v124 = __ROL2__(a3, 8),
        v31 = (unsigned __int64)v124 >> 5,
        v125 = v124 & 0x1F,
        v126 = ExemptUDPPortRangeMap[v31],
        !_bittest(&v126, v125)) )
  {
    if ( !a15 )
      goto LABEL_15;
    v258 = 0;
    v259 = 0;
    v240 = 0;
    v34 = (_QWORD *)WfpNblInfoGet(a15);
    if ( v34 )
    {
      if ( v34 != MmBadPointer )
      {
        v31 = v34[3];
        if ( v31 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v31, 0LL);
          v183 = SAForTLShimEpoch;
          if ( SAForTLShimEpoch )
          {
            v248 = 0;
            v249 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v248);
            v184 = *(_WORD *)(v183 + 992);
            v185 = *(_DWORD *)(v183 + 996);
            v186 = v183 + 984;
            v187 = *(_WORD *)(v183 + 1000);
            v188 = *(_DWORD *)(v183 + 1004);
            WfpReleaseFastWriteLock(v186, &v248);
            if ( v185 && v188 && (unsigned int)KfdGetLayerCacheEpoch(v184, &v258) )
            {
              v189 = v258;
              if ( v185 != v258 )
              {
                v190 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_413;
                }
                v191 = 10LL;
                v192 = v185;
LABEL_412:
                WPP_SF_Dd(*((_QWORD *)v190 + 3), v191, &WPP_8c1bf2960feb3191b1fb5fb22de980a2_Traceguids, v192, v189);
LABEL_413:
                v18 = v242;
                v19 = v232;
                v17 = v233;
                v240 = 0;
                goto LABEL_15;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(v187, &v259) )
              {
                v189 = v259;
                if ( v188 != v259 )
                {
                  v190 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_413;
                  }
                  v191 = 11LL;
                  v192 = v188;
                  goto LABEL_412;
                }
                LODWORD(v20) = 1;
                v240 = 1;
              }
            }
            v17 = v233;
            v19 = v232;
            v18 = v242;
          }
        }
      }
    }
    if ( (_DWORD)v20 )
      goto LABEL_400;
LABEL_15:
    v35 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (*(_DWORD *)(v18 + 136) & 0x400000) == 0
        && !v35 )
      {
        LODWORD(v20) = 1;
        v240 = 1;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(54LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (*(_DWORD *)(v18 + 136) & 0x400000) == 0 )
          {
            if ( !v35 )
              LODWORD(v20) = 1;
            v240 = v20;
          }
        }
      }
    }
    if ( !(_DWORD)v20 )
      goto LABEL_20;
    goto LABEL_400;
  }
  v240 = 1;
LABEL_400:
  if ( (*(_BYTE *)(v245 + 16) & 0x10) == 0 )
    goto LABEL_401;
LABEL_20:
  v31 = (unsigned __int64)v247;
  v238 = 0;
  if ( v247[5][5] == 131 )
  {
    if ( !v18 )
      goto LABEL_74;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v247, v247, v18);
LABEL_361:
    v238 = ProfileIdFromPacketInbound;
    goto LABEL_74;
  }
  if ( !v18 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v247 + 12);
    goto LABEL_361;
  }
  v36 = 0;
  v238 = 0;
  v37 = 0;
  v38 = 0;
  v39 = *(_DWORD *)(v242 + 272);
  if ( !v39 )
  {
LABEL_71:
    v238 = v36;
    goto LABEL_72;
  }
  ThreadObjectCompartmentId = **v247;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v41 = KfRaiseIrql(2u);
  memset(&v292, 0, sizeof(v292));
  _InterlockedIncrement(&dword_1C0201830);
  if ( !KeTestSpinLock(&qword_1C0201828) )
  {
    _InterlockedDecrement(&dword_1C0201830);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v292);
    _InterlockedIncrement(&dword_1C0201830);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v292);
  }
  v42 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
  v43 = *v42;
  if ( *v42 == v42 )
  {
LABEL_437:
    v44 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v44 = v43 - 6;
      if ( *((_DWORD *)v43 - 12) == ThreadObjectCompartmentId )
        break;
      v43 = (_QWORD *)*v43;
      if ( v43 == v42 )
        goto LABEL_437;
    }
    _InterlockedIncrement((volatile signed __int32 *)v44 + 8);
  }
  _InterlockedDecrement(&dword_1C0201830);
  KeLowerIrql(v41);
  if ( !v44 )
    goto LABEL_45;
  v45 = KfRaiseIrql(2u);
  memset(&v293, 0, sizeof(v293));
  _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
  if ( !KeTestSpinLock(v44 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 18, &v293);
    _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v293);
  }
  v46 = (_QWORD *)v44[20];
  if ( v46 == v44 + 20 )
  {
LABEL_438:
    v47 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v47 = (volatile signed __int32 *)(v46 - 21);
      if ( *((_DWORD *)v46 - 40) == v39 )
        break;
      v46 = (_QWORD *)*v46;
      if ( v46 == v44 + 20 )
        goto LABEL_438;
    }
    _InterlockedIncrement(v47 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
  KeLowerIrql(v45);
  if ( *((int *)v44 + 8) <= 0 )
    goto LABEL_439;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v44[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v44);
  if ( !v47 )
    goto LABEL_45;
  v48 = *((_DWORD *)v47 + 36) <= 0;
  v37 = 1;
  v238 = *((_DWORD *)v47 + 12);
  if ( v48 )
LABEL_439:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v47 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v47 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
LABEL_45:
  v49 = **v247;
  if ( !v49 )
    v49 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v50 = KfRaiseIrql(2u);
  memset(&v294, 0, sizeof(v294));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v294);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v294);
  }
  v51 = (_QWORD **)(qword_1C01FC540 + 16LL * (v49 & (unsigned int)(dword_1C01FC53C - 1)));
  v52 = *v51;
  if ( *v51 == v51 )
  {
LABEL_441:
    v53 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v53 = v52 - 6;
      if ( *((_DWORD *)v52 - 12) == v49 )
        break;
      v52 = (_QWORD *)*v52;
      if ( v52 == v51 )
        goto LABEL_441;
    }
    _InterlockedIncrement((volatile signed __int32 *)v53 + 8);
  }
  _InterlockedDecrement(&dword_1C01FC550);
  KeLowerIrql(v50);
  if ( !v53 )
    goto LABEL_444;
  v54 = KfRaiseIrql(2u);
  memset(&v295, 0, sizeof(v295));
  _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
  if ( !KeTestSpinLock(v53 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v295);
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v295);
  }
  v55 = (_QWORD *)v53[20];
  if ( v55 == v53 + 20 )
  {
LABEL_442:
    v56 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v56 = (volatile signed __int32 *)(v55 - 21);
      if ( *((_DWORD *)v55 - 40) == v39 )
        break;
      v55 = (_QWORD *)*v55;
      if ( v55 == v53 + 20 )
        goto LABEL_442;
    }
    _InterlockedIncrement(v56 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
  KeLowerIrql(v54);
  if ( *((int *)v53 + 8) <= 0 )
LABEL_443:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v53[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v53);
  if ( !v56 )
  {
LABEL_444:
    v38 = 0;
    goto LABEL_67;
  }
  v38 = 1;
  v36 = *((_DWORD *)v56 + 12);
  if ( *((int *)v56 + 36) <= 0 )
    goto LABEL_443;
  if ( _InterlockedExchangeAdd(v56 + 36, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)v56 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v56);
    v38 = 1;
  }
LABEL_67:
  if ( v37 )
  {
    if ( !v38 )
    {
      v19 = v232;
      v31 = (unsigned __int64)v247;
      goto LABEL_72;
    }
  }
  else if ( v38 )
  {
    v19 = v232;
    v31 = (unsigned __int64)v247;
    v238 = v36;
LABEL_448:
    if ( !v38 )
      v238 = *(_DWORD *)(v31 + 48);
    goto LABEL_73;
  }
  v19 = v232;
  if ( v238 >= v36 )
  {
    v31 = (unsigned __int64)v247;
    goto LABEL_71;
  }
  v31 = (unsigned __int64)v247;
LABEL_72:
  if ( !v37 )
    goto LABEL_448;
LABEL_73:
  v18 = v242;
  v17 = v233;
LABEL_74:
  v57 = v252;
  if ( v252 && (v252[4] & 0x10) != 0 )
  {
    v137 = v317;
    if ( v19 )
      v137 = 0;
    NetioRetreatNetBufferList(v18, v137, 0LL);
    LOBYTE(v138) = 1;
    v139 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v138);
    NetioAdvanceNetBufferList(v18, v137);
    if ( !v139 )
    {
      v20 = 0LL;
      v237 = 0LL;
      v231 = 0;
      goto LABEL_402;
    }
    v140 = *(_DWORD *)(v18 + 136);
    if ( (v140 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v139 + 136) |= 0x2000000u;
      v140 = *(_DWORD *)(v18 + 136);
    }
    v141 = *(_DWORD *)(v139 + 136);
    if ( (v140 & 0x100000) != 0 )
    {
      v141 |= 0x100000u;
      *(_DWORD *)(v139 + 136) = v141;
      v140 = *(_DWORD *)(v18 + 136);
    }
    if ( (v140 & 0x1000000) != 0 )
      v141 |= 0x1000000u;
    v31 = v317;
    *(_DWORD *)(v139 + 136) = v141 | 0x800000;
    if ( v19 )
      v31 = v19;
    if ( (_DWORD)v31 )
      NetioAdvanceNetBufferList(v139, v31);
    if ( v17 == 17 || v17 == 6 )
    {
      v142 = *(struct _NET_BUFFER **)(v139 + 8);
      v31 = 0LL;
      Storage = 0;
      v236 = 0;
      if ( !a3 && !a4 )
      {
        if ( v142->DataLength < 4 )
        {
LABEL_294:
          v58 = v139;
          v237 = v139;
          v18 = v139;
          v242 = v139;
          goto LABEL_77;
        }
        DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v142, 4u, &Storage, 2u, 0);
        v31 = 0LL;
        if ( DataBuffer )
        {
          a4 = *DataBuffer;
          a3 = DataBuffer[1];
        }
      }
      DataLength = v142->DataLength;
      if ( v17 == 6 )
      {
        v314[0] = 0LL;
        v314[1] = 0LL;
        v315 = 0;
        if ( DataLength < 0x14 )
          goto LABEL_294;
        v195 = (unsigned __int8 *)NdisGetDataBuffer(v142, 0x14u, v314, 1u, 0);
        if ( !v195 )
          goto LABEL_294;
        v196 = 4 * (v195[12] >> 4);
        if ( v142->DataLength < v196 )
          goto LABEL_294;
        v236 = v196;
        v145 = v196;
        if ( !v196 )
          goto LABEL_294;
      }
      else
      {
        v291 = 0LL;
        if ( DataLength < 8 || !NdisGetDataBuffer(v142, 8u, &v291, 1u, 0) )
          goto LABEL_294;
        v145 = 8;
        v236 = 8;
      }
      v146 = v145;
    }
    else
    {
      if ( v17 != 1 && v17 != 58 )
        goto LABEL_294;
      v194 = *(struct _NET_BUFFER **)(v139 + 8);
      v312 = 0LL;
      if ( v194->DataLength < 8 || !NdisGetDataBuffer(v194, 8u, &v312, 1u, 0) )
      {
        v236 = 0;
        goto LABEL_294;
      }
      v236 = 8;
      v146 = 8LL;
    }
    NetioAdvanceNetBufferList(v139, v146);
    goto LABEL_294;
  }
  v58 = v237;
LABEL_77:
  v59 = *(_QWORD *)v239;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v239 + 24LL) - 1) > 1 && !v58 )
  {
    v60 = v317 + v236;
    NetioRetreatNetBufferList(v18, v317 + v236, 0LL);
    LOBYTE(v61) = 1;
    v62 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v61);
    v237 = v62;
    v63 = v62;
    if ( v62 )
    {
      NetioAdvanceNetBufferList(v62, v60);
      v64 = *(_DWORD *)(v18 + 136);
      if ( (v64 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v63 + 136) |= 0x2000000u;
        v64 = *(_DWORD *)(v18 + 136);
      }
      if ( (v64 & 0x100000) != 0 )
      {
        *(_DWORD *)(v63 + 136) |= 0x100000u;
        v64 = *(_DWORD *)(v18 + 136);
      }
      if ( (v64 & 0x1000000) != 0 )
        *(_DWORD *)(v63 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v18, v60);
    if ( !v63 )
    {
      v20 = 0LL;
      v231 = 0;
      goto LABEL_402;
    }
    v18 = v63;
    v242 = v63;
  }
  if ( (*(_BYTE *)(v245 + 16) & 0x10) != 0 && v57 && (v57[4] & 0x10) != 0 )
  {
    v97 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v57, v245, v18, v317, v236, (__int64)&v231);
    v20 = v237;
    goto LABEL_345;
  }
  if ( v240 )
    goto LABEL_401;
  if ( v57 && (v57[4] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)v57) )
  {
    v231 = 0;
    goto LABEL_401;
  }
  v65 = *(_DWORD *)(v245 + 40);
  v66 = 418049;
  v67 = *(_DWORD *)(v59 + 24);
  if ( v17 == 6 && (!v57 || (v57[4] & 0x10) == 0) )
  {
    v71 = v241;
    goto LABEL_237;
  }
  LODWORD(v243) = 0;
  v68 = 1;
  if ( v57 && (*(_DWORD *)(v18 + 136) & 0x100000) != 0 && (v57[4] & 0x10) != 0 )
    v241 = 1;
  v69 = a2;
  if ( a2 == 2 )
  {
    if ( v17 != 1 )
      goto LABEL_98;
  }
  else if ( v17 != 58 || a2 != 23 )
  {
    goto LABEL_98;
  }
  v127 = a16;
  v128 = 0;
  if ( !a16 )
  {
    v128 = 1;
    NetioRetreatNetBufferList(v18, 8LL, 0LL);
    v127 = 0LL;
    v66 = 418049;
  }
  v129 = *(struct _NET_BUFFER **)(v18 + 8);
  v130 = (_DWORD *)v127;
  v313 = 0LL;
  v311 = 0LL;
  if ( v127 )
    goto LABEL_228;
  v69 = a2;
  if ( a2 == 2 )
  {
    if ( v129->DataLength >= 8 )
    {
      v197 = NdisGetDataBuffer(v129, 8u, &v313, 4u, 0);
      goto LABEL_477;
    }
  }
  else if ( v129->DataLength >= 8 )
  {
    v197 = NdisGetDataBuffer(v129, 8u, &v311, 4u, 0);
LABEL_477:
    v130 = v197;
    if ( !v197 )
      goto LABEL_232;
    v66 = 418049;
LABEL_228:
    v131 = *(_BYTE *)v130;
    if ( a2 == 2 )
    {
      if ( ((v131 - 3) & 0xF6) == 0 )
        goto LABEL_231;
      v68 = 0;
      if ( v131 > 0x12u || !_bittest(&v66, v131) )
        goto LABEL_231;
    }
    else
    {
      if ( (unsigned __int8)(v131 - 1) <= 3u )
        goto LABEL_231;
      v68 = 0;
      if ( (unsigned __int8)(v131 + 0x80) > 1u )
        goto LABEL_231;
    }
    LODWORD(v243) = v130[1];
LABEL_231:
    BYTE5(v243) = *((_BYTE *)v130 + 1);
    BYTE4(v243) = v131;
LABEL_232:
    v69 = a2;
  }
  if ( v128 )
  {
    NetioAdvanceNetBufferList(v18, 8LL);
    v69 = a2;
  }
  v17 = v233;
  if ( v68 )
  {
    v71 = 1;
    v241 = 1;
LABEL_237:
    v70 = v239[0];
    goto LABEL_100;
  }
LABEL_98:
  if ( !v57 )
  {
    v71 = 1;
    v241 = 1;
    goto LABEL_237;
  }
  v223 = v65;
  v70 = v239[0];
  WfpAleMatchStatefulEndpoint(
    (_DWORD)v57,
    v69,
    v17,
    v239[0],
    a3,
    (__int64)Buf1,
    a4,
    a9,
    (__int64)&v243,
    v67,
    0,
    v223,
    0LL,
    (__int64)&v257);
  v71 = v241;
LABEL_100:
  v273 = v257;
  WfpUpdateConnectionContext(
    a2,
    v17,
    v70,
    a3,
    Buf1,
    a4,
    (__int64)v57,
    (__int64)&v257,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( v57 )
  {
    if ( *((_DWORD *)v57 + 6) != 6 || (v198 = *((_DWORD *)v57 + 8), (v198 & 0x10) != 0) )
    {
      if ( v257 )
        v246 = v257 + 328;
    }
    else
    {
      if ( (v198 & 0x1000) == 0 )
      {
        memset(&v296, 0, sizeof(v296));
        KeAcquireInStackQueuedSpinLock(v57, &v296);
        while ( *((_DWORD *)v57 + 2) )
          ;
        _m_prefetchw(v57 + 4);
        v199 = *((_DWORD *)v57 + 8);
        do
        {
          v200 = v199;
          v199 = _InterlockedCompareExchange((volatile signed __int32 *)v57 + 8, v199 | 0x1000, v199);
        }
        while ( v200 != v199 );
        v57 = v252;
        if ( (v199 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, v17, 0, 0, 0, 0LL, (__int64)(v252 + 41));
        KeReleaseInStackQueuedSpinLock(&v296);
      }
      v246 = (__int64)(v57 + 41);
    }
  }
  v72 = 14;
  HIDWORD(v73) = 0;
  if ( a2 == 2 )
    LOWORD(v72) = 12;
  v74 = (*(_DWORD *)(v18 + 136) & 0x2000000) == 0;
  v232 = v72;
  if ( !v74 )
  {
    v260 = 0;
    if ( (v22 & 8) != 0 )
    {
      v231 = 0;
      v227 = v72;
LABEL_401:
      v20 = v237;
      goto LABEL_402;
    }
  }
  v75 = SpinLock;
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v57 && (v57[4] & 0x40000000) != 0 )
  {
    v20 = v237;
    v97 = a2;
    v231 = 0;
    v227 = v72;
    goto LABEL_175;
  }
  if ( v71 )
    goto LABEL_120;
  if ( v17 != 6 )
    goto LABEL_574;
  if ( !SpinLock )
    goto LABEL_120;
  if ( (SpinLock[4] & 0x10) != 0 )
  {
LABEL_574:
    if ( *((_BYTE *)SpinLock + 618) )
      goto LABEL_244;
    if ( *((_DWORD *)SpinLock + 6) == 6 )
    {
      v201 = *((_DWORD *)SpinLock + 8);
      if ( (v201 & 0x10) == 0 && (v201 & 0x1000) == 0 )
        goto LABEL_244;
    }
    v76 = SpinLock + 41;
    v268 = SpinLock + 41;
    if ( SpinLock == (PKSPIN_LOCK)-328LL )
      goto LABEL_244;
  }
  else
  {
    WfpAleGetEpochContext(SpinLock, v31, &v268);
    v76 = v268;
    if ( !v268 )
    {
LABEL_244:
      v78 = 1;
      v228 = 1;
      v79 = 1;
      v234 = 1;
      goto LABEL_122;
    }
  }
  v77 = *((_WORD *)v76 + 36);
  if ( ((v77 - 44) & 0xFFF9) != 0 )
    goto LABEL_244;
  KfdGetLayerCacheEpoch(v77, &v267);
  v73 = KfdIsLayerEmpty(v77);
  if ( !(_DWORD)v73 )
  {
    v73 = *((unsigned int *)v76 + 12);
    if ( v267 != (_DWORD)v73 )
      goto LABEL_244;
  }
  v71 = v241;
LABEL_120:
  v78 = 0;
  v228 = 0;
  if ( v71 )
    goto LABEL_143;
  v79 = v234;
LABEL_122:
  if ( v75 )
  {
    if ( (*((_DWORD *)v75 + 9) & 0x80000) != 0 )
    {
      v228 = 1;
      v234 = v79 | 0x200;
      _InterlockedAnd((volatile signed __int32 *)v75 + 9, 0xFFF7FFFF);
      v57 = v252;
      v75 = SpinLock;
    }
    v80 = 82;
    v81 = 85;
    if ( *((_WORD *)v75 + 20) != 2 )
    {
      v80 = 86;
      v81 = 89;
    }
    if ( v80 <= v81 )
    {
      while ( 1 )
      {
        KfdGetLayerPreclassifyEpoch(v80, &v264);
        if ( v264 != *((_DWORD *)v75 + (v80 - 82) % 4 + 96) )
          break;
        if ( ++v80 > v81 )
          goto LABEL_130;
      }
      v234 |= 0x8000u;
      v228 = 1;
    }
LABEL_130:
    if ( (v75[4] & 0x100000) != 0 || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v246 + 72), &v255) )
      goto LABEL_138;
    v82 = v255;
    v83 = 0;
    v74 = (v75[37] & 1) == 0;
    memset(&v297, 0, sizeof(v297));
    v84 = v247[2];
    if ( v74 )
      goto LABEL_250;
    if ( *((_DWORD *)v75 + 76) == v255
      && (int *)v75[34] == v84
      && *((_BYTE *)v75 + 288)
      && *((_DWORD *)v75 + 76) == v255 )
    {
      goto LABEL_137;
    }
    v134 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v297);
    while ( *((_DWORD *)v134 + 2) )
      ;
    if ( *((_DWORD *)v75 + 76) != v82 )
    {
LABEL_248:
      KeReleaseInStackQueuedSpinLock(&v297);
      if ( v83 )
      {
LABEL_137:
        v57 = v252;
        v75 = SpinLock;
        v18 = v242;
        v17 = v233;
LABEL_138:
        v78 = v228;
        goto LABEL_139;
      }
      v57 = v252;
      v75 = SpinLock;
LABEL_250:
      v78 = 1;
      v18 = v242;
      v85 = v234 | 2;
      v17 = v233;
      v234 |= 2u;
      v228 = 1;
      goto LABEL_140;
    }
    if ( (int *)v75[34] != v84 )
    {
      v166 = (_QWORD *)v75[35];
      if ( !v166 )
        goto LABEL_248;
      while ( (int *)*(v166 - 1) != v84 )
      {
        v166 = (_QWORD *)*v166;
        if ( !v166 )
          goto LABEL_248;
      }
    }
    v83 = *((_BYTE *)v75 + 288) != 0;
    goto LABEL_248;
  }
LABEL_139:
  v85 = v234;
LABEL_140:
  HIDWORD(v73) = HIDWORD(v257);
  if ( v257 )
  {
    v73 = *(unsigned __int8 *)(v257 + 500);
    if ( (v73 & 4) != 0 )
    {
      v78 = 1;
      v228 = 1;
      v234 = v85 | 0x100;
    }
  }
LABEL_143:
  if ( v75 )
  {
    if ( v75[39] )
    {
      v73 = TlShimLookupLayerCache(v75, (unsigned __int16)v232, v238);
      v269 = v73;
      v202 = v73;
      if ( v73 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v232, v246 + 16);
        v203 = v75;
        if ( *(_DWORD *)(v246 + 16) == *(_DWORD *)(v202 + 44) )
        {
          v222 = v78;
          v204 = v245;
          if ( (unsigned __int8)TlShimDirectClassify(v75, a3, a4, v245, 0LL, v236, v222, 0, (__int64)&v231) )
          {
            *(_DWORD *)(v18 + 136) |= 0x2000000u;
            TlShimReleaseLayerCache(&v269);
            if ( (unsigned int)IsActionDrop(v231) )
            {
              v205 = v232;
              v20 = v237;
              *(_BYTE *)(v204 + 17) = v22 | 8;
              v97 = a2;
              v227 = v205;
              goto LABEL_175;
            }
            goto LABEL_149;
          }
          v203 = v75;
        }
        TlShimPurgeLayerCache(v203, v202);
        v73 = TlShimReleaseLayerCache(&v269);
      }
    }
  }
  v86 = v246;
  v87 = v232;
  if ( (*(_DWORD *)(v18 + 136) & 0x2000000) != 0 )
  {
    v88 = 0;
    goto LABEL_148;
  }
  v73 = KfdIsLayerEmpty((unsigned __int16)v232);
  if ( (_DWORD)v73 )
  {
    v88 = 0;
    goto LABEL_148;
  }
  if ( v86 )
  {
    v73 = KfdCheckClassifyNeededAndUpdateEpoch(v87, v86 + 16);
    v88 = (unsigned __int8)v73;
    if ( !(_BYTE)v73 )
      goto LABEL_148;
  }
  else
  {
    v88 = 1;
  }
  if ( v244 )
  {
    memset(&v298, 0, sizeof(v298));
    v147 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v148 = (char *)endpointHandleTable + v147;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v147 + 64), &v298);
    v149 = 0;
    if ( *((int *)v148 + 18) >= 0 )
    {
      v150 = v148 + 128;
      do
      {
        while ( *v150 )
          ;
        ++v149;
        v150 += 16;
      }
      while ( v149 <= *((_DWORD *)v148 + 18) );
    }
    v151 = v244;
    if ( !_InterlockedCompareExchange64(v244 + 68, *(_QWORD *)((char *)endpointHandleTable + v147 + 424), 0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v147 + 424) += *(unsigned int *)endpointHandleTable;
      *((_QWORD *)v151 + 67) = *((_QWORD *)v151 + 68);
      WfpHashtableInsert((char *)endpointHandleTable + v147 + 384, v151 + 65);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v147 + 384));
      v254 = v151 + 13;
      WfpAleIncrementWaitRefEx(v151 + 13, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v298);
    v73 = *((_QWORD *)v151 + 68);
    v57 = v252;
    v75 = SpinLock;
    v87 = v232;
    v254 = (volatile signed __int64 *)v73;
  }
  else
  {
    v254 = 0LL;
  }
LABEL_148:
  *(_DWORD *)(v18 + 136) |= 0x2000000u;
  if ( !v88 )
  {
LABEL_149:
    v89 = a8;
    goto LABEL_150;
  }
  LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v73 + 32) )
  {
    v152 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v73 + 3);
    v153 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v73 + 2);
    v256 = v152;
    v261 = v153;
    *((_BYTE *)gPerProcessorContext + 72 * v73 + 32) = 1;
    goto LABEL_314;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v256) )
  {
LABEL_518:
    v227 = v87;
    v231 = 0;
    goto LABEL_401;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v261) )
  {
    v206 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v207 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v208 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v206 < *(_DWORD *)gIncomingValuesLookasideList )
      v208 = v206;
    v209 = *(_QWORD *)(v207 + 8 * v208);
    if ( !*(_BYTE *)(v209 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(v207 + 8 * v208),
        v207,
        gIncomingValuesLookasideList);
    ++*(_DWORD *)(v209 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v209) < *(_WORD *)(v209 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v209, v256);
    }
    else
    {
      ++*(_DWORD *)(v209 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v209 + 56))(v256, v209);
    }
    goto LABEL_518;
  }
  v153 = v261;
  v152 = v256;
LABEL_314:
  memset(v153, 0, 0x280uLL);
  LODWORD(v153->Next) |= 4u;
  v154 = v252;
  v155 = v257;
  *((_DWORD *)&v153[2].Next + 2) = v317;
  LODWORD(v153->Next) |= 0x400u;
  *((_DWORD *)&v153[2].Next + 3) = v236;
  if ( v154 )
  {
    if ( v155 || *((_DWORD *)v154 + 6) == 6 && (v154[4] & 0x10) == 0 )
    {
      LODWORD(v153->Next) |= 0x40u;
      HIDWORD(v153->Next) |= 1u;
    }
    if ( *((_DWORD *)v154 + 172) == 1 )
      HIDWORD(v153->Next) |= 0x80000u;
  }
  LODWORD(v153->Next) |= 0x880u;
  v156 = v245;
  v157 = *(_QWORD *)v239;
  LODWORD(v153[5].Next) = ***(_DWORD ***)(*(_QWORD *)v239 + 8LL);
  *((_DWORD *)&v153[17].Next + 2) = *(_DWORD *)(v156 + 20);
  v153[25].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v156 + 56) + 16LL);
  v158 = a9 != 0;
  if ( v228 == 1 )
  {
    v158 |= 0x100u;
    LODWORD(v153->Next) |= 0x400000u;
  }
  if ( v154 && (v154[4] & 0x10) != 0 )
    v158 |= 0x10u;
  v159 = (_SLIST_ENTRY *)v254;
  if ( v254 )
  {
    LODWORD(v153->Next) |= 0x8000u;
    v153[7].Next = v159;
  }
  if ( a2 == 2 )
  {
    if ( v233 != 1 )
      goto LABEL_328;
    if ( BYTE4(v243) > 0x12u )
      goto LABEL_328;
    v167 = 418049;
    if ( !_bittest(&v167, BYTE4(v243)) )
      goto LABEL_328;
  }
  else if ( v233 != 58 || a2 != 23 || (unsigned __int8)(BYTE4(v243) + 0x80) > 1u )
  {
    goto LABEL_328;
  }
  LODWORD(v153->Next) |= 0x8000000u;
  *((_DWORD *)&v153[12].Next + 2) = v243;
LABEL_328:
  if ( v154 )
  {
    v271 = 0LL;
    if ( !v155 || (unsigned __int8)(*(_BYTE *)(v155 + 618) - 1) > 1u )
    {
      if ( !KfdAleAcquireFlowHandleForFlow(v154, v155, &v271) )
      {
        LODWORD(v153->Next) |= 2u;
        v153[2].Next = v271;
        KfdAleReleaseFlowHandleForFlow(v154);
      }
      v157 = *(_QWORD *)v239;
    }
    if ( v155 )
    {
      v160 = *(_BYTE *)(v155 + 501);
      if ( v160 == 1 )
      {
        HIDWORD(v153->Next) |= 0x40u;
        v160 = *(_BYTE *)(v155 + 501);
      }
      if ( v160 == 2 )
        HIDWORD(v153->Next) |= 0x80u;
    }
  }
  v89 = a8;
  v17 = v233;
  v225 = v158;
  v161 = v232;
  LOWORD(AlignOffset) = a4;
  v162 = ProcessInboundTransportLayerClassify(
           (unsigned __int16)v232,
           SpinLock,
           (unsigned int)v233,
           a3,
           AlignOffset,
           &v243,
           v157,
           Buf1,
           v238,
           *((_DWORD *)v247 + 2),
           a8,
           v247[5][5],
           v247[5][6],
           v152,
           v153,
           v242,
           v246,
           v225);
  v231 = v162;
  LODWORD(v162) = HIDWORD(KeGetPcr()[1].LockArray);
  v163 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v162);
  KfdReleaseTerminatingFilters(v261[39].Next);
  if ( v256 == v163[3] )
  {
    *((_BYTE *)v163 + 32) = 0;
  }
  else
  {
    v168 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v169 = *((_QWORD *)gMetadataLookasideList + 4);
    v170 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v168 < *(_DWORD *)gMetadataLookasideList )
      v170 = v168;
    v171 = *(_QWORD *)(v169 + 8 * v170);
    if ( !*(_BYTE *)(v171 + 112) )
      PplpLazyInitializeLookasideList(
        gMetadataLookasideList,
        *(_QWORD *)(v169 + 8 * v170),
        v169,
        gMetadataLookasideList);
    ++*(_DWORD *)(v171 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v171) < *(_WORD *)(v171 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v171, v261);
    }
    else
    {
      ++*(_DWORD *)(v171 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v171 + 56))(v261, v171);
    }
    v172 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v173 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v174 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v172 < *(_DWORD *)gIncomingValuesLookasideList )
      v174 = v172;
    v175 = *(_QWORD *)(v173 + 8 * v174);
    if ( !*(_BYTE *)(v175 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(v173 + 8 * v174),
        v173,
        gIncomingValuesLookasideList);
    ++*(_DWORD *)(v175 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v175) < *(_WORD *)(v175 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v175, v256);
    }
    else
    {
      ++*(_DWORD *)(v175 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v175 + 56))(v256, v175);
    }
  }
  v75 = SpinLock;
  v18 = v242;
  if ( v231 != 1 )
  {
    v227 = v161;
    *(_BYTE *)(v156 + 17) = v22 | 8;
    v20 = v237;
    v97 = a2;
    goto LABEL_175;
  }
  v57 = v252;
LABEL_150:
  v90 = 0;
  memset(v316, 0, sizeof(v316));
  v275 = 0;
  v276 = 0;
  v280 = 0LL;
  v284 = 0;
  v286 = 0LL;
  v287 = 0;
  v289 = 0LL;
  v290 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v231 = 1;
  }
  else
  {
    v278 = v75;
    v275 = 0;
    v276 = 0;
    v280 = 0LL;
    v284 = 0;
    v286 = 0LL;
    v287 = 0;
    v289 = 0LL;
    v290 = 0;
    v288 = 1;
    v279 = v245;
    v285 = v17;
    v277 = *(_QWORD *)(v245 + 8);
    v274 = 78;
    v281 = a2;
    v282 = a3;
    v283 = a4;
    if ( v75 )
    {
      if ( *((_DWORD *)v75 + 6) != 6 || (v135 = v75, (v75[4] & 0x10) != 0) )
        v135 = (PKSPIN_LOCK)v75[63];
      if ( v135 && *((_DWORD *)v135 + 172) == 1 )
        v288 = 3;
    }
    v136 = KfdClassify2(&v274, v316);
    if ( !v136 )
    {
      if ( LODWORD(v316[0]) == 4097 )
        v90 = 2 * (BYTE4(v316[3]) & 1);
      else
        v90 = 1;
    }
    v31 = 0LL;
    memset(&v299, 0, sizeof(v299));
    if ( v136 < 0 || LODWORD(v316[0]) == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v299);
      memset(&dword_1C0207E88, 0, 0x320uLL);
      dword_1C0207E88 = 1;
      qword_1C0207F90 = v274;
      qword_1C0207FA0 = v316[2] & 0xFFFFFFFFFFFFLL;
      dword_1C0207FA8 = 5152;
      word_1C0207FE0 = 16;
      byte_1C0208148 = 1;
      if ( v274 == 78 )
      {
        MarshalInTransportLayerAuditV2(&v274, &dword_1C0207E88);
      }
      else if ( v274 == 79 )
      {
        MarshalOutTransportLayerAuditV2(&v274, &dword_1C0207E88);
      }
      KfdAuditEvent(&dword_1C0207E88);
      KfdDiagnoseEvent(&dword_1C0207E88, v210, v211, v212);
      if ( gWfpPerProContext )
      {
        v213 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v213 == 4 )
          **v213 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v299);
    }
    v231 = v90;
    if ( v90 != 1 )
    {
      v20 = v237;
      *(_BYTE *)(v245 + 17) = v22 | 8;
      v97 = a2;
      v227 = v232;
      goto LABEL_175;
    }
  }
  if ( v241 )
  {
    v97 = a2;
    goto LABEL_172;
  }
  v91 = v254;
  v92 = v244;
  if ( !v254 )
  {
    if ( v244 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v93 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v94 = (char *)endpointHandleTable + v93 + 64;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v94, &LockHandle);
      v95 = 0;
      if ( *((int *)v94 + 2) >= 0 )
      {
        v96 = v94 + 64;
        do
        {
          while ( *v96 )
            ;
          ++v95;
          v96 += 16;
        }
        while ( v95 <= *((_DWORD *)v94 + 2) );
      }
      if ( !_InterlockedCompareExchange64(v92 + 68, *(_QWORD *)((char *)endpointHandleTable + v93 + 424), 0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v93 + 424) += *(unsigned int *)endpointHandleTable;
        *((_QWORD *)v92 + 67) = *((_QWORD *)v92 + 68);
        WfpHashtableInsert((char *)endpointHandleTable + v93 + 384, v92 + 65);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v93 + 384));
        v254 = v92 + 13;
        WfpAleIncrementWaitRefEx(v92 + 13, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v91 = (volatile signed __int64 *)*((_QWORD *)v92 + 68);
      v57 = v252;
      v75 = SpinLock;
    }
    else
    {
      v91 = 0LL;
    }
  }
  if ( v17 == 6 && (!v57 || (v57[4] & 0x10) == 0) )
  {
    v97 = a2;
    v214 = 41;
    v302 = v91;
    if ( a2 == 2 )
      v214 = 0;
    v224 = v89;
    v215 = v236;
    v303 = 0LL;
    v304 = 0LL;
    v305 = 0LL;
    v216 = ProcessAleForTcpFastPath(
             (_DWORD)v57,
             v214,
             a2,
             v239[0],
             (__int64)Buf1,
             a3,
             a4,
             0,
             0,
             v317,
             v236,
             (__int64)v247,
             v224,
             0LL,
             v18,
             (__int64)&v302,
             v234,
             a9,
             (__int64)&v246);
    v231 = v216;
    if ( v57 && !(unsigned int)IsActionDrop(v216) )
      v231 = WfpTlShimInspectStreamPacket((_DWORD)v92, a2, a3, a4, v245, 0LL, v215);
    v227 = v232;
    if ( (unsigned int)IsActionDrop(v231) )
    {
      v20 = v237;
      goto LABEL_175;
    }
LABEL_172:
    v99 = v232;
    v227 = v232;
    if ( v75 )
    {
      v227 = v232;
      if ( (v75[4] & 0x100000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v75 + 9, 0x400000u);
        v20 = v237;
        v227 = v99;
LABEL_345:
        v75 = SpinLock;
        goto LABEL_175;
      }
    }
    goto LABEL_174;
  }
  v74 = *((_BYTE *)v75 + 618) == 2;
  v272 = v57;
  v307 = 0LL;
  v265 = 0;
  v308 = 0LL;
  v309 = 0LL;
  if ( v74 )
    v270 = 0LL;
  else
    v270 = v75;
  v97 = a2;
  v306 = v91;
  v98 = ProcessALEForTransportPacket(
          (unsigned int)&v272,
          v17,
          a2,
          a3,
          a4,
          (__int64)&v243,
          (__int64)&v265,
          *(__int64 *)v239,
          (__int64)Buf1,
          v245,
          0LL,
          0LL,
          v18,
          a16,
          1,
          a9,
          1,
          v317,
          v236,
          a8,
          *((_DWORD *)v75 + 66),
          (__int64)v75,
          (__int64)&v306,
          v234,
          (__int64)&v270,
          (__int64)&v246);
  if ( v270 )
  {
    v75 = v270;
    SpinLock = v270;
  }
  if ( v98 == 1 )
  {
    v31 = *((unsigned int *)v272 + 8);
    if ( (v31 & 0x10) == 0 && (v75[21] & 1) == 0 )
      *(_DWORD *)(v18 + 136) |= 0x100000u;
  }
  v231 = v98;
  if ( v98 == 1 )
    goto LABEL_172;
  v227 = v232;
LABEL_174:
  v20 = v237;
LABEL_175:
  if ( v246 )
  {
    if ( v231 == 1 )
    {
      v100 = *(_DWORD *)(v246 + 16);
      v101 = *(_DWORD *)(v246 + 48);
      v102 = *(_WORD *)(v246 + 72);
      v103 = (_QWORD *)WfpNblInfoGet(v18);
      if ( v103 )
      {
        if ( v103 != MmBadPointer )
        {
          v31 = v103[3];
          if ( v31 )
          {
            v217 = IPsecGetSAForTLShimEpoch(v18, v31, 0LL);
            v218 = v217;
            if ( v217 )
            {
              v250 = 0;
              v251 = 0;
              WfpAcquireFastWriteLock(v217 + 984, &v250);
              *(_WORD *)(v218 + 1000) = v227;
              *(_WORD *)(v218 + 992) = v102;
              *(_DWORD *)(v218 + 996) = v101;
              *(_DWORD *)(v218 + 1004) = v100;
              WfpReleaseFastWriteLock(v218 + 984, &v250);
              v31 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  WPP_GLOBAL_Control,
                  v219,
                  v218,
                  v102,
                  v101,
                  v227,
                  v100);
              }
              v97 = a2;
            }
            v20 = v237;
          }
        }
      }
    }
  }
  v104 = v233;
  if ( v231 == 1 && v260 )
  {
    v105 = 41;
    if ( v97 == 2 )
      v105 = 0;
    v231 = IpSecTlPacketsInProcessing(v105, *(__int64 *)v239, (unsigned int *)Buf1, v233, a3, a4, (__int64)v75, a9, v18);
  }
  if ( v257 && *(_BYTE *)(v257 + 618) == 1 && v273 )
    WfpAleDecrementWaitRef(v273 + 104);
  v106 = v75;
  if ( v75 && (v104 != 6 || (v75[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v75 + 618) == 1 )
    {
      v164 = 48;
      if ( a2 != 2 )
        v164 = 50;
      KfdGetLayerCacheEpoch(v164, &v266);
      if ( *((_DWORD *)v75 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     (_DWORD)v244,
                     a2,
                     v104,
                     (_DWORD)v247,
                     *(__int64 *)v239,
                     a3,
                     (__int64)Buf1,
                     a4,
                     a9,
                     (__int64)&v243,
                     v164,
                     v266,
                     0,
                     0LL,
                     v18,
                     (__int64)v75,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (__int64)&SpinLock,
                     0LL);
        v75 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v106[27] )
        {
          memset(&v301, 0, sizeof(v301));
          KeAcquireInStackQueuedSpinLock(v106, &v301);
          while ( *((_DWORD *)v106 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v106 + 27);
          KeReleaseInStackQueuedSpinLock(&v301);
          v75 = SpinLock;
        }
      }
    }
    if ( v75 )
    {
      v107 = (char *)v75 + 618;
      if ( *((_BYTE *)v75 + 618) == 2 )
      {
        v132 = v75 + 28;
        v133 = v75[28];
        if ( v133 )
        {
          if ( *(_BYTE *)(v133 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v133);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v133 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v133);
            v75 = SpinLock;
          }
          *v132 = 0LL;
        }
        if ( v75[27] )
        {
          WfpAlepFreePeerTokenInformation(v75 + 27);
          v75[27] = 0LL;
        }
      }
      if ( !*v107 )
      {
        v244 = (volatile signed __int64 *)(v75 + 13);
        v108 = *((_BYTE *)v75 + 108);
        do
        {
          v31 = *(unsigned int *)v244;
          v109 = *(_DWORD *)v244 & 3 | (4 * (*(_DWORD *)v244 >> 2) - 4);
          if ( v108 && v109 < 4 )
            v109 |= 2u;
        }
        while ( (_DWORD)v31 != _InterlockedCompareExchange((volatile signed __int32 *)v244, v109, v31) );
        if ( v109 < 4 && (v109 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v244 + 2))(*((_QWORD *)v244 + 1));
      }
    }
  }
  if ( v18 )
    *(_DWORD *)(v18 + 136) &= ~0x800000u;
  if ( v20 )
  {
    v110 = *(_DWORD *)(v20 + 136);
    v111 = v245;
    if ( (v110 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v245 + 8) + 136LL) |= 0x2000000u;
      v110 = *(_DWORD *)(v20 + 136);
    }
    if ( (v110 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v111 + 8) + 136LL) |= 0x100000u;
      v110 = *(_DWORD *)(v20 + 136);
    }
    LOBYTE(v31) = 1;
    *(_DWORD *)(v20 + 136) = v110 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v20, v31);
    if ( v231 == 2 )
      v231 = 0;
  }
  v112 = ListEntry;
  if ( ListEntry )
  {
    v113 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v114 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v115 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( (unsigned int)v113 < *(_DWORD *)gRemoteEndpointLookasideList )
      v115 = (unsigned int)v113;
    v116 = *(_QWORD *)(v114 + 8 * v115);
    if ( !*(_BYTE *)(v116 + 112) )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v114 + 8 * v115), v113, v114);
    ++*(_DWORD *)(v116 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v116) < *(_WORD *)(v116 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v116, v112);
    }
    else
    {
      ++*(_DWORD *)(v116 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v116 + 56))(v112, v116);
    }
  }
  return v231;
}
