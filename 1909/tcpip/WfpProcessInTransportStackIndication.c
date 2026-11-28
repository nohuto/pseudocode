/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0025ED0
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0025A30 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C0027E90 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0025E10 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C0027A88 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BDD04 (ProcessInboundTransportLayerClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C00C814C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C81D4 (TlShimReleaseLayerCache.c)
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C01526C0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0152C54 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C01547C8 (WfpAleGetEpochContext.c)
 *     TlShimLookupLayerCache @ 0x1C0156270 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0156A10 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0158F3C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0158FF0 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0169F40 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016AD10 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0198A08 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C0198FF0 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019CB44 (WPP_SF_qdddd_ea_1C019CB44.c)
 *     IPSecFireDiagEvent @ 0x1C019DDE4 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        _DWORD *a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        KSPIN_LOCK *a17)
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
  __int64 v45; // rdx
  KIRQL v46; // r14
  _QWORD *v47; // rax
  volatile signed __int32 *v48; // rdi
  bool v49; // cc
  int v50; // edi
  KIRQL v51; // r14
  _QWORD **v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rsi
  KIRQL v55; // r14
  _QWORD *v56; // rax
  volatile signed __int32 *v57; // rdi
  PKSPIN_LOCK v58; // r13
  __int64 v59; // r14
  __int64 v60; // rsi
  unsigned int v61; // edi
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // r14
  int v65; // eax
  int v66; // edi
  int v67; // r9d
  int v68; // esi
  int v69; // r14d
  int v70; // edx
  int v71; // edi
  int v72; // esi
  int v73; // ecx
  __int64 v74; // rax
  bool v75; // zf
  PKSPIN_LOCK v76; // rdi
  PKSPIN_LOCK v77; // rsi
  unsigned __int16 v78; // r14
  char v79; // r14
  int v80; // ecx
  unsigned __int16 v81; // si
  unsigned __int16 v82; // r14
  int v83; // r15d
  bool v84; // r12
  __int64 v85; // rsi
  int v86; // ecx
  __int64 v87; // rsi
  unsigned __int16 v88; // r14
  int v89; // esi
  int v90; // r14d
  int v91; // esi
  KSPIN_LOCK v92; // rcx
  KSPIN_LOCK *v93; // rsi
  __int64 v94; // rdi
  char *v95; // rbx
  int v96; // edx
  _DWORD *v97; // rcx
  unsigned __int16 v98; // bx
  unsigned int v99; // r8d
  unsigned __int16 v100; // cx
  int v101; // esi
  int v102; // r14d
  unsigned __int16 v103; // r15
  _QWORD *v104; // rax
  int v105; // r14d
  int v106; // eax
  PKSPIN_LOCK v107; // rbx
  _BYTE *v108; // rbx
  char v109; // r9
  unsigned __int32 v110; // ecx
  int v111; // eax
  __int64 v112; // rcx
  _SLIST_ENTRY *v113; // rdi
  unsigned int v114; // r8d
  __int64 v115; // r9
  __int64 v116; // rax
  __int64 v117; // rbx
  __int64 v119; // rdx
  __int64 (__fastcall *v120)(__int64, __int64, __int64, __int64); // rax
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rax
  unsigned __int16 v125; // ax
  unsigned int v126; // ecx
  int v127; // eax
  __int64 v128; // rax
  int v129; // r15d
  struct _NET_BUFFER *v130; // rcx
  _DWORD *v131; // rdx
  unsigned __int8 v132; // cl
  _QWORD *v133; // rsi
  KSPIN_LOCK v134; // rcx
  PKSPIN_LOCK v135; // r14
  PKSPIN_LOCK v136; // rax
  int v137; // eax
  unsigned int v138; // edi
  __int64 v139; // r9
  __int64 v140; // rsi
  int v141; // ecx
  int v142; // eax
  struct _NET_BUFFER *v143; // rdi
  unsigned __int16 *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned int v146; // r12d
  __int64 v147; // rdx
  __int64 v148; // r14
  char *v149; // rdi
  int v150; // edx
  _DWORD *v151; // rcx
  KSPIN_LOCK *v152; // rdi
  _SLIST_ENTRY *v153; // r12
  PSLIST_ENTRY v154; // rdi
  PKSPIN_LOCK v155; // r15
  __int64 v156; // r14
  __int64 v157; // r13
  __int64 v158; // rdx
  int v159; // esi
  _SLIST_ENTRY *v160; // rax
  char v161; // al
  unsigned __int16 v162; // si
  __int64 v163; // rax
  PSLIST_ENTRY *v164; // rdi
  unsigned __int16 v165; // si
  unsigned int ProfileIdFromPacketInbound; // eax
  _QWORD *v167; // rax
  int v168; // r8d
  unsigned int v169; // edx
  __int64 v170; // r8
  __int64 v171; // rax
  __int64 v172; // rdi
  unsigned int v173; // edx
  __int64 v174; // r8
  __int64 v175; // rax
  __int64 v176; // rdi
  __int64 v177; // rax
  __int64 v178; // r8
  __int64 v179; // r9
  __int64 v180; // rcx
  int v181; // eax
  int v182; // ecx
  __int64 SAForTLShimEpoch; // rax
  __int64 v184; // rsi
  unsigned __int16 v185; // r15
  unsigned int v186; // r14d
  __int64 v187; // rcx
  unsigned __int16 v188; // r12
  unsigned int v189; // esi
  int v190; // r8d
  PDEVICE_OBJECT v191; // rcx
  __int64 v192; // rdx
  __int64 v193; // r9
  int IsLayerEmpty; // eax
  struct _NET_BUFFER *v195; // rcx
  unsigned __int8 *v196; // rax
  unsigned int v197; // eax
  _DWORD *v198; // rax
  int v199; // eax
  signed __int32 v200; // eax
  signed __int32 v201; // ett
  int v202; // eax
  __int64 v203; // rsi
  PKSPIN_LOCK v204; // rcx
  __int64 v205; // r14
  unsigned __int16 v206; // ax
  unsigned int v207; // edx
  __int64 v208; // r8
  __int64 v209; // rax
  __int64 v210; // rbx
  __int64 v211; // rdx
  __int64 v212; // r8
  __int64 v213; // r9
  _DWORD **v214; // rax
  int v215; // edx
  int v216; // r14d
  unsigned int v217; // eax
  __int64 v218; // rax
  __int64 v219; // r13
  __int64 v220; // r8
  __int64 inserted; // rax
  int AlignOffset; // [rsp+20h] [rbp-130h]
  char v223; // [rsp+48h] [rbp-108h]
  int v224; // [rsp+58h] [rbp-F8h]
  int v225; // [rsp+60h] [rbp-F0h]
  int v226; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v228; // [rsp+D2h] [rbp-7Eh]
  char v229; // [rsp+D2h] [rbp-7Eh]
  unsigned int v232; // [rsp+D8h] [rbp-78h] BYREF
  int v233; // [rsp+DCh] [rbp-74h]
  int v234; // [rsp+E0h] [rbp-70h]
  int v235; // [rsp+E4h] [rbp-6Ch]
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp-68h] BYREF
  int v237; // [rsp+F0h] [rbp-60h]
  __int64 v238; // [rsp+F8h] [rbp-58h]
  unsigned int v239; // [rsp+100h] [rbp-50h]
  int v240[2]; // [rsp+108h] [rbp-48h]
  int v241; // [rsp+110h] [rbp-40h]
  int v242; // [rsp+114h] [rbp-3Ch]
  __int64 v243; // [rsp+118h] [rbp-38h]
  __int64 v244; // [rsp+120h] [rbp-30h] BYREF
  KSPIN_LOCK *v245; // [rsp+128h] [rbp-28h]
  __int64 v246; // [rsp+130h] [rbp-20h]
  __int64 v247; // [rsp+138h] [rbp-18h] BYREF
  _DWORD *v248; // [rsp+140h] [rbp-10h]
  __int16 v249; // [rsp+148h] [rbp-8h] BYREF
  char v250; // [rsp+14Ah] [rbp-6h]
  __int16 v251; // [rsp+14Ch] [rbp-4h] BYREF
  char v252; // [rsp+14Eh] [rbp-2h]
  PKSPIN_LOCK v253; // [rsp+158h] [rbp+8h]
  void *Buf1; // [rsp+160h] [rbp+10h]
  KSPIN_LOCK *v255; // [rsp+168h] [rbp+18h]
  int v256; // [rsp+170h] [rbp+20h] BYREF
  PSLIST_ENTRY v257; // [rsp+178h] [rbp+28h] BYREF
  __int64 v258; // [rsp+180h] [rbp+30h] BYREF
  int v259; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v260; // [rsp+190h] [rbp+40h] BYREF
  int v261; // [rsp+194h] [rbp+44h]
  PSLIST_ENTRY v262; // [rsp+198h] [rbp+48h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+1A0h] [rbp+50h]
  int Storage; // [rsp+1A8h] [rbp+58h] BYREF
  int v265; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v266; // [rsp+1B0h] [rbp+60h] BYREF
  int v267; // [rsp+1B4h] [rbp+64h] BYREF
  int v268; // [rsp+1B8h] [rbp+68h] BYREF
  PKSPIN_LOCK v269; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v270; // [rsp+1C8h] [rbp+78h] BYREF
  KSPIN_LOCK *v271; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v272; // [rsp+1D8h] [rbp+88h] BYREF
  PKSPIN_LOCK v273; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v274; // [rsp+1E8h] [rbp+98h]
  unsigned __int16 v275; // [rsp+1F0h] [rbp+A0h] BYREF
  int v276; // [rsp+1F2h] [rbp+A2h]
  __int16 v277; // [rsp+1F6h] [rbp+A6h]
  __int64 v278; // [rsp+1F8h] [rbp+A8h]
  PKSPIN_LOCK v279; // [rsp+200h] [rbp+B0h]
  __int64 v280; // [rsp+208h] [rbp+B8h]
  __int64 v281; // [rsp+210h] [rbp+C0h]
  unsigned __int16 v282; // [rsp+218h] [rbp+C8h]
  unsigned __int16 v283; // [rsp+21Ah] [rbp+CAh]
  unsigned __int16 v284; // [rsp+21Ch] [rbp+CCh]
  __int16 v285; // [rsp+21Eh] [rbp+CEh]
  int v286; // [rsp+220h] [rbp+D0h]
  __int64 v287; // [rsp+224h] [rbp+D4h]
  int v288; // [rsp+22Ch] [rbp+DCh]
  int v289; // [rsp+230h] [rbp+E0h]
  __int64 v290; // [rsp+234h] [rbp+E4h]
  int v291; // [rsp+23Ch] [rbp+ECh]
  __int64 v292; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v293; // [rsp+248h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v294; // [rsp+260h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v295; // [rsp+278h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v296; // [rsp+290h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v297; // [rsp+2A8h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v298; // [rsp+2C0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v299; // [rsp+2D8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v300; // [rsp+2F0h] [rbp+1A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+308h] [rbp+1B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v302; // [rsp+320h] [rbp+1D0h] BYREF
  KSPIN_LOCK v303; // [rsp+338h] [rbp+1E8h] BYREF
  __int128 v304; // [rsp+340h] [rbp+1F0h]
  __int128 v305; // [rsp+350h] [rbp+200h]
  __int128 v306; // [rsp+360h] [rbp+210h]
  KSPIN_LOCK v307; // [rsp+370h] [rbp+220h] BYREF
  __int128 v308; // [rsp+378h] [rbp+228h]
  __int128 v309; // [rsp+388h] [rbp+238h]
  __int128 v310; // [rsp+398h] [rbp+248h]
  _BYTE v311[64]; // [rsp+3B0h] [rbp+260h] BYREF
  __int64 v312; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int64 v313; // [rsp+3F8h] [rbp+2A8h] BYREF
  __int64 v314; // [rsp+400h] [rbp+2B0h] BYREF
  _QWORD v315[2]; // [rsp+408h] [rbp+2B8h] BYREF
  int v316; // [rsp+418h] [rbp+2C8h]
  _QWORD v317[5]; // [rsp+420h] [rbp+2D0h] BYREF
  unsigned int v318; // [rsp+4E8h] [rbp+398h]

  v17 = a1;
  v18 = a15;
  v19 = a11;
  Buf1 = a6;
  v248 = a7;
  v247 = 0LL;
  v20 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v234 = a1;
  v318 = a10 - a12;
  v22 = *(_BYTE *)(a13 + 17);
  v232 = 1;
  v261 = 1;
  v246 = a13;
  v237 = a12;
  v23 = LockArray_high + 1;
  v274 = 0LL;
  v24 = *(_DWORD *)gRemoteEndpointLookasideList;
  v242 = 0;
  v228 = 0;
  v255 = 0LL;
  v25 = v24 - 1;
  v235 = 0;
  if ( v23 < v24 )
    v25 = v23;
  v238 = 0LL;
  v258 = 0LL;
  SpinLock = 0LL;
  v244 = 0LL;
  v26 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  *(_QWORD *)v240 = a5;
  v233 = a11;
  v27 = *(_QWORD *)(v26 + 8 * v25);
  v243 = a15;
  v245 = a17;
  v253 = a17;
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, v27);
  ++*(_DWORD *)(v27 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !ListEntry )
  {
    v119 = *(unsigned int *)(v27 + 44);
    v120 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
    v121 = *(unsigned int *)(v27 + 40);
    v122 = *(unsigned int *)(v27 + 36);
    ++*(_DWORD *)(v27 + 24);
    ListEntry = (PSLIST_ENTRY)v120(v122, v119, v121, v27);
    if ( !ListEntry )
    {
      v124 = WfpReportSysErrorAsNtStatus(v123, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v124 )
      {
        WfpReportError(v124, (int)"WfpAllocateFromPerProcessorLookasideList");
        v232 = 0;
LABEL_402:
        v98 = a2;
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
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15, v31, v178, v179) )
  {
    goto LABEL_8;
  }
  v181 = *(_DWORD *)(v28 + 480);
  if ( v181 == 4 || v181 == 41 )
  {
    v17 = *(_DWORD *)(v28 + 480);
    v234 = v17;
    goto LABEL_8;
  }
  v177 = WfpReportSysErrorAsNtStatus(v180, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
  v29 = v177;
  if ( !v177 )
  {
LABEL_8:
    v32 = *(_QWORD *)v240;
    goto LABEL_9;
  }
  memset(v311, 0, sizeof(v311));
  v32 = *(_QWORD *)v240;
  IPsecFillPkt5Tuple(v182, a2, a3, a4, *(__int64 *)v240, (__int64)Buf1, (__int64)v311);
  IPSecFireDiagEvent((unsigned int)v311, 0, 0, 1, 0, v29, a15);
LABEL_9:
  if ( v29 < 0 )
  {
    v232 = 0;
    goto LABEL_402;
  }
  if ( gPortDbg && (a3 == 0xFFFF || a4 == 0xFFFF) )
    __debugbreak();
  v33 = *(_DWORD *)(v32 + 24);
  v241 = 0;
  if ( v33 != 3
    || v17 != 17
    || (v125 = __ROL2__(a3, 8),
        v31 = (unsigned __int64)v125 >> 5,
        v126 = v125 & 0x1F,
        v127 = ExemptUDPPortRangeMap[v31],
        !_bittest(&v127, v126)) )
  {
    if ( !a15 )
      goto LABEL_15;
    v259 = 0;
    v260 = 0;
    v241 = 0;
    v34 = (_QWORD *)WfpNblInfoGet(a15);
    if ( v34 )
    {
      if ( v34 != MmBadPointer )
      {
        v31 = v34[3];
        if ( v31 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v31, 0LL);
          v184 = SAForTLShimEpoch;
          if ( SAForTLShimEpoch )
          {
            v249 = 0;
            v250 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v249);
            v185 = *(_WORD *)(v184 + 992);
            v186 = *(_DWORD *)(v184 + 996);
            v187 = v184 + 984;
            v188 = *(_WORD *)(v184 + 1000);
            v189 = *(_DWORD *)(v184 + 1004);
            WfpReleaseFastWriteLock(v187, &v249);
            if ( v186 && v189 && (unsigned int)KfdGetLayerCacheEpoch(v185, &v259) )
            {
              v190 = v259;
              if ( v186 != v259 )
              {
                v191 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_413;
                }
                v192 = 10LL;
                v193 = v186;
LABEL_412:
                WPP_SF_Dd(*((_QWORD *)v191 + 3), v192, &WPP_59fd5c657d1035a97e99f44b09de8385_Traceguids, v193, v190);
LABEL_413:
                v18 = v243;
                v19 = v233;
                v17 = v234;
                v241 = 0;
                goto LABEL_15;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(v188, &v260) )
              {
                v190 = v260;
                if ( v189 != v260 )
                {
                  v191 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_413;
                  }
                  v192 = 11LL;
                  v193 = v189;
                  goto LABEL_412;
                }
                LODWORD(v20) = 1;
                v241 = 1;
              }
            }
            v17 = v234;
            v19 = v233;
            v18 = v243;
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
        v241 = 1;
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
            v241 = v20;
          }
        }
      }
    }
    if ( !(_DWORD)v20 )
      goto LABEL_20;
    goto LABEL_400;
  }
  v241 = 1;
LABEL_400:
  if ( (*(_BYTE *)(v246 + 16) & 0x10) == 0 )
    goto LABEL_401;
LABEL_20:
  v31 = (unsigned __int64)v248;
  v239 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v248 + 5) + 20LL) == 131 )
  {
    if ( !v18 )
      goto LABEL_74;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v248, v248, v18);
LABEL_361:
    v239 = ProfileIdFromPacketInbound;
    goto LABEL_74;
  }
  if ( !v18 )
  {
    ProfileIdFromPacketInbound = v248[12];
    goto LABEL_361;
  }
  v36 = 0;
  v239 = 0;
  v37 = 0;
  v38 = 0;
  v39 = *(_DWORD *)(v243 + 272);
  if ( !v39 )
  {
LABEL_71:
    v239 = v36;
    goto LABEL_72;
  }
  ThreadObjectCompartmentId = **(_DWORD **)v248;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v248);
  v41 = KfRaiseIrql(2u);
  memset(&v293, 0, sizeof(v293));
  _InterlockedIncrement(&dword_1C0201830);
  if ( !KeTestSpinLock(&qword_1C0201828) )
  {
    _InterlockedDecrement(&dword_1C0201830);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v293);
    _InterlockedIncrement(&dword_1C0201830);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v293);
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
  v46 = KfRaiseIrql(2u);
  memset(&v294, 0, sizeof(v294));
  _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
  if ( !KeTestSpinLock(v44 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 18, &v294);
    _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v294);
  }
  v47 = (_QWORD *)v44[20];
  if ( v47 == v44 + 20 )
  {
LABEL_438:
    v48 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v48 = (volatile signed __int32 *)(v47 - 21);
      if ( *((_DWORD *)v47 - 40) == v39 )
        break;
      v47 = (_QWORD *)*v47;
      if ( v47 == v44 + 20 )
        goto LABEL_438;
    }
    _InterlockedIncrement(v48 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
  KeLowerIrql(v46);
  if ( *((int *)v44 + 8) <= 0 )
    goto LABEL_439;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v44[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v44);
  if ( !v48 )
    goto LABEL_45;
  v49 = *((_DWORD *)v48 + 36) <= 0;
  v37 = 1;
  v239 = *((_DWORD *)v48 + 12);
  if ( v49 )
LABEL_439:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v48 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v48);
LABEL_45:
  v50 = **(_DWORD **)v248;
  if ( !v50 )
    v50 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v45);
  v51 = KfRaiseIrql(2u);
  memset(&v295, 0, sizeof(v295));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v295);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v295);
  }
  v52 = (_QWORD **)(qword_1C01FC540 + 16LL * (v50 & (unsigned int)(dword_1C01FC53C - 1)));
  v53 = *v52;
  if ( *v52 == v52 )
  {
LABEL_441:
    v54 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v54 = v53 - 6;
      if ( *((_DWORD *)v53 - 12) == v50 )
        break;
      v53 = (_QWORD *)*v53;
      if ( v53 == v52 )
        goto LABEL_441;
    }
    _InterlockedIncrement((volatile signed __int32 *)v54 + 8);
  }
  _InterlockedDecrement(&dword_1C01FC550);
  KeLowerIrql(v51);
  if ( !v54 )
    goto LABEL_444;
  v55 = KfRaiseIrql(2u);
  memset(&v296, 0, sizeof(v296));
  _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
  if ( !KeTestSpinLock(v54 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v54 + 18, &v296);
    _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v296);
  }
  v56 = (_QWORD *)v54[20];
  if ( v56 == v54 + 20 )
  {
LABEL_442:
    v57 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v57 = (volatile signed __int32 *)(v56 - 21);
      if ( *((_DWORD *)v56 - 40) == v39 )
        break;
      v56 = (_QWORD *)*v56;
      if ( v56 == v54 + 20 )
        goto LABEL_442;
    }
    _InterlockedIncrement(v57 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
  KeLowerIrql(v55);
  if ( *((int *)v54 + 8) <= 0 )
LABEL_443:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v54[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v54);
  if ( !v57 )
  {
LABEL_444:
    v38 = 0;
    goto LABEL_67;
  }
  v38 = 1;
  v36 = *((_DWORD *)v57 + 12);
  if ( *((int *)v57 + 36) <= 0 )
    goto LABEL_443;
  if ( _InterlockedExchangeAdd(v57 + 36, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)v57 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v57);
    v38 = 1;
  }
LABEL_67:
  if ( v37 )
  {
    if ( !v38 )
    {
      v19 = v233;
      v31 = (unsigned __int64)v248;
      goto LABEL_72;
    }
  }
  else if ( v38 )
  {
    v19 = v233;
    v31 = (unsigned __int64)v248;
    v239 = v36;
LABEL_448:
    if ( !v38 )
      v239 = *(_DWORD *)(v31 + 48);
    goto LABEL_73;
  }
  v19 = v233;
  if ( v239 >= v36 )
  {
    v31 = (unsigned __int64)v248;
    goto LABEL_71;
  }
  v31 = (unsigned __int64)v248;
LABEL_72:
  if ( !v37 )
    goto LABEL_448;
LABEL_73:
  v18 = v243;
  v17 = v234;
LABEL_74:
  v58 = v253;
  if ( v253 && (v253[4] & 0x10) != 0 )
  {
    v138 = v318;
    if ( v19 )
      v138 = 0;
    NetioRetreatNetBufferList(v18, v138, 0LL);
    LOBYTE(v139) = 1;
    v140 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v139);
    NetioAdvanceNetBufferList(v18, v138);
    if ( !v140 )
    {
      v20 = 0LL;
      v238 = 0LL;
      v232 = 0;
      goto LABEL_402;
    }
    v141 = *(_DWORD *)(v18 + 136);
    if ( (v141 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v140 + 136) |= 0x2000000u;
      v141 = *(_DWORD *)(v18 + 136);
    }
    v142 = *(_DWORD *)(v140 + 136);
    if ( (v141 & 0x100000) != 0 )
    {
      v142 |= 0x100000u;
      *(_DWORD *)(v140 + 136) = v142;
      v141 = *(_DWORD *)(v18 + 136);
    }
    if ( (v141 & 0x1000000) != 0 )
      v142 |= 0x1000000u;
    v31 = v318;
    *(_DWORD *)(v140 + 136) = v142 | 0x800000;
    if ( v19 )
      v31 = v19;
    if ( (_DWORD)v31 )
      NetioAdvanceNetBufferList(v140, v31);
    if ( v17 == 17 || v17 == 6 )
    {
      v143 = *(struct _NET_BUFFER **)(v140 + 8);
      v31 = 0LL;
      Storage = 0;
      v237 = 0;
      if ( !a3 && !a4 )
      {
        if ( v143->DataLength < 4 )
        {
LABEL_294:
          v59 = v140;
          v238 = v140;
          v18 = v140;
          v243 = v140;
          goto LABEL_77;
        }
        DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v143, 4u, &Storage, 2u, 0);
        v31 = 0LL;
        if ( DataBuffer )
        {
          a4 = *DataBuffer;
          a3 = DataBuffer[1];
        }
      }
      DataLength = v143->DataLength;
      if ( v17 == 6 )
      {
        v315[0] = 0LL;
        v315[1] = 0LL;
        v316 = 0;
        if ( DataLength < 0x14 )
          goto LABEL_294;
        v196 = (unsigned __int8 *)NdisGetDataBuffer(v143, 0x14u, v315, 1u, 0);
        if ( !v196 )
          goto LABEL_294;
        v197 = 4 * (v196[12] >> 4);
        if ( v143->DataLength < v197 )
          goto LABEL_294;
        v237 = v197;
        v146 = v197;
        if ( !v197 )
          goto LABEL_294;
      }
      else
      {
        v292 = 0LL;
        if ( DataLength < 8 || !NdisGetDataBuffer(v143, 8u, &v292, 1u, 0) )
          goto LABEL_294;
        v146 = 8;
        v237 = 8;
      }
      v147 = v146;
    }
    else
    {
      if ( v17 != 1 && v17 != 58 )
        goto LABEL_294;
      v195 = *(struct _NET_BUFFER **)(v140 + 8);
      v313 = 0LL;
      if ( v195->DataLength < 8 || !NdisGetDataBuffer(v195, 8u, &v313, 1u, 0) )
      {
        v237 = 0;
        goto LABEL_294;
      }
      v237 = 8;
      v147 = 8LL;
    }
    NetioAdvanceNetBufferList(v140, v147);
    goto LABEL_294;
  }
  v59 = v238;
LABEL_77:
  v60 = *(_QWORD *)v240;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v240 + 24LL) - 1) > 1 && !v59 )
  {
    v61 = v318 + v237;
    NetioRetreatNetBufferList(v18, v318 + v237, 0LL);
    LOBYTE(v62) = 1;
    v63 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v62);
    v238 = v63;
    v64 = v63;
    if ( v63 )
    {
      NetioAdvanceNetBufferList(v63, v61);
      v65 = *(_DWORD *)(v18 + 136);
      if ( (v65 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v64 + 136) |= 0x2000000u;
        v65 = *(_DWORD *)(v18 + 136);
      }
      if ( (v65 & 0x100000) != 0 )
      {
        *(_DWORD *)(v64 + 136) |= 0x100000u;
        v65 = *(_DWORD *)(v18 + 136);
      }
      if ( (v65 & 0x1000000) != 0 )
        *(_DWORD *)(v64 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v18, v61);
    if ( !v64 )
    {
      v20 = 0LL;
      v232 = 0;
      goto LABEL_402;
    }
    v18 = v64;
    v243 = v64;
  }
  if ( (*(_BYTE *)(v246 + 16) & 0x10) != 0 && v58 && (v58[4] & 0x10) != 0 )
  {
    v98 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v58, v246, v18, v318, v237, (__int64)&v232);
    v20 = v238;
    goto LABEL_345;
  }
  if ( v241 )
    goto LABEL_401;
  if ( v58 && (v58[4] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)v58) )
  {
    v232 = 0;
    goto LABEL_401;
  }
  v66 = *(_DWORD *)(v246 + 40);
  v67 = 418049;
  v68 = *(_DWORD *)(v60 + 24);
  if ( v17 == 6 && (!v58 || (v58[4] & 0x10) == 0) )
  {
    v72 = v242;
    goto LABEL_237;
  }
  LODWORD(v244) = 0;
  v69 = 1;
  if ( v58 && (*(_DWORD *)(v18 + 136) & 0x100000) != 0 && (v58[4] & 0x10) != 0 )
    v242 = 1;
  v70 = a2;
  if ( a2 == 2 )
  {
    if ( v17 != 1 )
      goto LABEL_98;
  }
  else if ( v17 != 58 || a2 != 23 )
  {
    goto LABEL_98;
  }
  v128 = a16;
  v129 = 0;
  if ( !a16 )
  {
    v129 = 1;
    NetioRetreatNetBufferList(v18, 8LL, 0LL);
    v128 = 0LL;
    v67 = 418049;
  }
  v130 = *(struct _NET_BUFFER **)(v18 + 8);
  v131 = (_DWORD *)v128;
  v314 = 0LL;
  v312 = 0LL;
  if ( v128 )
    goto LABEL_228;
  v70 = a2;
  if ( a2 == 2 )
  {
    if ( v130->DataLength >= 8 )
    {
      v198 = NdisGetDataBuffer(v130, 8u, &v314, 4u, 0);
      goto LABEL_477;
    }
  }
  else if ( v130->DataLength >= 8 )
  {
    v198 = NdisGetDataBuffer(v130, 8u, &v312, 4u, 0);
LABEL_477:
    v131 = v198;
    if ( !v198 )
      goto LABEL_232;
    v67 = 418049;
LABEL_228:
    v132 = *(_BYTE *)v131;
    if ( a2 == 2 )
    {
      if ( ((v132 - 3) & 0xF6) == 0 )
        goto LABEL_231;
      v69 = 0;
      if ( v132 > 0x12u || !_bittest(&v67, v132) )
        goto LABEL_231;
    }
    else
    {
      if ( (unsigned __int8)(v132 - 1) <= 3u )
        goto LABEL_231;
      v69 = 0;
      if ( (unsigned __int8)(v132 + 0x80) > 1u )
        goto LABEL_231;
    }
    LODWORD(v244) = v131[1];
LABEL_231:
    BYTE5(v244) = *((_BYTE *)v131 + 1);
    BYTE4(v244) = v132;
LABEL_232:
    v70 = a2;
  }
  if ( v129 )
  {
    NetioAdvanceNetBufferList(v18, 8LL);
    v70 = a2;
  }
  v17 = v234;
  if ( v69 )
  {
    v72 = 1;
    v242 = 1;
LABEL_237:
    v71 = v240[0];
    goto LABEL_100;
  }
LABEL_98:
  if ( !v58 )
  {
    v72 = 1;
    v242 = 1;
    goto LABEL_237;
  }
  v224 = v66;
  v71 = v240[0];
  WfpAleMatchStatefulEndpoint(
    (_DWORD)v58,
    v70,
    v17,
    v240[0],
    a3,
    (__int64)Buf1,
    a4,
    a9,
    (__int64)&v244,
    v68,
    0,
    v224,
    0LL,
    (__int64)&v258);
  v72 = v242;
LABEL_100:
  v274 = v258;
  WfpUpdateConnectionContext(
    a2,
    v17,
    v71,
    a3,
    Buf1,
    a4,
    (__int64)v58,
    (__int64)&v258,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( v58 )
  {
    if ( *((_DWORD *)v58 + 6) != 6 || (v199 = *((_DWORD *)v58 + 8), (v199 & 0x10) != 0) )
    {
      if ( v258 )
        v247 = v258 + 328;
    }
    else
    {
      if ( (v199 & 0x1000) == 0 )
      {
        memset(&v297, 0, sizeof(v297));
        KeAcquireInStackQueuedSpinLock(v58, &v297);
        while ( *((_DWORD *)v58 + 2) )
          ;
        _m_prefetchw(v58 + 4);
        v200 = *((_DWORD *)v58 + 8);
        do
        {
          v201 = v200;
          v200 = _InterlockedCompareExchange((volatile signed __int32 *)v58 + 8, v200 | 0x1000, v200);
        }
        while ( v201 != v200 );
        v58 = v253;
        if ( (v200 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, v17, 0, 0, 0, 0LL, (__int64)(v253 + 41));
        KeReleaseInStackQueuedSpinLock(&v297);
      }
      v247 = (__int64)(v58 + 41);
    }
  }
  v73 = 14;
  HIDWORD(v74) = 0;
  if ( a2 == 2 )
    LOWORD(v73) = 12;
  v75 = (*(_DWORD *)(v18 + 136) & 0x2000000) == 0;
  v233 = v73;
  if ( !v75 )
  {
    v261 = 0;
    if ( (v22 & 8) != 0 )
    {
      v232 = 0;
      v228 = v73;
LABEL_401:
      v20 = v238;
      goto LABEL_402;
    }
  }
  v76 = SpinLock;
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v58 && (v58[4] & 0x40000000) != 0 )
  {
    v20 = v238;
    v98 = a2;
    v232 = 0;
    v228 = v73;
    goto LABEL_175;
  }
  if ( v72 )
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
      v202 = *((_DWORD *)SpinLock + 8);
      if ( (v202 & 0x10) == 0 && (v202 & 0x1000) == 0 )
        goto LABEL_244;
    }
    v77 = SpinLock + 41;
    v269 = SpinLock + 41;
    if ( SpinLock == (PKSPIN_LOCK)-328LL )
      goto LABEL_244;
  }
  else
  {
    WfpAleGetEpochContext(SpinLock, v31, &v269);
    v77 = v269;
    if ( !v269 )
    {
LABEL_244:
      v79 = 1;
      v229 = 1;
      v80 = 1;
      v235 = 1;
      goto LABEL_122;
    }
  }
  v78 = *((_WORD *)v77 + 36);
  if ( ((v78 - 44) & 0xFFF9) != 0 )
    goto LABEL_244;
  KfdGetLayerCacheEpoch(v78, &v268);
  v74 = KfdIsLayerEmpty(v78);
  if ( !(_DWORD)v74 )
  {
    v74 = *((unsigned int *)v77 + 12);
    if ( v268 != (_DWORD)v74 )
      goto LABEL_244;
  }
  v72 = v242;
LABEL_120:
  v79 = 0;
  v229 = 0;
  if ( v72 )
    goto LABEL_143;
  v80 = v235;
LABEL_122:
  if ( v76 )
  {
    if ( (*((_DWORD *)v76 + 9) & 0x80000) != 0 )
    {
      v229 = 1;
      v235 = v80 | 0x200;
      _InterlockedAnd((volatile signed __int32 *)v76 + 9, 0xFFF7FFFF);
      v58 = v253;
      v76 = SpinLock;
    }
    v81 = 82;
    v82 = 85;
    if ( *((_WORD *)v76 + 20) != 2 )
    {
      v81 = 86;
      v82 = 89;
    }
    if ( v81 <= v82 )
    {
      while ( 1 )
      {
        KfdGetLayerPreclassifyEpoch(v81, &v265);
        if ( v265 != *((_DWORD *)v76 + (v81 - 82) % 4 + 96) )
          break;
        if ( ++v81 > v82 )
          goto LABEL_130;
      }
      v235 |= 0x8000u;
      v229 = 1;
    }
LABEL_130:
    if ( (v76[4] & 0x100000) != 0 || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v247 + 72), &v256) )
      goto LABEL_138;
    v83 = v256;
    v84 = 0;
    v75 = (v76[37] & 1) == 0;
    memset(&v298, 0, sizeof(v298));
    v85 = *((_QWORD *)v248 + 2);
    if ( v75 )
      goto LABEL_250;
    if ( *((_DWORD *)v76 + 76) == v256 && v76[34] == v85 && *((_BYTE *)v76 + 288) && *((_DWORD *)v76 + 76) == v256 )
      goto LABEL_137;
    v135 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &v298);
    while ( *((_DWORD *)v135 + 2) )
      ;
    if ( *((_DWORD *)v76 + 76) != v83 )
    {
LABEL_248:
      KeReleaseInStackQueuedSpinLock(&v298);
      if ( v84 )
      {
LABEL_137:
        v58 = v253;
        v76 = SpinLock;
        v18 = v243;
        v17 = v234;
LABEL_138:
        v79 = v229;
        goto LABEL_139;
      }
      v58 = v253;
      v76 = SpinLock;
LABEL_250:
      v79 = 1;
      v18 = v243;
      v86 = v235 | 2;
      v17 = v234;
      v235 |= 2u;
      v229 = 1;
      goto LABEL_140;
    }
    if ( v76[34] != v85 )
    {
      v167 = (_QWORD *)v76[35];
      if ( !v167 )
        goto LABEL_248;
      while ( *(v167 - 1) != v85 )
      {
        v167 = (_QWORD *)*v167;
        if ( !v167 )
          goto LABEL_248;
      }
    }
    v84 = *((_BYTE *)v76 + 288) != 0;
    goto LABEL_248;
  }
LABEL_139:
  v86 = v235;
LABEL_140:
  HIDWORD(v74) = HIDWORD(v258);
  if ( v258 )
  {
    v74 = *(unsigned __int8 *)(v258 + 500);
    if ( (v74 & 4) != 0 )
    {
      v79 = 1;
      v229 = 1;
      v235 = v86 | 0x100;
    }
  }
LABEL_143:
  if ( v76 )
  {
    if ( v76[39] )
    {
      v74 = TlShimLookupLayerCache(v76, (unsigned __int16)v233, v239);
      v270 = v74;
      v203 = v74;
      if ( v74 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v233, v247 + 16);
        v204 = v76;
        if ( *(_DWORD *)(v247 + 16) == *(_DWORD *)(v203 + 44) )
        {
          v223 = v79;
          v205 = v246;
          if ( (unsigned __int8)TlShimDirectClassify(v76, a3, a4, v246, 0LL, v237, v223, 0, (__int64)&v232) )
          {
            *(_DWORD *)(v18 + 136) |= 0x2000000u;
            TlShimReleaseLayerCache(&v270);
            if ( (unsigned int)IsActionDrop(v232) )
            {
              v206 = v233;
              v20 = v238;
              *(_BYTE *)(v205 + 17) = v22 | 8;
              v98 = a2;
              v228 = v206;
              goto LABEL_175;
            }
            goto LABEL_149;
          }
          v204 = v76;
        }
        TlShimPurgeLayerCache(v204, v203);
        v74 = TlShimReleaseLayerCache(&v270);
      }
    }
  }
  v87 = v247;
  v88 = v233;
  if ( (*(_DWORD *)(v18 + 136) & 0x2000000) != 0 )
  {
    v89 = 0;
    goto LABEL_148;
  }
  v74 = KfdIsLayerEmpty((unsigned __int16)v233);
  if ( (_DWORD)v74 )
  {
    v89 = 0;
    goto LABEL_148;
  }
  if ( v87 )
  {
    v74 = KfdCheckClassifyNeededAndUpdateEpoch(v88, v87 + 16);
    v89 = (unsigned __int8)v74;
    if ( !(_BYTE)v74 )
      goto LABEL_148;
  }
  else
  {
    v89 = 1;
  }
  if ( v245 )
  {
    memset(&v299, 0, sizeof(v299));
    v148 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v149 = (char *)endpointHandleTable + v148;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v148 + 64), &v299);
    v150 = 0;
    if ( *((int *)v149 + 18) >= 0 )
    {
      v151 = v149 + 128;
      do
      {
        while ( *v151 )
          ;
        ++v150;
        v151 += 16;
      }
      while ( v150 <= *((_DWORD *)v149 + 18) );
    }
    v152 = v245;
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)v245 + 68,
            *(_QWORD *)((char *)endpointHandleTable + v148 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v148 + 424) += *(unsigned int *)endpointHandleTable;
      v152[67] = v152[68];
      WfpHashtableInsert((char *)endpointHandleTable + v148 + 384, v152 + 65);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v148 + 384));
      v255 = v152 + 13;
      WfpAleIncrementWaitRefEx(v152 + 13, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v299);
    v74 = v152[68];
    v58 = v253;
    v76 = SpinLock;
    v88 = v233;
    v255 = (KSPIN_LOCK *)v74;
  }
  else
  {
    v255 = 0LL;
  }
LABEL_148:
  *(_DWORD *)(v18 + 136) |= 0x2000000u;
  if ( !v89 )
  {
LABEL_149:
    v90 = a8;
    goto LABEL_150;
  }
  LODWORD(v74) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v74 + 32) )
  {
    v153 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v74 + 3);
    v154 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v74 + 2);
    v257 = v153;
    v262 = v154;
    *((_BYTE *)gPerProcessorContext + 72 * v74 + 32) = 1;
    goto LABEL_314;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v257) )
  {
LABEL_518:
    v228 = v88;
    v232 = 0;
    goto LABEL_401;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v262) )
  {
    v207 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v208 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v209 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v207 < *(_DWORD *)gIncomingValuesLookasideList )
      v209 = v207;
    v210 = *(_QWORD *)(v208 + 8 * v209);
    if ( !*(_BYTE *)(v210 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v208 + 8 * v209));
    ++*(_DWORD *)(v210 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v210) < *(_WORD *)(v210 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v210, v257);
    }
    else
    {
      ++*(_DWORD *)(v210 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v210 + 56))(v257, v210);
    }
    goto LABEL_518;
  }
  v154 = v262;
  v153 = v257;
LABEL_314:
  memset(v154, 0, 0x280uLL);
  LODWORD(v154->Next) |= 4u;
  v155 = v253;
  v156 = v258;
  *((_DWORD *)&v154[2].Next + 2) = v318;
  LODWORD(v154->Next) |= 0x400u;
  *((_DWORD *)&v154[2].Next + 3) = v237;
  if ( v155 )
  {
    if ( v156 || *((_DWORD *)v155 + 6) == 6 && (v155[4] & 0x10) == 0 )
    {
      LODWORD(v154->Next) |= 0x40u;
      HIDWORD(v154->Next) |= 1u;
    }
    if ( *((_DWORD *)v155 + 172) == 1 )
      HIDWORD(v154->Next) |= 0x80000u;
  }
  LODWORD(v154->Next) |= 0x880u;
  v157 = v246;
  v158 = *(_QWORD *)v240;
  LODWORD(v154[5].Next) = ***(_DWORD ***)(*(_QWORD *)v240 + 8LL);
  *((_DWORD *)&v154[17].Next + 2) = *(_DWORD *)(v157 + 20);
  v154[25].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v157 + 56) + 16LL);
  v159 = a9 != 0;
  if ( v229 == 1 )
  {
    v159 |= 0x100u;
    LODWORD(v154->Next) |= 0x400000u;
  }
  if ( v155 && (v155[4] & 0x10) != 0 )
    v159 |= 0x10u;
  v160 = (_SLIST_ENTRY *)v255;
  if ( v255 )
  {
    LODWORD(v154->Next) |= 0x8000u;
    v154[7].Next = v160;
  }
  if ( a2 == 2 )
  {
    if ( v234 != 1 )
      goto LABEL_328;
    if ( BYTE4(v244) > 0x12u )
      goto LABEL_328;
    v168 = 418049;
    if ( !_bittest(&v168, BYTE4(v244)) )
      goto LABEL_328;
  }
  else if ( v234 != 58 || a2 != 23 || (unsigned __int8)(BYTE4(v244) + 0x80) > 1u )
  {
    goto LABEL_328;
  }
  LODWORD(v154->Next) |= 0x8000000u;
  *((_DWORD *)&v154[12].Next + 2) = v244;
LABEL_328:
  if ( v155 )
  {
    v272 = 0LL;
    if ( !v156 || (unsigned __int8)(*(_BYTE *)(v156 + 618) - 1) > 1u )
    {
      if ( !KfdAleAcquireFlowHandleForFlow(v155, v156, &v272) )
      {
        LODWORD(v154->Next) |= 2u;
        v154[2].Next = v272;
        KfdAleReleaseFlowHandleForFlow(v155);
      }
      v158 = *(_QWORD *)v240;
    }
    if ( v156 )
    {
      v161 = *(_BYTE *)(v156 + 501);
      if ( v161 == 1 )
      {
        HIDWORD(v154->Next) |= 0x40u;
        v161 = *(_BYTE *)(v156 + 501);
      }
      if ( v161 == 2 )
        HIDWORD(v154->Next) |= 0x80u;
    }
  }
  v90 = a8;
  v17 = v234;
  v226 = v159;
  v162 = v233;
  LOWORD(AlignOffset) = a4;
  v163 = ProcessInboundTransportLayerClassify(
           (unsigned __int16)v233,
           SpinLock,
           (unsigned int)v234,
           a3,
           AlignOffset,
           &v244,
           v158,
           Buf1,
           v239,
           v248[2],
           a8,
           *(_DWORD *)(*((_QWORD *)v248 + 5) + 20LL),
           *(_DWORD *)(*((_QWORD *)v248 + 5) + 24LL),
           v153,
           v154,
           v243,
           v247,
           v226);
  v232 = v163;
  LODWORD(v163) = HIDWORD(KeGetPcr()[1].LockArray);
  v164 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v163);
  KfdReleaseTerminatingFilters(v262[39].Next);
  if ( v257 == v164[3] )
  {
    *((_BYTE *)v164 + 32) = 0;
  }
  else
  {
    v169 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v170 = *((_QWORD *)gMetadataLookasideList + 4);
    v171 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v169 < *(_DWORD *)gMetadataLookasideList )
      v171 = v169;
    v172 = *(_QWORD *)(v170 + 8 * v171);
    if ( !*(_BYTE *)(v172 + 112) )
      PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v170 + 8 * v171));
    ++*(_DWORD *)(v172 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v172) < *(_WORD *)(v172 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v172, v262);
    }
    else
    {
      ++*(_DWORD *)(v172 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v172 + 56))(v262, v172);
    }
    v173 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v174 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v175 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v173 < *(_DWORD *)gIncomingValuesLookasideList )
      v175 = v173;
    v176 = *(_QWORD *)(v174 + 8 * v175);
    if ( !*(_BYTE *)(v176 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v174 + 8 * v175));
    ++*(_DWORD *)(v176 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v176) < *(_WORD *)(v176 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v176, v257);
    }
    else
    {
      ++*(_DWORD *)(v176 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v176 + 56))(v257, v176);
    }
  }
  v76 = SpinLock;
  v18 = v243;
  if ( v232 != 1 )
  {
    v228 = v162;
    *(_BYTE *)(v157 + 17) = v22 | 8;
    v20 = v238;
    v98 = a2;
    goto LABEL_175;
  }
  v58 = v253;
LABEL_150:
  v91 = 0;
  memset(v317, 0, sizeof(v317));
  v276 = 0;
  v277 = 0;
  v281 = 0LL;
  v285 = 0;
  v287 = 0LL;
  v288 = 0;
  v290 = 0LL;
  v291 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v232 = 1;
  }
  else
  {
    v279 = v76;
    v276 = 0;
    v277 = 0;
    v281 = 0LL;
    v285 = 0;
    v287 = 0LL;
    v288 = 0;
    v290 = 0LL;
    v291 = 0;
    v289 = 1;
    v280 = v246;
    v286 = v17;
    v278 = *(_QWORD *)(v246 + 8);
    v275 = 78;
    v282 = a2;
    v283 = a3;
    v284 = a4;
    if ( v76 )
    {
      if ( *((_DWORD *)v76 + 6) != 6 || (v136 = v76, (v76[4] & 0x10) != 0) )
        v136 = (PKSPIN_LOCK)v76[63];
      if ( v136 && *((_DWORD *)v136 + 172) == 1 )
        v289 = 3;
    }
    v137 = KfdClassify2(&v275, v317);
    if ( !v137 )
    {
      if ( LODWORD(v317[0]) == 4097 )
        v91 = 2 * (BYTE4(v317[3]) & 1);
      else
        v91 = 1;
    }
    v31 = 0LL;
    memset(&v300, 0, sizeof(v300));
    if ( v137 < 0 || LODWORD(v317[0]) == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v300);
      memset(&dword_1C0207EA8, 0, 0x320uLL);
      dword_1C0207EA8 = 1;
      qword_1C0207FB0 = v275;
      qword_1C0207FC0 = v317[2] & 0xFFFFFFFFFFFFLL;
      dword_1C0207FC8 = 5152;
      word_1C0208000 = 16;
      byte_1C0208168 = 1;
      if ( v275 == 78 )
      {
        MarshalInTransportLayerAuditV2(&v275, &dword_1C0207EA8);
      }
      else if ( v275 == 79 )
      {
        MarshalOutTransportLayerAuditV2(&v275, &dword_1C0207EA8);
      }
      KfdAuditEvent(&dword_1C0207EA8);
      KfdDiagnoseEvent(&dword_1C0207EA8, v211, v212, v213);
      if ( gWfpPerProContext )
      {
        v214 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v214 == 4 )
          **v214 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v300);
    }
    v232 = v91;
    if ( v91 != 1 )
    {
      v20 = v238;
      *(_BYTE *)(v246 + 17) = v22 | 8;
      v98 = a2;
      v228 = v233;
      goto LABEL_175;
    }
  }
  if ( v242 )
  {
    v98 = a2;
    goto LABEL_172;
  }
  v92 = (KSPIN_LOCK)v255;
  v93 = v245;
  if ( !v255 )
  {
    if ( v245 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v94 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v95 = (char *)endpointHandleTable + v94 + 64;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v95, &LockHandle);
      v96 = 0;
      if ( *((int *)v95 + 2) >= 0 )
      {
        v97 = v95 + 64;
        do
        {
          while ( *v97 )
            ;
          ++v96;
          v97 += 16;
        }
        while ( v96 <= *((_DWORD *)v95 + 2) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)v93 + 68,
              *(_QWORD *)((char *)endpointHandleTable + v94 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v94 + 424) += *(unsigned int *)endpointHandleTable;
        v93[67] = v93[68];
        WfpHashtableInsert((char *)endpointHandleTable + v94 + 384, v93 + 65);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v94 + 384));
        v255 = v93 + 13;
        WfpAleIncrementWaitRefEx(v93 + 13, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v92 = v93[68];
      v58 = v253;
      v76 = SpinLock;
    }
    else
    {
      v92 = 0LL;
    }
  }
  if ( v17 == 6 && (!v58 || (v58[4] & 0x10) == 0) )
  {
    v98 = a2;
    v215 = 41;
    v303 = v92;
    if ( a2 == 2 )
      v215 = 0;
    v225 = v90;
    v216 = v237;
    v304 = 0LL;
    v305 = 0LL;
    v306 = 0LL;
    v217 = ProcessAleForTcpFastPath(
             (_DWORD)v58,
             v215,
             a2,
             v240[0],
             (__int64)Buf1,
             a3,
             a4,
             0,
             0,
             v318,
             v237,
             (__int64)v248,
             v225,
             0LL,
             v18,
             (__int64)&v303,
             v235,
             a9,
             (__int64)&v247);
    v232 = v217;
    if ( v58 && !(unsigned int)IsActionDrop(v217) )
      v232 = WfpTlShimInspectStreamPacket((_DWORD)v93, a2, a3, a4, v246, 0LL, v216);
    v228 = v233;
    if ( (unsigned int)IsActionDrop(v232) )
    {
      v20 = v238;
      goto LABEL_175;
    }
LABEL_172:
    v100 = v233;
    v228 = v233;
    if ( v76 )
    {
      v228 = v233;
      if ( (v76[4] & 0x100000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v76 + 9, 0x400000u);
        v20 = v238;
        v228 = v100;
LABEL_345:
        v76 = SpinLock;
        goto LABEL_175;
      }
    }
    goto LABEL_174;
  }
  v75 = *((_BYTE *)v76 + 618) == 2;
  v273 = v58;
  v308 = 0LL;
  v266 = 0;
  v309 = 0LL;
  v310 = 0LL;
  if ( v75 )
    v271 = 0LL;
  else
    v271 = v76;
  v98 = a2;
  v307 = v92;
  v99 = ProcessALEForTransportPacket(
          (unsigned int)&v273,
          v17,
          a2,
          a3,
          a4,
          (__int64)&v244,
          (__int64)&v266,
          *(__int64 *)v240,
          (__int64)Buf1,
          v246,
          0LL,
          0LL,
          v18,
          a16,
          1,
          a9,
          1,
          v318,
          v237,
          a8,
          *((_DWORD *)v76 + 66),
          (__int64)v76,
          (__int64)&v307,
          v235,
          (__int64)&v271,
          (__int64)&v247);
  if ( v271 )
  {
    v76 = v271;
    SpinLock = v271;
  }
  if ( v99 == 1 )
  {
    v31 = *((unsigned int *)v273 + 8);
    if ( (v31 & 0x10) == 0 && (v76[21] & 1) == 0 )
      *(_DWORD *)(v18 + 136) |= 0x100000u;
  }
  v232 = v99;
  if ( v99 == 1 )
    goto LABEL_172;
  v228 = v233;
LABEL_174:
  v20 = v238;
LABEL_175:
  if ( v247 )
  {
    if ( v232 == 1 )
    {
      v101 = *(_DWORD *)(v247 + 16);
      v102 = *(_DWORD *)(v247 + 48);
      v103 = *(_WORD *)(v247 + 72);
      v104 = (_QWORD *)WfpNblInfoGet(v18);
      if ( v104 )
      {
        if ( v104 != MmBadPointer )
        {
          v31 = v104[3];
          if ( v31 )
          {
            v218 = IPsecGetSAForTLShimEpoch(v18, v31, 0LL);
            v219 = v218;
            if ( v218 )
            {
              v251 = 0;
              v252 = 0;
              WfpAcquireFastWriteLock(v218 + 984, &v251);
              *(_WORD *)(v219 + 1000) = v228;
              *(_WORD *)(v219 + 992) = v103;
              *(_DWORD *)(v219 + 996) = v102;
              *(_DWORD *)(v219 + 1004) = v101;
              WfpReleaseFastWriteLock(v219 + 984, &v251);
              v31 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  WPP_GLOBAL_Control,
                  v220,
                  v219,
                  v103,
                  v102,
                  v228,
                  v101);
              }
              v98 = a2;
            }
            v20 = v238;
          }
        }
      }
    }
  }
  v105 = v234;
  if ( v232 == 1 && v261 )
  {
    v106 = 41;
    if ( v98 == 2 )
      v106 = 0;
    v232 = IpSecTlPacketsInProcessing(v106, *(__int64 *)v240, (unsigned int *)Buf1, v234, a3, a4, (__int64)v76, a9, v18);
  }
  if ( v258 && *(_BYTE *)(v258 + 618) == 1 && v274 )
    WfpAleDecrementWaitRef(v274 + 104);
  v107 = v76;
  if ( v76 && (v105 != 6 || (v76[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v76 + 618) == 1 )
    {
      v165 = 48;
      if ( a2 != 2 )
        v165 = 50;
      KfdGetLayerCacheEpoch(v165, &v267);
      if ( *((_DWORD *)v76 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     v245,
                     a2,
                     v105,
                     v248,
                     *(__int64 *)v240,
                     a3,
                     Buf1,
                     a4,
                     a9,
                     (__int64)&v244,
                     v165,
                     v267,
                     0,
                     0LL,
                     v18,
                     (__int64)v76,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (PSLIST_ENTRY *)&SpinLock,
                     0LL);
        v76 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v107[27] )
        {
          memset(&v302, 0, sizeof(v302));
          KeAcquireInStackQueuedSpinLock(v107, &v302);
          while ( *((_DWORD *)v107 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v107 + 27);
          KeReleaseInStackQueuedSpinLock(&v302);
          v76 = SpinLock;
        }
      }
    }
    if ( v76 )
    {
      v108 = (char *)v76 + 618;
      if ( *((_BYTE *)v76 + 618) == 2 )
      {
        v133 = v76 + 28;
        v134 = v76[28];
        if ( v134 )
        {
          if ( *(_BYTE *)(v134 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v134);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v134 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v134);
            v76 = SpinLock;
          }
          *v133 = 0LL;
        }
        if ( v76[27] )
        {
          WfpAlepFreePeerTokenInformation(v76 + 27);
          v76[27] = 0LL;
        }
      }
      if ( !*v108 )
      {
        v245 = v76 + 13;
        v109 = *((_BYTE *)v76 + 108);
        do
        {
          v31 = *(unsigned int *)v245;
          v110 = *(_DWORD *)v245 & 3 | (4 * (*(_DWORD *)v245 >> 2) - 4);
          if ( v109 && v110 < 4 )
            v110 |= 2u;
        }
        while ( (_DWORD)v31 != _InterlockedCompareExchange((volatile signed __int32 *)v245, v110, v31) );
        if ( v110 < 4 && (v110 & 3) != 1 )
          ((void (__fastcall *)(KSPIN_LOCK))v245[2])(v245[1]);
      }
    }
  }
  if ( v18 )
    *(_DWORD *)(v18 + 136) &= ~0x800000u;
  if ( v20 )
  {
    v111 = *(_DWORD *)(v20 + 136);
    v112 = v246;
    if ( (v111 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v246 + 8) + 136LL) |= 0x2000000u;
      v111 = *(_DWORD *)(v20 + 136);
    }
    if ( (v111 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v112 + 8) + 136LL) |= 0x100000u;
      v111 = *(_DWORD *)(v20 + 136);
    }
    LOBYTE(v31) = 1;
    *(_DWORD *)(v20 + 136) = v111 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v20, v31);
    if ( v232 == 2 )
      v232 = 0;
  }
  v113 = ListEntry;
  if ( ListEntry )
  {
    v114 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v115 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v116 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( v114 < *(_DWORD *)gRemoteEndpointLookasideList )
      v116 = v114;
    v117 = *(_QWORD *)(v115 + 8 * v116);
    if ( !*(_BYTE *)(v117 + 112) )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v115 + 8 * v116));
    ++*(_DWORD *)(v117 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v117) < *(_WORD *)(v117 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v117, v113);
    }
    else
    {
      ++*(_DWORD *)(v117 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v117 + 56))(v113, v117);
    }
  }
  return v232;
}
