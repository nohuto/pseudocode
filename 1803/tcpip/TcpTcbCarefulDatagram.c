/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0029260
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001EE8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0008280 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00089B0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0009598 (TcpTcbReassemblyAllocateState.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C006A3C8 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpBeginProbeTcbSend @ 0x1C006E344 (TcpBeginProbeTcbSend.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0079C18 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00916C4 (TcpTcbReassemblySetDsack.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0091E90 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0091FCC (TcpTryToStartSynOrRstValidation.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00EF22C (NlppIsReachabilityInformationCurrent.c)
 *     TcpContinueProbeTcbSend @ 0x1C00EF4D8 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00EF5BC (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00F4634 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C00F47B4 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C00F76F4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C00FA7E8 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C00FAF88 (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C00FBE80 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C00FBEDC (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C01015EC (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0103778 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C010379C (OlmSetFirstRcvRoundComplete.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C010ACDC (TcpTcbReassemblyClearDsack.c)
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C010E998 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C010FF24 (TcpSwitchTcbInput.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0110724 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r15
  int v7; // r13d
  bool v8; // zf
  __int64 v10; // rax
  int v11; // ebx
  __int64 v14; // r8
  unsigned __int8 v15; // di
  int v16; // r11d
  unsigned int v17; // r10d
  unsigned int v18; // r12d
  char v19; // bl
  int v21; // eax
  __int64 v22; // r15
  __int64 v23; // rcx
  unsigned int v24; // r14d
  int v25; // eax
  int v26; // edx
  __int64 v27; // rbx
  __int16 v28; // ax
  unsigned __int16 v29; // dx
  ADDRESS_FAMILY v30; // r14
  __int64 v31; // rcx
  ADDRESS_FAMILY v32; // bx
  int v33; // r15d
  __int64 v34; // rdi
  int v35; // ebx
  UCHAR v36; // al
  __int64 v37; // r8
  KSPIN_LOCK *v38; // rcx
  _BYTE *v39; // rdx
  unsigned __int64 v40; // r8
  _BYTE *v41; // r10
  __int64 v42; // rcx
  int v43; // r9d
  __int16 v44; // ax
  __int16 v45; // cx
  __int64 v46; // rdx
  int v47; // edx
  int v48; // eax
  int v49; // ecx
  unsigned int v50; // eax
  int v51; // ebx
  unsigned int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int *v55; // rcx
  unsigned int v56; // ebx
  unsigned int v57; // r9d
  int v58; // r8d
  int v59; // ecx
  unsigned int v60; // ebx
  char *v61; // rcx
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // r8
  char *v64; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v66; // rdx
  __int64 v67; // rax
  unsigned __int64 v68; // rcx
  volatile signed __int32 *v69; // rdx
  volatile signed __int32 *v70; // rcx
  int v71; // r15d
  char v72; // di
  __int64 v73; // r9
  int v74; // r14d
  int v75; // eax
  char v76; // di
  unsigned int v77; // eax
  char *v78; // rcx
  unsigned __int64 v79; // r8
  char v80; // dl
  unsigned __int64 v81; // rax
  __int64 v82; // rdx
  signed __int64 v83; // rdx
  __int64 v84; // rdx
  int v85; // edx
  _QWORD *v86; // rdx
  __int64 v87; // rcx
  int v88; // ebx
  int v89; // r15d
  unsigned int v90; // r14d
  char v91; // r15
  __int64 v92; // rdx
  _QWORD *PoolWithTagPriority; // rax
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r9d
  int v97; // r8d
  __int64 v98; // rax
  ULONG v99; // r14d
  __int64 v100; // rdx
  int v101; // eax
  int v102; // r8d
  int v103; // ecx
  __int64 v104; // rdx
  struct _NET_BUFFER *v105; // rcx
  ULONG v106; // edx
  __int64 v107; // rdx
  int v108; // ecx
  __int64 v109; // r14
  unsigned int v110; // ecx
  __int64 v111; // rdx
  unsigned int v112; // eax
  __int64 v113; // rdx
  int v114; // eax
  __int64 v115; // rcx
  __int64 v116; // rcx
  ADDRESS_FAMILY v117; // r14
  ADDRESS_FAMILY v118; // bx
  int v119; // r15d
  __int64 v120; // rdi
  int v121; // ebx
  UCHAR v122; // al
  __int64 v123; // r8
  int v124; // eax
  char v125; // al
  char **v126; // rcx
  char *v127; // rcx
  char v128; // al
  __int64 v129; // rcx
  ADDRESS_FAMILY v130; // r14
  ADDRESS_FAMILY v131; // bx
  int v132; // r15d
  __int64 v133; // rdi
  int v134; // ebx
  UCHAR v135; // al
  __int64 v136; // r8
  char v137; // di
  int v138; // r8d
  unsigned int v140; // edx
  __int64 v141; // r15
  unsigned int v142; // r14d
  int v143; // r13d
  __int64 v144; // rcx
  int v145; // edx
  int v146; // eax
  __int64 v147; // rbx
  __int16 v148; // ax
  unsigned __int16 v149; // dx
  __int64 v150; // r8
  unsigned __int64 v151; // rcx
  char *v152; // rcx
  unsigned __int64 v153; // rdx
  char *v154; // rcx
  unsigned __int64 v155; // rax
  int v156; // eax
  unsigned int v157; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v159; // r14
  KSPIN_LOCK v160; // rbx
  KSPIN_LOCK *v161; // rdi
  KSPIN_LOCK v162; // rbx
  LARGE_INTEGER v163; // rax
  LARGE_INTEGER v164; // r9
  __int64 v165; // r11
  LARGE_INTEGER v166; // rcx
  unsigned __int64 v167; // r8
  unsigned __int16 v168; // ax
  unsigned __int16 v169; // ax
  unsigned int *v170; // r15
  KSPIN_LOCK v171; // rax
  KSPIN_LOCK v172; // rbx
  KSPIN_LOCK *v173; // rdi
  LARGE_INTEGER v174; // rax
  LARGE_INTEGER v175; // r9
  __int64 v176; // r11
  LARGE_INTEGER v177; // rcx
  unsigned __int64 v178; // r8
  unsigned __int16 v179; // ax
  unsigned __int16 v180; // cx
  unsigned int v181; // ecx
  int v183; // r8d
  unsigned int v184; // edx
  unsigned int v185; // ebx
  unsigned __int128 v186; // rax
  int v187; // edi
  int v188; // ecx
  unsigned __int64 v189; // r8
  __int64 v190; // r14
  unsigned int v191; // edx
  unsigned int v192; // eax
  unsigned int v193; // ecx
  unsigned int *v194; // rcx
  int v195; // eax
  unsigned __int64 v196; // rdx
  __int64 v197; // rax
  unsigned __int64 v198; // rcx
  __int64 v199; // rcx
  __int64 v200; // r15
  volatile signed __int32 *v201; // rdx
  volatile signed __int32 *v202; // r9
  volatile signed __int32 *v203; // rcx
  unsigned int v204; // edx
  unsigned int v205; // eax
  unsigned int v206; // ecx
  unsigned int *v207; // rcx
  char v208; // r10
  unsigned int v209; // ebx
  unsigned __int8 v210; // al
  unsigned int v211; // r8d
  unsigned int v212; // ecx
  unsigned int v213; // r9d
  int v214; // edx
  unsigned __int8 v215; // dl
  unsigned int v216; // r11d
  unsigned int v217; // ecx
  unsigned int v218; // r9d
  int v219; // eax
  char v220; // r11
  unsigned int *v222; // r15
  char v223; // al
  char v224; // al
  unsigned int v225; // edx
  unsigned int v226; // ecx
  bool v227; // cc
  bool v228; // bl
  unsigned int v229; // ecx
  int v230; // eax
  _DWORD *v231; // rcx
  int v232; // ecx
  unsigned __int64 v233; // rcx
  char *v234; // rax
  unsigned __int64 v235; // rcx
  unsigned __int64 v236; // rdx
  __int16 v237; // ax
  unsigned int v238; // ebx
  char *v239; // rcx
  unsigned __int64 v240; // rax
  int v241; // eax
  unsigned int v242; // ecx
  __int16 v243; // cx
  unsigned int v244; // r15d
  unsigned __int64 v245; // rbx
  KSPIN_LOCK *v246; // rdi
  KSPIN_LOCK v247; // rbx
  __int64 v248; // rcx
  int v249; // r13d
  unsigned __int64 v250; // rbx
  __int64 v251; // rdi
  __int64 v252; // r15
  __int64 v253; // rcx
  ADDRESS_FAMILY v254; // r14
  ADDRESS_FAMILY v255; // bx
  int v256; // r13d
  __int64 v257; // rdi
  int v258; // ebx
  UCHAR v259; // al
  __int64 v260; // rdx
  int v261; // ebx
  __int16 v262; // ax
  bool v263; // al
  __int64 *v264; // rcx
  __int16 v265; // r10
  __int16 v266; // r9
  int v267; // eax
  __int64 v268; // r8
  __int64 v269; // r11
  __int64 v270; // rcx
  __int64 *v271; // rdx
  __int64 v272; // rax
  int v273; // edx
  int v274; // r9d
  __int16 v275; // r15
  __int64 v276; // r14
  __int16 v277; // ax
  PRTL_DYNAMIC_HASH_TABLE *v278; // rdi
  PKSPIN_LOCK v279; // rbx
  int v280; // edx
  _DWORD *v281; // rcx
  __int16 v282; // bx
  __int16 v283; // r15
  __int64 v284; // rdi
  PRTL_DYNAMIC_HASH_TABLE *v285; // r14
  PKSPIN_LOCK v286; // rbx
  int v287; // edx
  _DWORD *v288; // rcx
  __int16 v289; // bx
  __int64 v290; // r8
  __int16 v291; // ax
  __int64 v292; // rbx
  signed __int32 v293; // ecx
  unsigned int *v294; // rax
  PKSPIN_LOCK v295; // rbx
  unsigned int v296; // edi
  __int64 CompartmentUnderLock; // rdi
  __int16 v298; // r15
  unsigned __int16 v299; // dx
  int v300; // eax
  unsigned __int16 v301; // cx
  _QWORD *v302; // rbx
  unsigned __int16 v303; // di
  __int64 ConnectionTuple; // rdi
  KIRQL v305; // bl
  ADDRESS_FAMILY v306; // cx
  ADDRESS_FAMILY *v307; // r10
  UCHAR v308; // al
  int v309; // r8d
  __int64 v310; // r9
  __int64 v311; // r10
  unsigned int v312; // r8d
  __int64 v313; // r9
  __int64 v314; // rax
  __int64 v315; // rbx
  unsigned __int64 v316; // rdx
  __int64 v317; // r15
  __int64 v318; // rcx
  ADDRESS_FAMILY v319; // r14
  ADDRESS_FAMILY v320; // bx
  int v321; // r12d
  __int64 v322; // rdi
  int v323; // ebx
  UCHAR v324; // al
  __int64 v325; // rdx
  int v326; // r14d
  unsigned __int64 v327; // rax
  int v328; // ebx
  __int64 v329; // rax
  int v330; // ecx
  __int64 v331; // rdx
  __int64 v332; // rax
  int v333; // ecx
  __int64 v334; // rdx
  _QWORD *v335; // rcx
  __int64 v336; // rdx
  int v337; // r14d
  int v338; // eax
  __int64 v339; // rdx
  unsigned int v340; // ecx
  char v341; // r8
  unsigned int v342; // eax
  unsigned int v343; // edx
  unsigned int v344; // ecx
  char v345; // al
  bool v346; // al
  __int64 v347; // r9
  __int64 v348; // r8
  unsigned __int64 v349; // rcx
  unsigned int *v350; // rax
  __int64 v351; // rcx
  _QWORD *v352; // rcx
  unsigned int v353; // eax
  __int64 v354; // rdx
  __int64 v355; // rdi
  int v356; // ebx
  KSPIN_LOCK *v357; // rdx
  unsigned int *v358; // r15
  unsigned int v359; // ecx
  int v360; // eax
  _QWORD *v361; // rcx
  _QWORD *v362; // rdx
  _QWORD *v363; // rcx
  _QWORD *v364; // rdx
  unsigned int *v365; // rax
  int v366; // edi
  _QWORD *v367; // r8
  _QWORD *v368; // r9
  unsigned int v369; // ebx
  char *v370; // rcx
  unsigned __int64 v371; // rax
  _QWORD *v372; // rax
  __int64 v373; // rcx
  int v374; // ecx
  int v375; // edx
  bool v376; // r15
  bool v377; // r14
  int v378; // ecx
  bool v379; // bl
  int v380; // ecx
  unsigned int v381; // ebx
  char *v382; // rcx
  unsigned __int64 v383; // r8
  char *v384; // rcx
  unsigned __int64 v385; // rax
  __int64 v386; // rcx
  int v387; // ecx
  int v389; // ecx
  int v390; // edx
  __int64 *v391; // rbx
  int v392; // ecx
  int v393; // edx
  int v394; // ecx
  int v395; // edx
  __int64 *v396; // rcx
  __int64 **v397; // rax
  __int64 v398; // rax
  __int64 v399; // rax
  __int64 v400; // rcx
  _QWORD *v401; // rax
  __int64 v402; // rcx
  char v403; // al
  unsigned int v404; // ecx
  unsigned int v405; // ebx
  int v406; // r13d
  char v407; // al
  unsigned int v408; // r10d
  __int64 v409; // rdx
  int v410; // eax
  int v411; // ecx
  __int16 v412; // r12
  __int16 v413; // r14
  char *v414; // rdi
  PKSPIN_LOCK v415; // rbx
  int v416; // edx
  _DWORD *v417; // rcx
  __int16 v418; // bx
  __int64 v419; // r15
  int v420; // ecx
  __int64 v421; // rbx
  KSPIN_LOCK *v422; // r14
  int v423; // ecx
  char v424; // r12
  unsigned int v425; // ecx
  unsigned __int64 v426; // rbx
  KSPIN_LOCK *v427; // rdi
  KSPIN_LOCK v428; // rbx
  unsigned __int64 v429; // rbx
  __int16 v430; // ax
  int v431; // eax
  KSPIN_LOCK v432; // r15
  __int16 v433; // cx
  int v434; // eax
  __int64 v435; // rcx
  __int64 v436; // rax
  LARGE_INTEGER v437; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v439; // r8d
  PDEVICE_OBJECT v440; // rcx
  __int64 v441; // r9
  __int64 v442; // rdx
  __int64 v443; // r9
  __int16 v444; // ax
  unsigned __int16 v445; // dx
  int v447; // eax
  char *v448; // rax
  unsigned __int64 v449; // rdx
  unsigned __int64 v450; // r8
  char *v451; // rcx
  unsigned __int64 v452; // rax
  int v453; // ecx
  __int64 v454; // rdx
  __int64 v455; // [rsp+20h] [rbp-E0h]
  int v456; // [rsp+20h] [rbp-E0h]
  int v457; // [rsp+20h] [rbp-E0h]
  int v458; // [rsp+20h] [rbp-E0h]
  int v459[2]; // [rsp+28h] [rbp-D8h]
  int v460; // [rsp+28h] [rbp-D8h]
  int v461; // [rsp+28h] [rbp-D8h]
  int v462; // [rsp+28h] [rbp-D8h]
  int v463; // [rsp+28h] [rbp-D8h]
  int v464; // [rsp+28h] [rbp-D8h]
  int v465; // [rsp+28h] [rbp-D8h]
  int v466; // [rsp+28h] [rbp-D8h]
  int v467; // [rsp+28h] [rbp-D8h]
  int v468[2]; // [rsp+28h] [rbp-D8h]
  int v469[2]; // [rsp+28h] [rbp-D8h]
  int v470; // [rsp+28h] [rbp-D8h]
  int v471; // [rsp+28h] [rbp-D8h]
  int v472[2]; // [rsp+30h] [rbp-D0h]
  int v473; // [rsp+30h] [rbp-D0h]
  int v474; // [rsp+30h] [rbp-D0h]
  int v475; // [rsp+30h] [rbp-D0h]
  __int64 v476; // [rsp+38h] [rbp-C8h]
  char v477; // [rsp+38h] [rbp-C8h]
  char v478; // [rsp+38h] [rbp-C8h]
  char v479; // [rsp+38h] [rbp-C8h]
  char v480[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v481; // [rsp+74h] [rbp-8Ch]
  unsigned int *v482; // [rsp+78h] [rbp-88h]
  int v483; // [rsp+80h] [rbp-80h]
  _DWORD *v484; // [rsp+88h] [rbp-78h]
  char v485; // [rsp+90h] [rbp-70h]
  unsigned int v486; // [rsp+94h] [rbp-6Ch]
  __int64 v487; // [rsp+98h] [rbp-68h]
  unsigned int v488; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v489; // [rsp+A4h] [rbp-5Ch]
  __int64 v490; // [rsp+A8h] [rbp-58h]
  unsigned int v491; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v492; // [rsp+B8h] [rbp-48h]
  _QWORD *v493; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v494; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v495; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v496; // [rsp+D8h] [rbp-28h]
  __int64 v497; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v498; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v499; // [rsp+F0h] [rbp-10h]
  unsigned int v500; // [rsp+F8h] [rbp-8h]
  _DWORD v501[3]; // [rsp+FCh] [rbp-4h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER v503; // [rsp+110h] [rbp+10h] BYREF
  __int128 v504; // [rsp+118h] [rbp+18h] BYREF
  __int128 v505; // [rsp+128h] [rbp+28h]
  _BYTE *v506; // [rsp+138h] [rbp+38h]
  __int16 Argument2[2]; // [rsp+140h] [rbp+40h] BYREF
  int v508; // [rsp+144h] [rbp+44h]
  int v509; // [rsp+148h] [rbp+48h]
  __int64 v510; // [rsp+150h] [rbp+50h]
  __int64 v511; // [rsp+158h] [rbp+58h]
  __int16 v512; // [rsp+160h] [rbp+60h]
  __int16 v513; // [rsp+162h] [rbp+62h]
  int v514; // [rsp+164h] [rbp+64h]
  int v515; // [rsp+168h] [rbp+68h]
  int v516; // [rsp+16Ch] [rbp+6Ch]
  struct _KLOCK_QUEUE_HANDLE v517; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v518; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v519; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v520; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v521; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v523; // [rsp+200h] [rbp+100h] BYREF
  char v524[24]; // [rsp+220h] [rbp+120h] BYREF
  char v525; // [rsp+238h] [rbp+138h] BYREF
  char v526; // [rsp+254h] [rbp+154h] BYREF
  _QWORD v527[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v528[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v529[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v530[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v531[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v532[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v533[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v534[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v535[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v536[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v537[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v538[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v539[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v540[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v541[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v542[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v543[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v544[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v545[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v546[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v547[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v548[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v549[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v550[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v551[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v552[2]; // [rsp+400h] [rbp+300h] BYREF
  char v553; // [rsp+410h] [rbp+310h] BYREF

  v6 = a5;
  v485 = 0;
  v7 = 0;
  v8 = *(_DWORD *)(a2 + 108) == 2;
  v10 = *(_QWORD *)a3;
  v11 = a1;
  v492 = a4;
  v487 = a3;
  v14 = *(_QWORD *)(a3 + 24);
  v496 = a1;
  v15 = *(_BYTE *)(a3 + 48);
  v16 = *(_DWORD *)(a3 + 36);
  v17 = *(_DWORD *)(a3 + 44);
  v18 = *(_DWORD *)(a3 + 32);
  v490 = v10;
  LODWORD(v10) = *(_DWORD *)(a3 + 40);
  v480[0] = v15;
  v482 = a5;
  v484 = a6;
  v491 = 0;
  v497 = v14;
  v483 = v16;
  v481 = v17;
  v488 = v10;
  if ( v8 )
  {
    v19 = v15 & 0x10;
    if ( (v15 & 0x10) != 0 && (v16 - *(_DWORD *)(a2 + 124) <= 0 || v16 - *(_DWORD *)(a2 + 132) > 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v15 & 4) == 0 )
        TcpResetSend(
          v497,
          v496,
          *(_QWORD *)(v490 + 32),
          *(_QWORD *)(v490 + 24),
          *(_DWORD *)(v490 + 20),
          *(_BYTE *)(v490 + 16) & 1);
      goto LABEL_1035;
    }
    if ( (v15 & 4) != 0 )
    {
      if ( !v19 )
      {
        *a6 = 8;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        return 0;
      }
      if ( (*(_BYTE *)(a2 + 611) & 0x10) != 0 || *(_BYTE *)(a2 + 568) == *(_BYTE *)(a2 + 605) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
          && (dword_1C01E9F14 & 0x2000) != 0 )
        {
          v30 = 23;
          v31 = *(_QWORD *)(a2 + 16);
          v32 = 23;
          v33 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
          if ( !v33 )
          {
            v32 = *(_WORD *)(v31 + 24);
            v30 = v32;
          }
          v34 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v31 + 24),
                  v33 != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                  *(_WORD *)(a2 + 114));
          v547[0] = a2;
          v547[1] = 0LL;
          v35 = SOCKADDR_SIZE(v32);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 16),
            (unsigned __int8)v33,
            **(_QWORD **)(a2 + 24),
            *(unsigned __int16 *)(a2 + 112));
          v36 = SOCKADDR_SIZE(v30);
          McTemplateK0pqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)v547,
            a2,
            v36,
            v37,
            v35,
            v34,
            0,
            0);
        }
        *(_DWORD *)(a2 + 116) |= 0x200u;
        TcpAbortTcbDelivery(a2, 3221226038LL);
      }
      else
      {
        if ( (unsigned __int16)(((*(_WORD *)(a2 + 122) >> 1) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18LL);
          ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
        }
        v21 = *(_DWORD *)(a2 + 620);
        if ( (v21 & 0x4000) != 0 )
          *(_DWORD *)(a2 + 620) = v21 & 0xFFFE3FFF;
        v22 = *a5;
        v23 = *(_QWORD *)(a2 + 56);
        v24 = v482[1];
        v25 = v24 + 500;
        if ( v24 + 500 != *(_DWORD *)(a2 + 812) )
        {
          if ( v24 == -500 )
            v25 = 1;
          *(_DWORD *)(a2 + 812) = v25;
          v26 = *(_DWORD *)(a2 + 808);
          if ( !v26 || v25 - v26 < 0 )
          {
            v27 = TcpGetAndWriteLockPartitionAtDpcLevel(v23, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v27 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v27 + 24), v24);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v27 + 24), a2 + 792) )
              TcpPartitionUpdateNextExpirationTick(v27, *(unsigned int *)(a2 + 808));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v28 = TimerTable[51 * v22 + 4];
          v29 = v28 - 1;
          if ( !v28 )
            v29 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
          {
            v548[1] = 0LL;
            v548[0] = a2;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v22 + v29,
              (unsigned int)v548,
              a2,
              0,
              244,
              v22,
              TimerTable[51 * v22 + 3],
              TimerTable[51 * v22 + 2],
              TimerTable[51 * v22 + 5 + v29],
              TimerTable[51 * v22 + 8 + v29]);
          }
        }
      }
      *v484 = 10;
      goto LABEL_45;
    }
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v484 = 9;
      return 0;
    }
    v39 = (_BYTE *)(v14 + 20);
    v40 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    v506 = 0LL;
    v41 = 0LL;
    v504 = 0LL;
    v505 = 0LL;
    if ( (unsigned __int64)v39 < v40 )
    {
      while ( *v39 == 1 )
      {
        v42 = 1LL;
LABEL_72:
        v39 += v42;
        if ( (unsigned __int64)v39 >= v40 )
          goto LABEL_73;
      }
      switch ( *v39 )
      {
        case 0:
          break;
        case 2:
          if ( v40 - (unsigned __int64)v39 >= 4 && v39[1] == 4 )
          {
            *(_QWORD *)&v504 = v39;
            v42 = 4LL;
            goto LABEL_72;
          }
          break;
        case 3:
          if ( v40 - (unsigned __int64)v39 >= 3 && v39[1] == 3 )
          {
            *((_QWORD *)&v504 + 1) = v39;
            v42 = 3LL;
            goto LABEL_72;
          }
          break;
        case 4:
          if ( v40 - (unsigned __int64)v39 >= 2 && v39[1] == 2 )
          {
            *(_QWORD *)&v505 = v39;
            v42 = 2LL;
            goto LABEL_72;
          }
          break;
        case 8:
          if ( v40 - (unsigned __int64)v39 >= 0xA && v39[1] == 10 )
          {
            *((_QWORD *)&v505 + 1) = v39;
            v42 = 10LL;
            goto LABEL_72;
          }
          break;
        case 0x22:
          v43 = (unsigned __int8)v39[1];
          if ( v40 - (unsigned __int64)v39 >= (unsigned int)(v43 + 2) && (unsigned __int8)(v43 - 2) <= 0x10u )
          {
            v42 = (unsigned __int8)v43;
            v41 = v39;
            goto LABEL_72;
          }
          break;
        default:
          if ( v40 - (unsigned __int64)v39 >= 2 )
          {
            v42 = (unsigned __int8)v39[1];
            if ( (__int64)(v40 - (_QWORD)v39) >= v42 && (unsigned __int8)v42 >= 2u )
              goto LABEL_72;
          }
          break;
      }
LABEL_73:
      v6 = v482;
      v506 = v41;
    }
    if ( v19 && v41 && v41[1] == 2 )
    {
      v44 = (*(_WORD *)(a2 + 122) >> 1) & 0x1F;
      if ( v44 && v44 != 19 )
        TcpTcbChangeFastopenState(a2, 22LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        v497,
        v496,
        *(_QWORD *)(v490 + 32),
        *(_QWORD *)(v490 + 24),
        *(_DWORD *)(v490 + 20),
        *(_BYTE *)(v490 + 16) & 1);
      *v484 = 29;
      return 0;
    }
    ++v18;
    v45 = (*(_WORD *)(a2 + 122) >> 1) & 0x1F;
    *(_DWORD *)(a2 + 344) = v18;
    *(_DWORD *)(a2 + 356) = v18;
    if ( v45 == 5 && v19 && (v46 = *(unsigned int *)(a2 + 124), v16 == (_DWORD)v46 + 1) )
    {
      if ( !v41 )
      {
        TcpTcbChangeFastopenState(a2, 15LL);
        ++*(_DWORD *)(((unsigned __int64)*v6 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
        TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL);
        v46 = *(unsigned int *)(a2 + 124);
      }
      TcpUpdateTcbSend(a2, v46);
    }
    else if ( v45 == 4 && !v41 )
    {
      TcpTcbChangeFastopenState(a2, 20LL);
    }
    LOBYTE(v40) = 1;
    TcpApplySynOptionsToTcb(a2, (unsigned int)&v504, v40, v15, 0LL, 0, *v6);
    if ( !v19 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v543[1] = 0LL;
        v461 = *(_DWORD *)(a2 + 128);
        v543[0] = a2;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v47, (unsigned int)v543, 2, 3, v461, a2);
      }
      v75 = *(_DWORD *)(a2 + 620);
      v76 = v15 & 0xC0;
      *(_DWORD *)(a2 + 108) = 3;
      if ( (v75 & 0x4000) != 0 && v76 == -64 )
        v7 = 0x4000;
      v77 = v7 | v75 & 0xFFFFBFFF;
      *(_DWORD *)(a2 + 620) = v77;
      if ( (v77 & 0x4000) != 0 )
        *(_DWORD *)(a2 + 620) = v77 & 0xFFFE7FFF | 0x8000;
      TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
      if ( TcpTcbSend(a2, 2u, *v6, v6[1]) )
      {
        if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
          TcpTcbDelay(a2, *v6);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      *v484 = 12;
      return 0;
    }
    v48 = *(_DWORD *)(a2 + 620);
    if ( (v48 & 0x4000) == 0 || (v49 = 0x4000, (v15 & 0xC0) != 0x40) )
      v49 = 0;
    v50 = v49 | v48 & 0xFFFFBFFF;
    *(_DWORD *)(a2 + 620) = v50;
    if ( (v50 & 0x4000) != 0 )
      *(_DWORD *)(a2 + 620) = v50 & 0xFFFE7FFF;
    v51 = v483;
    if ( (*(_BYTE *)(a2 + 122) & 0x3E) == 0xA && v483 - *(_DWORD *)(a2 + 124) - 1 > 0 )
    {
      TcpTcbChangeFastopenState(a2, 7LL);
      ++*(_DWORD *)(((unsigned __int64)*v6 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 80);
    }
    TcpDequeueTcbSend((int *)a2, v51, *((__int64 *)&v505 + 1), &v498, &v495, *v6, v6[1]);
    v52 = v488;
    v53 = v488;
    v54 = *(_DWORD *)(a2 + 152);
    v227 = v488 <= v54;
    *(_DWORD *)(a2 + 148) = v488;
    if ( v227 )
      v53 = v54;
    *(_DWORD *)(a2 + 140) = v18;
    v8 = (*(_BYTE *)(a2 + 592) & 0x10) == 0;
    *(_DWORD *)(a2 + 152) = v53;
    if ( !v8 )
    {
      v55 = *(unsigned int **)(*(_QWORD *)(a2 + 696) + 32LL);
      if ( *v55 > v52 )
        *v55 = v52;
    }
    if ( (*(_DWORD *)(a2 + 620) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v546[1] = 0LL;
      v460 = *(_DWORD *)(a2 + 128);
      v546[0] = a2;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v52, (unsigned int)v546, 2, 4, v460, a2);
    }
    v8 = (*(_BYTE *)(a2 + 610) & 8) == 0;
    *(_DWORD *)(a2 + 108) = 4;
    v56 = *v6;
    v57 = v6[1];
    if ( v8 )
    {
      if ( (*(_DWORD *)(a2 + 620) & 0x400) != 0 )
        TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
    }
    else
    {
      v58 = *(_DWORD *)(a2 + 580);
      *(_BYTE *)(a2 + 570) = 0;
      TcpStartTimerTcbAndTraceInternal(a2, 4, v58, v57, v56, 4);
      if ( (*(_DWORD *)(a2 + 620) & 0x80u) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 688)) )
      {
        *(_DWORD *)(a2 + 116) |= 0x80000u;
        TcpTcbDelay(a2, v56);
      }
    }
    *(_DWORD *)(a2 + 620) &= ~0x400u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v459[0] = v18;
      v544[1] = 0LL;
      v544[0] = a2;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)v544,
        a2,
        v481,
        *(_QWORD *)v459);
    }
    if ( *(_QWORD *)(a2 + 288) )
    {
      *(_WORD *)(a2 + 618) |= 0x1000u;
      v59 = 0x10000;
    }
    else
    {
      v59 = 0x8000;
    }
    *(_DWORD *)(a2 + 116) |= v59;
    v60 = *v6;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
      v61 = (char *)qword_1C01ECB90;
      v62 = a2 + 520;
      *(_DWORD *)(a2 + 116) |= 0x2000000u;
      v63 = (unsigned __int64)v60 << 6;
      v64 = &v61[v63];
      *(_QWORD *)(a2 + 520) = 0LL;
      if ( *((_QWORD *)v64 + 1) )
      {
        **((_QWORD **)v64 + 2) = v62;
        v64 = (char *)qword_1C01ECB90 + v63;
      }
      else
      {
        *((_QWORD *)v64 + 1) = v62;
      }
      *((_QWORD *)v64 + 2) = v62;
      if ( !*(_DWORD *)v64 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v60, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v60);
      }
      v15 = v480[0];
    }
    v66 = (unsigned __int64)*v6 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v66 + 16);
    v67 = *(_QWORD *)(a2 + 16);
    if ( *(_BYTE *)(v67 + 162) )
    {
      v68 = v66 + *(_QWORD *)(v67 + 128);
      if ( (*(_DWORD *)(a2 + 620) & 0x4000) != 0 )
        ++*(_DWORD *)(v68 + 112);
      else
        ++*(_DWORD *)(v68 + 116);
    }
    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
    else
      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
    v69 = v498;
    if ( v498 != (volatile signed __int32 *)v495 )
    {
      do
      {
        v70 = v69;
        v69 = *(volatile signed __int32 **)v69;
        if ( _InterlockedExchangeAdd(v70 + 15, 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)a4 = v70;
          *(_QWORD *)a4 = **(_QWORD **)a4;
        }
      }
      while ( v69 != (volatile signed __int32 *)v495 );
      v15 = v480[0];
    }
    **(_QWORD **)a4 = 0LL;
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || (v8 = v481 == 1, v71 = v481 - 1, --v481, v8) )
    {
LABEL_45:
      v38 = (KSPIN_LOCK *)a2;
LABEL_46:
      KeReleaseSpinLockFromDpcLevel(v38);
      return 0;
    }
    v72 = v15 & 0xFD;
    v480[0] = v72;
    v74 = TcpExpectedReceiveNext(a2);
    goto LABEL_777;
  }
  if ( !*(_BYTE *)(a3 + 49) )
  {
    v78 = (char *)(v14 + 20);
    v79 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    *(_QWORD *)(a3 + 8) = 0LL;
    for ( *(_QWORD *)(a3 + 16) = 0LL; (unsigned __int64)v78 < v79; v78 += v82 )
    {
      v80 = *v78;
      if ( *v78 == 1 )
      {
        v82 = 1LL;
      }
      else
      {
        if ( !v80 )
          break;
        v81 = v79 - (_QWORD)v78;
        if ( v80 == 5 )
        {
          if ( v81 < 2 )
            break;
          v83 = (unsigned __int8)v78[1];
          if ( (__int64)(v79 - (_QWORD)v78) < v83 || (unsigned __int8)v83 < 2u || (((_BYTE)v83 - 2) & 7) != 0 )
            break;
          *(_QWORD *)(a3 + 16) = v78;
          v82 = (unsigned __int8)v78[1];
        }
        else if ( v80 == 8 )
        {
          if ( v81 < 0xA || v78[1] != 10 )
            break;
          *(_QWORD *)(a3 + 8) = v78;
          v82 = 10LL;
        }
        else
        {
          if ( v81 < 2 )
            break;
          v82 = (unsigned __int8)v78[1];
          if ( (__int64)(v79 - (_QWORD)v78) < v82 || (unsigned __int8)v82 < 2u )
            break;
        }
      }
    }
  }
  v73 = *(unsigned __int8 *)(a2 + 609);
  if ( (v73 & 0x10) != 0 && (v15 & 4) == 0 )
  {
    v84 = *(_QWORD *)(v487 + 8);
    if ( v84 )
    {
      if ( a5[1] - *(_DWORD *)(a2 + 548) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v84 + 2)) - *(_DWORD *)(v487 + 56) - *(_DWORD *)(a2 + 544)) < 0 )
      {
        LOBYTE(v84) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v84, 2u);
        *v484 = 13;
        return 0;
      }
    }
  }
  if ( (v15 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
  {
    v85 = *(_DWORD *)(a2 + 344);
    if ( (v15 & 0x17) == 2 )
    {
      if ( (int)(v18 - v85 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 360) - v85) > 0 )
      {
        TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
        if ( TcpTcbSend(a2, 2u, *a5, a5[1]) )
        {
          if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
            TcpTcbDelay(a2, *a5);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        *v484 = 15;
        return 0;
      }
      if ( v18 == v85 - 1 )
        goto LABEL_194;
    }
    else
    {
      if ( (int)(v18 - v85 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 360) - v85) > 0 )
      {
LABEL_194:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E9D30);
        *v484 = 14;
        return 0;
      }
      if ( (v15 & 0x12) == 0x12
        && (v16 - *(_DWORD *)(a2 + 124) <= 0 || v16 - *(_DWORD *)(a2 + 132) > 0 || (*(_DWORD *)(a2 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E9D30);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
        {
          McTemplateK0qqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C01E9D30,
            0);
        }
        *v484 = 14;
        return 0;
      }
    }
  }
  if ( !*(_DWORD *)(a2 + 360) )
  {
    v113 = *(unsigned int *)(a2 + 344);
    if ( v18 != (_DWORD)v113 )
    {
      if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v113 )
      {
        if ( (v15 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        else
        {
          LOBYTE(v113) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, v113, 2u);
        }
        *v484 = 18;
        return 0;
      }
      v18 = *(_DWORD *)(a2 + 344);
    }
    if ( !v17 )
      goto LABEL_294;
    v114 = *(_DWORD *)(a2 + 620);
    if ( (v114 & 0x4000) != 0 && *(_BYTE *)(v487 + 50) )
      *(_DWORD *)(a2 + 620) = v114 | 0x8000;
    v15 &= 0xFCu;
    v481 = 0;
    v480[0] = v15;
    if ( (v15 & 4) != 0 )
      goto LABEL_294;
    *(_DWORD *)(a2 + 116) |= 0x8000u;
    TcpTcbDelay(a2, *a5);
LABEL_293:
    v16 = v483;
LABEL_294:
    v109 = v490;
    goto LABEL_295;
  }
  v86 = *(_QWORD **)(a2 + 480);
  if ( v86 )
    v87 = v86[4] + v86[9] + v86[10] - v86[11];
  else
    LODWORD(v87) = 0;
  v88 = *(_DWORD *)(a2 + 344)
      + v87
      + *(_DWORD *)(a2 + 408)
      + *(_DWORD *)(a2 + 448)
      + *(_DWORD *)(a2 + 456)
      - *(_DWORD *)(a2 + 464);
  v89 = v18 - v88;
  if ( (int)(v18 - v88) < 0 )
  {
    if ( (int)(v89 + v17) > 0 )
    {
      v99 = v88 - v18;
      if ( (v73 & 4) != 0 )
      {
        if ( *(_QWORD *)(a2 + 712) || !(unsigned int)TcpTcbReassemblyAllocateState(a2) )
        {
          v100 = *(_QWORD *)(a2 + 712);
          v101 = *(_DWORD *)(v100 + 48);
          v102 = *(_DWORD *)(v100 + 44);
          v103 = v101 + v102;
          if ( v101 )
          {
            if ( (int)(v18 - v102) < 0 )
            {
              if ( v88 - v102 >= 0 )
              {
                *(_DWORD *)(v100 + 44) = v18;
                v104 = *(_QWORD *)(a2 + 712);
                if ( v88 - v103 > 0 )
                  *(_DWORD *)(v104 + 48) = v99;
                else
                  *(_DWORD *)(v104 + 48) = v103 - v18;
              }
            }
            else if ( (int)(v18 - v103) <= 0 && v88 - v103 > 0 )
            {
              *(_DWORD *)(v100 + 48) = v88 - v102;
            }
          }
          else
          {
            *(_DWORD *)(v100 + 44) = v18;
            *(_DWORD *)(*(_QWORD *)(a2 + 712) + 48LL) = v99;
          }
          TcpTcbSetReassembly(a2, 1);
        }
        v17 = v481;
      }
      if ( (v15 & 2) != 0 )
      {
        --v17;
        v15 &= ~2u;
        v480[0] = v15;
      }
      v8 = v89 + v17 == 0;
      v17 += v89;
      v481 = v17;
      if ( v8 )
      {
        v15 &= ~1u;
        v480[0] = v15;
      }
      else
      {
        v105 = *(struct _NET_BUFFER **)(*(_QWORD *)(v490 + 8) + 8LL);
        if ( v99 )
        {
          v106 = v99 + v105->CurrentMdlOffset;
          if ( v106 >= *(_DWORD *)(v105->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v105, v99, 0, 0LL);
            v17 = v481;
          }
          else
          {
            v105->DataOffset += v99;
            v105->DataLength -= v99;
            v105->CurrentMdlOffset = v106;
          }
        }
      }
      goto LABEL_264;
    }
    v90 = v17 - (v15 & 1);
    v91 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && v16 - *(_DWORD *)(a2 + 124) > 0 && v16 - *(_DWORD *)(a2 + 132) <= 0 )
    {
      if ( v90 )
      {
        TcpTcbReassemblySetDsack(a2, v18, v90, v73);
        v17 = 0;
        v481 = 0;
      }
      v15 &= 0x30u;
      v480[0] = v91;
LABEL_264:
      v18 = v88;
      goto LABEL_265;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v484 = 17;
      return 0;
    }
    if ( v90 && (v73 & 4) != 0 )
    {
      v92 = *(_QWORD *)(a2 + 712);
      if ( v92 )
        goto LABEL_228;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(a2 + 712) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        PoolWithTagPriority[3] = 0LL;
        PoolWithTagPriority[4] = 0LL;
        PoolWithTagPriority[5] = 0LL;
        PoolWithTagPriority[6] = 0LL;
        v92 = *(_QWORD *)(a2 + 712);
LABEL_228:
        v94 = *(_DWORD *)(v92 + 48);
        v95 = v90 + v18;
        v96 = *(_DWORD *)(v92 + 44);
        v97 = v94 + v96;
        if ( v94 )
        {
          if ( (int)(v18 - v96) >= 0 )
          {
            if ( (int)(v18 - v97) <= 0 && (int)(v95 - v97) > 0 )
              *(_DWORD *)(v92 + 48) = v95 - v96;
            goto LABEL_231;
          }
          if ( (int)(v95 - v96) < 0 )
          {
LABEL_231:
            TcpTcbSetReassembly(a2, 1);
            goto LABEL_232;
          }
          *(_DWORD *)(v92 + 44) = v18;
          v98 = *(_QWORD *)(a2 + 712);
          if ( (int)(v95 - v97) <= 0 )
          {
            *(_DWORD *)(v98 + 48) = v97 - v18;
            goto LABEL_231;
          }
        }
        else
        {
          *(_DWORD *)(v92 + 44) = v18;
          v98 = *(_QWORD *)(a2 + 712);
        }
        *(_DWORD *)(v98 + 48) = v90;
        goto LABEL_231;
      }
    }
LABEL_232:
    LOBYTE(v86) = 16;
    TcpTcbHeaderSend((KSPIN_LOCK *)a2, (__int64)v86, 2u);
    *v484 = 17;
    return 0;
  }
LABEL_265:
  v107 = (unsigned int)(*(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 344));
  v108 = v18 - v107;
  if ( (int)(v18 - v107 + v17) <= 0 )
  {
LABEL_292:
    v11 = v496;
    v6 = v482;
    goto LABEL_293;
  }
  if ( v108 > 0 )
  {
    if ( v18 != (_DWORD)v107 + 1 || v17 )
    {
      if ( (v15 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        LOBYTE(v107) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v107, 2u);
      }
      *v484 = 16;
      return 0;
    }
    goto LABEL_292;
  }
  if ( (v15 & 1) != 0 )
  {
    --v17;
    v15 &= ~1u;
    v480[0] = v15;
  }
  v109 = v490;
  v110 = v17 + v108;
  v481 = v17 - v110;
  v111 = *(_QWORD *)(*(_QWORD *)(v490 + 8) + 8LL);
  v112 = *(_DWORD *)(v111 + 24);
  if ( v110 > v112 )
  {
    v15 &= ~2u;
    v110 = *(_DWORD *)(v111 + 24);
    v480[0] = v15;
  }
  v6 = v482;
  v16 = v483;
  v11 = v496;
  *(_DWORD *)(v111 + 24) = v112 - v110;
  *(_DWORD *)(v111 + 88) += v110;
LABEL_295:
  if ( (*(_BYTE *)(a2 + 609) & 0x10) != 0 )
  {
    v115 = *(_QWORD *)(v487 + 8);
    if ( v115 )
    {
      if ( (int)(v18 - *(_DWORD *)(a2 + 560)) <= 0 )
      {
        *(_DWORD *)(a2 + 544) = _byteswap_ulong(*(_DWORD *)(v115 + 2));
        *(_DWORD *)(a2 + 548) = v6[1];
      }
    }
  }
  if ( (v15 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(a2 + 344) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
        && (dword_1C01E9F14 & 0x2000) != 0 )
      {
        v116 = *(_QWORD *)(a2 + 16);
        v117 = 23;
        v118 = 23;
        v119 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        if ( !v119 )
        {
          v118 = *(_WORD *)(v116 + 24);
          v117 = v118;
        }
        v120 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v116 + 24),
                 ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                 *(_WORD *)(a2 + 114));
        v539[0] = a2;
        v539[1] = 0LL;
        v121 = SOCKADDR_SIZE(v118);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2 + 16),
          (unsigned __int8)v119,
          **(_QWORD **)(a2 + 24),
          *(unsigned __int16 *)(a2 + 112));
        v122 = SOCKADDR_SIZE(v117);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v539,
          a2,
          v122,
          v123,
          v121,
          v120,
          0,
          0);
      }
      v124 = *(_DWORD *)(a2 + 116) | 0x200;
      *(_DWORD *)(a2 + 116) = v124;
      if ( (v124 & 0x1800000) != 0 )
      {
        v126 = (char **)(a2 + 376);
        if ( (v124 & 0x800000) == 0 )
          v126 = *(char ***)(a2 + 480);
        v127 = *v126;
        v128 = *v127;
        if ( (*v127 & 2) == 0 )
        {
          *((_DWORD *)v127 + 2) = -1073741299;
          *v127 = v128 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(a2 + 618) & 2) != 0 )
          v125 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a2);
        else
          v125 = TcpShutdownTcb((PKSPIN_LOCK)a2);
        if ( v125 )
          TcpDereferenceTcb(a2);
      }
    }
    else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 620) & 0x400) == 0 )
    {
      TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v484 = 10;
    return 0;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(a2 + 344) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
        && (dword_1C01E9F14 & 0x2000) != 0 )
      {
        v129 = *(_QWORD *)(a2 + 16);
        v130 = 23;
        v131 = 23;
        v132 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        if ( !v132 )
        {
          v131 = *(_WORD *)(v129 + 24);
          v130 = v131;
        }
        v133 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v129 + 24),
                 ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                 *(_WORD *)(a2 + 114));
        v545[0] = a2;
        v545[1] = 0LL;
        v134 = SOCKADDR_SIZE(v131);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2 + 16),
          (unsigned __int8)v132,
          **(_QWORD **)(a2 + 24),
          *(unsigned __int16 *)(a2 + 112));
        v135 = SOCKADDR_SIZE(v130);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (unsigned int)v545,
          a2,
          v135,
          v136,
          v134,
          v133,
          *(_DWORD *)(a2 + 108),
          0);
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery(a2, 3221225997LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        v497,
        v496,
        *(_QWORD *)(v490 + 32),
        *(_QWORD *)(v490 + 24),
        *(_DWORD *)(v490 + 20),
        *(_BYTE *)(v490 + 16) & 1);
      *v484 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(a2, *v6, v6[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v484 = 11;
    }
    return 0;
  }
  v137 = v15 & 0x10;
  if ( !v137 )
    goto LABEL_1031;
  v138 = *(_DWORD *)(a2 + 132);
  if ( v16 != v138 )
  {
    if ( !*(_QWORD *)(a2 + 280) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
    {
      v140 = 3000;
      if ( (unsigned int)(2 * (*(_DWORD *)(a2 + 528) >> 13)) > 0xBB8 )
        v140 = 2 * (*(_DWORD *)(a2 + 528) >> 13);
      if ( v6[1] - *(_DWORD *)(a2 + 296) >= v140 )
        goto LABEL_1031;
    }
    if ( v16 - v138 > 0 || v16 + 2 * *(_DWORD *)(a2 + 152) - *(_DWORD *)(a2 + 124) < 0 )
    {
LABEL_1031:
      TcpTcbReassemblyClearDsack(a2);
      if ( *(_DWORD *)(a2 + 108) == 3 && v137 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        TcpResetSend(
          v497,
          v11,
          *(_QWORD *)(v109 + 32),
          *(_QWORD *)(v109 + 24),
          *(_DWORD *)(v109 + 20),
          *(_BYTE *)(v109 + 16) & 1);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      goto LABEL_1035;
    }
  }
  v141 = *v6;
  v142 = v482[1];
  if ( (*(_BYTE *)(a2 + 610) & 8) != 0 )
  {
    *(_BYTE *)(a2 + 570) = 0;
    v143 = *(_DWORD *)(a2 + 580);
    v144 = *(_QWORD *)(a2 + 56);
    v145 = v142 + v143;
    if ( v142 + v143 != *(_DWORD *)(a2 + 828) )
    {
      if ( !v145 )
        v145 = 1;
      *(_DWORD *)(a2 + 828) = v145;
      v146 = *(_DWORD *)(a2 + 808);
      if ( !v146 || v145 - v146 < 0 )
      {
        v147 = TcpGetAndWriteLockPartitionAtDpcLevel(v144, &v521);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v147 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v147 + 24), v142);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v147 + 24), a2 + 792) )
          TcpPartitionUpdateNextExpirationTick(v147, *(unsigned int *)(a2 + 808));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v521);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v73 = 408 * v141;
      v148 = TimerTable[51 * v141 + 4];
      v149 = v148 - 1;
      if ( !v148 )
        v149 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
      {
        v549[1] = 0LL;
        v549[0] = a2;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v141 + v149,
          (unsigned int)v549,
          a2,
          4,
          v143,
          v141,
          *(PKSPIN_LOCK)((char *)TimerTable + v73 + 24),
          *(PKSPIN_LOCK)((char *)TimerTable + v73 + 16),
          TimerTable[51 * v141 + 5 + v149],
          TimerTable[51 * v141 + 8 + v149]);
      }
    }
    if ( (*(_DWORD *)(a2 + 620) & 0x80u) != 0 )
      goto LABEL_376;
    v73 = *(_QWORD *)(a2 + 24);
    v150 = *(_QWORD *)(a2 + 688);
    if ( v73 )
    {
      if ( v150 )
      {
        v151 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v73 + 32) == (_DWORD)v151 && *(_DWORD *)(v150 + 24) == (_DWORD)v151 )
          goto LABEL_376;
      }
    }
    *(_DWORD *)(a2 + 116) |= 0x80000u;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
      goto LABEL_376;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    v152 = (char *)qword_1C01ECB90;
    v153 = a2 + 520;
    *(_DWORD *)(a2 + 116) |= 0x2000000u;
    v154 = &v152[64 * v141];
    *(_QWORD *)(a2 + 520) = 0LL;
    if ( *((_QWORD *)v154 + 1) )
    {
      **((_QWORD **)v154 + 2) = v153;
      v154 = (char *)qword_1C01ECB90 + 64 * v141;
    }
    else
    {
      *((_QWORD *)v154 + 1) = v153;
    }
    *((_QWORD *)v154 + 2) = v153;
    if ( *(_DWORD *)v154 )
    {
LABEL_376:
      v156 = *(_DWORD *)(a2 + 620);
    }
    else
    {
      v155 = TcpQueryMicrosecondCount((unsigned int)v141, 0LL);
      TcpDeferExecution(v155 / 0x3E8, (unsigned int)v141);
      v156 = *(_DWORD *)(a2 + 620);
    }
  }
  else
  {
    v156 = *(_DWORD *)(a2 + 620);
    if ( (v156 & 0x400) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
      v156 = *(_DWORD *)(a2 + 620);
    }
  }
  *(_DWORD *)(a2 + 620) = v156 & 0xFFFFFBFF;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
  {
    v157 = v481;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v550[1] = 0LL;
      v550[0] = a2;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)v550,
        a2,
        v481);
    }
  }
  else
  {
    v157 = v481;
  }
  if ( *(char *)(a2 + 592) < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v159 = *(_QWORD *)(*(_QWORD *)(a2 + 696) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v161 = &TimerTable[51 * LockArray_high];
      v162 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v161[3] )
      {
        v163 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v164 = PerformanceFrequency;
        v165 = *((unsigned __int16 *)v161 + 16);
        v166 = v163;
        v167 = (((1000000 * HIDWORD(v163.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v163.LowPart)
             / PerformanceFrequency.QuadPart
             + ((1000000 * HIDWORD(v163.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
        v168 = v165 - 1;
        if ( !(_WORD)v165 )
          v168 = 2;
        if ( (__int64)(v161[v168 + 5] - v166.QuadPart) > 0 )
          v166.QuadPart = v161[v168 + 5];
        v161[v165 + 5] = v166.QuadPart;
        if ( (__int64)(v161[v168 + 11] - v167) <= 0 )
        {
          v161[v165 + 11] = v167;
        }
        else
        {
          v161[v165 + 11] = v161[v168 + 11];
          v167 = v161[v168 + 11];
        }
        v161[v165 + 8] = v164.QuadPart;
        v161[v165 + 14] = v162;
        v169 = *((_WORD *)v161 + 16) + 1;
        v161[2] = v167;
        v161[3] = v162;
        *((_WORD *)v161 + 16) = v169 % 3u;
      }
      v160 = v161[2];
    }
    else
    {
      LODWORD(v160) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a2, v157);
    }
    TcpBwManageTrackedData(a2, (unsigned int *)v159, v160);
    if ( *(char *)(a2 + 592) < 0 )
      *(_DWORD *)(*(_QWORD *)(v159 + 32) + 4LL * *(unsigned __int8 *)(v159 + 17)) += v157;
  }
  v170 = v482;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v172 = MEMORY[0xFFFFF78000000008];
    v173 = &TimerTable[51 * *v482];
    if ( MEMORY[0xFFFFF78000000008] != v173[3] )
    {
      v174 = KeQueryPerformanceCounter(&v503);
      v175 = v503;
      v176 = *((unsigned __int16 *)v173 + 16);
      v177 = v174;
      v178 = (((1000000 * HIDWORD(v174.QuadPart) % (unsigned __int64)v503.QuadPart) << 32) + 1000000LL * v174.LowPart)
           / v503.QuadPart
           + ((1000000 * HIDWORD(v174.QuadPart) / (unsigned __int64)v503.QuadPart) << 32);
      v179 = v176 - 1;
      if ( !(_WORD)v176 )
        v179 = 2;
      if ( (__int64)(v173[v179 + 5] - v177.QuadPart) > 0 )
        v177.QuadPart = v173[v179 + 5];
      v173[v176 + 5] = v177.QuadPart;
      if ( (__int64)(v173[v179 + 11] - v178) <= 0 )
      {
        v173[v176 + 11] = v178;
      }
      else
      {
        v173[v176 + 11] = v173[v179 + 11];
        v178 = v173[v179 + 11];
      }
      v173[v176 + 8] = v175.QuadPart;
      v173[v176 + 14] = v172;
      v180 = *((_WORD *)v173 + 16) + 1;
      v173[2] = v178;
      v173[3] = v172;
      v73 = v180 % 3u;
      *((_WORD *)v173 + 16) = v180 % 3u;
    }
    v171 = v173[2];
  }
  else
  {
    LODWORD(v171) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_WORD *)(a2 + 592) & 0x100) == 0 && ((*(_BYTE *)(a2 + 609) & 2) == 0 || (*(_BYTE *)(a2 + 612) & 0x40) != 0) )
  {
    v181 = *(_DWORD *)(a2 + 368);
    if ( ((unsigned int)v171 >= v181 || v181 - (unsigned int)v171 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v183 = *(_DWORD *)(a2 + 576);
        if ( (0xFFFF << *(_BYTE *)(a2 + 617)) - v183 >= *(_DWORD *)(a2 + 164) )
        {
          v73 = *(unsigned int *)(a2 + 364);
          v184 = *(_DWORD *)(a2 + 528) >> 3;
          if ( (_DWORD)v73 && *(_DWORD *)(a2 + 344) - (int)v73 > 0 )
          {
            *(_QWORD *)(a2 + 364) = 0LL;
            TcpBeginTcbRcvWndTuning(a2, (unsigned int)v171);
          }
          else if ( v184 < 0x3E8 )
          {
            if ( (*(_WORD *)(a2 + 122) & 0x100) == 0
              && (*(_BYTE *)(a2 + 609) & 2) == 0
              && (*(_DWORD *)(a2 + 620) & 1) != 0 )
            {
              TcpIncreaseRttRestrictedTcbRcvWnd(a2);
            }
          }
          else
          {
            *(_DWORD *)(a2 + 364) = *(_DWORD *)(a2 + 344) + ((unsigned int)(3 * v183) >> 2);
            *(_DWORD *)(a2 + 368) = v184 + v171;
          }
        }
      }
    }
  }
  v185 = *(_DWORD *)(a2 + 124);
  *((_QWORD *)&v186 + 1) = 4096LL;
  v187 = v483;
  v188 = *(_DWORD *)(a2 + 108);
  v189 = v483 - v185;
  v486 = v185;
  if ( v188 == 3 )
  {
    if ( (int)v189 <= 0 || v483 - *(_DWORD *)(a2 + 132) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        v497,
        v496,
        *(_QWORD *)(v490 + 32),
        *(_QWORD *)(v490 + 24),
        *(_DWORD *)(v490 + 20),
        *(_BYTE *)(v490 + 16) & 1);
LABEL_1035:
      *v484 = 8;
      return 0;
    }
    v190 = v487;
    TcpDequeueTcbSend((int *)a2, v483, *(_QWORD *)(v487 + 8), &v498, &v495, *v170, v170[1]);
    v191 = v488;
    v192 = v488;
    v193 = *(_DWORD *)(a2 + 152);
    v227 = v488 <= v193;
    *(_DWORD *)(a2 + 148) = v488;
    if ( v227 )
      v192 = v193;
    *(_DWORD *)(a2 + 140) = v18;
    v8 = (*(_BYTE *)(a2 + 592) & 0x10) == 0;
    *(_DWORD *)(a2 + 152) = v192;
    if ( !v8 )
    {
      v194 = *(unsigned int **)(*(_QWORD *)(a2 + 696) + 32LL);
      if ( *v194 > v191 )
        *v194 = v191;
    }
    if ( *(_QWORD *)(a2 + 280) )
    {
      *(_DWORD *)(a2 + 116) |= 0x10000u;
      TcpTcbDelay(a2, *v170);
    }
    if ( (*(_DWORD *)(a2 + 620) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *v170);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v551[1] = 0LL;
      v462 = *(_DWORD *)(a2 + 128);
      v551[0] = a2;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v191, (unsigned int)v551, 3, 4, v462, a2);
    }
    v195 = *(_DWORD *)(a2 + 620);
    *(_DWORD *)(a2 + 108) = 4;
    if ( (v195 & 0x4000) != 0 )
      *(_DWORD *)(a2 + 620) = v195 & 0xFFFE7FFF;
    if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
    {
      v196 = (unsigned __int64)*v170 << 7;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v196 + 16);
      v197 = *(_QWORD *)(a2 + 16);
      if ( *(_BYTE *)(v197 + 162) )
      {
        v198 = v196 + *(_QWORD *)(v197 + 128);
        if ( (*(_DWORD *)(a2 + 620) & 0x4000) != 0 )
          ++*(_DWORD *)(v198 + 112);
        else
          ++*(_DWORD *)(v198 + 116);
      }
      if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
      else
        TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
    }
    *((_QWORD *)&v186 + 1) = v498;
    v73 = (__int64)v492;
    while ( *((_QWORD *)&v186 + 1) != v495 )
    {
      v199 = *((_QWORD *)&v186 + 1);
      *((_QWORD *)&v186 + 1) = **((_QWORD **)&v186 + 1);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v199 + 60), 0xFFFFFFFF) == 1 )
      {
        **(_QWORD **)v73 = v199;
        *(_QWORD *)v73 = **(_QWORD **)v73;
      }
    }
    **(_QWORD **)v73 = 0LL;
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v484 = 19;
      return 0;
    }
    v72 = v480[0];
    goto LABEL_661;
  }
  if ( (int)v189 <= 0 || v483 - *(_DWORD *)(a2 + 132) > 0 )
  {
    if ( v483 - *(_DWORD *)(a2 + 132) > 0 )
    {
      if ( v188 == 6 && (*(_WORD *)(a2 + 122) & 0x1000) == 0 )
        TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v482[1], *v482, 0);
      BYTE8(v186) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, *((__int64 *)&v186 + 1), 2u);
      goto LABEL_1035;
    }
    if ( v188 == 6 )
    {
      v222 = v482;
      if ( (*(_WORD *)(a2 + 122) & 0x1000) == 0 )
        TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v482[1], *v482, 0);
LABEL_532:
      v72 = v480[0];
      goto LABEL_583;
    }
    v223 = *(_BYTE *)(a2 + 609) & 4;
    if ( v483 != v185 )
    {
      if ( v223 && *(_QWORD *)(v487 + 16) )
        TcpEnqueueTcbSack((void *)a2);
      v222 = v482;
      if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
      {
        v72 = v480[0];
        *(_WORD *)(a2 + 120) &= ~0x80u;
        *(_BYTE *)(a2 + 160) = 0;
        goto LABEL_583;
      }
      goto LABEL_532;
    }
    if ( v223 && *(_QWORD *)(v487 + 16) )
      TcpEnqueueTcbSack((void *)a2);
    if ( !v481 )
    {
      if ( v488 )
      {
        if ( v488 == *(_DWORD *)(a2 + 148) )
        {
          v73 = *(unsigned int *)(a2 + 124);
          if ( *(_DWORD *)(a2 + 124) - *(_DWORD *)(a2 + 132) < 0 )
          {
            v8 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
            v224 = *(_BYTE *)(a2 + 160);
            if ( v8 )
              v224 = 4;
            ++*(_DWORD *)(a2 + 776);
            *(_BYTE *)(a2 + 160) = v224;
            *(_WORD *)(a2 + 120) |= 0x80u;
            if ( (*(_DWORD *)(a2 + 620) & 0x4000) != 0 && (v480[0] & 0x40) != 0 && v187 - *(_DWORD *)(a2 + 628) > 0 )
            {
              TcpCcmNotifyEvent(a2, 6u, v187 - v73, v73, v455, 0);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
              {
                v529[1] = 0LL;
                v478 = *(_DWORD *)(a2 + 164);
                v474 = *(_DWORD *)(a2 + 124);
                v464 = *(_DWORD *)(a2 + 196);
                v457 = *(_DWORD *)(a2 + 192);
                v529[0] = a2;
                McTemplateK0pqqqqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DATA_TRANSFER_ECN,
                  (unsigned int)v529,
                  a2,
                  v457,
                  v464,
                  v474,
                  v478,
                  v187,
                  0,
                  0);
              }
            }
            TcpTcbProcessDuplicateAcknowledgement(a2);
            return 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
    {
      *(_BYTE *)(a2 + 160) = 0;
      *(_WORD *)(a2 + 120) &= ~0x80u;
    }
    v225 = *(unsigned __int16 *)(a2 + 120);
    if ( (v225 & 0x600) != 0 )
      TcpTerminateSpuriousRtoDetection(a2, (v225 >> 9) & 3);
    v72 = v480[0];
    if ( (*(_DWORD *)(a2 + 620) & 0x4000) != 0 && (v480[0] & 0x40) != 0 && v483 - *(_DWORD *)(a2 + 628) > 0 )
    {
      TcpCcmNotifyEvent(a2, 6u, v483 - *(_DWORD *)(a2 + 124), *(_DWORD *)(a2 + 124), v455, 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v530[1] = 0LL;
        v479 = *(_DWORD *)(a2 + 164);
        v475 = *(_DWORD *)(a2 + 124);
        v465 = *(_DWORD *)(a2 + 196);
        v458 = *(_DWORD *)(a2 + 192);
        v530[0] = a2;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v530,
          a2,
          v458,
          v465,
          v475,
          v479,
          v483,
          0,
          0);
      }
    }
    *((_QWORD *)&v186 + 1) = *(unsigned int *)(a2 + 140);
    if ( (int)(v18 - DWORD2(v186)) > 0 )
    {
      v189 = v488;
    }
    else
    {
      if ( v18 != DWORD2(v186) )
        goto LABEL_570;
      v226 = *(_DWORD *)(a2 + 148);
      v189 = v488;
      v227 = v488 <= v226;
      if ( v488 != v226 )
      {
        v228 = v488 > v226;
        *(_DWORD *)(a2 + 140) = DWORD2(v186) - 1;
        if ( v227 )
          goto LABEL_578;
        goto LABEL_573;
      }
      if ( v488 )
      {
LABEL_570:
        v228 = 0;
        goto LABEL_578;
      }
    }
    v228 = 1;
LABEL_573:
    v229 = *(_DWORD *)(a2 + 152);
    v230 = v189;
    *(_DWORD *)(a2 + 148) = v189;
    *(_DWORD *)(a2 + 140) = v18;
    if ( (unsigned int)v189 <= v229 )
      v230 = v229;
    v8 = (*(_BYTE *)(a2 + 592) & 0x10) == 0;
    *(_DWORD *)(a2 + 152) = v230;
    if ( !v8 )
    {
      v231 = *(_DWORD **)(*(_QWORD *)(a2 + 696) + 32LL);
      if ( *v231 > (unsigned int)v189 )
        *v231 = v189;
    }
LABEL_578:
    if ( (*(_DWORD *)(a2 + 620) & 0x2000) != 0 )
    {
      if ( !v228 )
        goto LABEL_582;
      TcpTryToIncreaseBacklogTcbSend(a2, *v482);
    }
    if ( v228 )
      goto LABEL_521;
LABEL_582:
    v222 = v482;
    goto LABEL_583;
  }
  v72 = v480[0];
  if ( (*(_DWORD *)(a2 + 620) & 0x4000) != 0 && (v480[0] & 0x40) != 0 && v483 - *(_DWORD *)(a2 + 628) > 0 )
  {
    TcpCcmNotifyEvent(a2, 6u, v189, v185, v455, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v527[1] = 0LL;
      v477 = *(_DWORD *)(a2 + 164);
      v473 = *(_DWORD *)(a2 + 124);
      v463 = *(_DWORD *)(a2 + 196);
      v456 = *(_DWORD *)(a2 + 192);
      v527[0] = a2;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_ECN,
        (unsigned int)v527,
        a2,
        v456,
        v463,
        v473,
        v477,
        v483,
        0,
        0);
    }
  }
  v200 = v487;
  TcpDequeueTcbSend((int *)a2, v483, *(_QWORD *)(v487 + 8), &v498, &v495, *v482, v482[1]);
  v201 = v498;
  v202 = v492;
  if ( v498 != (volatile signed __int32 *)v495 )
  {
    do
    {
      v203 = v201;
      v201 = *(volatile signed __int32 **)v201;
      if ( _InterlockedExchangeAdd(v203 + 15, 0xFFFFFFFF) == 1 )
      {
        **(_QWORD **)v202 = v203;
        *(_QWORD *)v202 = **(_QWORD **)v202;
      }
    }
    while ( v201 != (volatile signed __int32 *)v495 );
    v72 = v480[0];
  }
  v204 = v488;
  **(_QWORD **)v202 = 0LL;
  v205 = v204;
  v206 = *(_DWORD *)(a2 + 152);
  *(_DWORD *)(a2 + 148) = v204;
  if ( v204 <= v206 )
    v205 = v206;
  *(_DWORD *)(a2 + 140) = v18;
  v8 = (*(_BYTE *)(a2 + 592) & 0x10) == 0;
  *(_DWORD *)(a2 + 152) = v205;
  if ( !v8 )
  {
    v207 = *(unsigned int **)(*(_QWORD *)(a2 + 696) + 32LL);
    if ( *v207 > v204 )
      *v207 = v204;
  }
  if ( (*(_DWORD *)(a2 + 620) & 0x2000) != 0 )
  {
    v208 = 0;
    v209 = *v482;
    if ( SystemHasMemoryAvailable )
    {
      v210 = *(_BYTE *)(a2 + 606);
      if ( !v210 )
      {
        v215 = *(_BYTE *)(a2 + 161);
        if ( v215 >= 0xFu )
          goto LABEL_516;
        v216 = *(_DWORD *)(a2 + 148);
        while ( 1 )
        {
          v217 = TcpBackLogRange[v215];
          if ( v216 < v217 )
            break;
          if ( *(_QWORD *)(a2 + 280) < (unsigned __int64)v217 >> 1 )
            break;
          v218 = *(_DWORD *)(a2 + 192);
          if ( v218 < v217 + (v217 >> 2) && (v218 >= *(_DWORD *)(a2 + 196) || v218 < v217 - (v217 >> 2)) )
            break;
          ++v215;
          v208 = 1;
          *(_BYTE *)(a2 + 161) = v215;
          if ( v215 >= 0xFu )
            goto LABEL_510;
        }
        if ( !v208 )
          goto LABEL_516;
        goto LABEL_510;
      }
      v211 = *(_DWORD *)(a2 + 156);
      v212 = *(_DWORD *)(a2 + 148) & ~((v210 << 10) - 1);
      if ( *(_QWORD *)(a2 + 280) >= (unsigned __int64)v211 >> 1 )
      {
        v213 = *(_DWORD *)(a2 + 192);
        v214 = v210 >> 2;
        if ( (v213 >= v214 + v211 || v213 < *(_DWORD *)(a2 + 196) && v213 >= v211 - v214) && v211 < v212 )
        {
          *(_DWORD *)(a2 + 156) = v212;
LABEL_510:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
          {
            v528[0] = a2;
            v528[1] = 0LL;
            v219 = TcpComputeBacklogTcbSend(a2);
            McTemplateK0qqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v528,
              v219,
              *(_DWORD *)(a2 + 192),
              v220,
              *(_DWORD *)(a2 + 280),
              *(_DWORD *)(a2 + 196));
          }
          *(_DWORD *)(a2 + 116) |= 0x40000u;
          TcpTcbDelay(a2, v209);
        }
      }
    }
LABEL_516:
    v185 = v486;
  }
  if ( (*(_BYTE *)(a2 + 609) & 4) != 0 && *(_QWORD *)(v200 + 16) )
    TcpEnqueueTcbSack((void *)a2);
  if ( !TcpTcbProcessCarefulCumulativeAcknowledgement(a2, v483, v185, v481) )
    return 0;
LABEL_521:
  if ( !*(_QWORD *)(a2 + 280) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
    goto LABEL_582;
  v237 = *(_WORD *)(a2 + 120) & 0x20;
  if ( !*(_DWORD *)(a2 + 148) )
  {
    if ( v237 )
      TcpContinueProbeTcbSend(a2);
    else
      TcpBeginProbeTcbSend(a2, *((_QWORD *)&v186 + 1));
    goto LABEL_582;
  }
  if ( v237 )
    TcpEndProbeTcbSend(a2);
  *(_DWORD *)(a2 + 116) |= 0x10000u;
  v222 = v482;
  v238 = *v482;
  if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    *(_QWORD *)&v186 = qword_1C01ECB90;
    *((_QWORD *)&v186 + 1) = a2 + 520;
    *(_DWORD *)(a2 + 116) |= 0x2000000u;
    v189 = (unsigned __int64)v238 << 6;
    *(_QWORD *)(a2 + 520) = 0LL;
    v239 = (char *)(v189 + v186);
    if ( *(_QWORD *)(v189 + v186 + 8) )
    {
      **((_QWORD **)v239 + 2) = *((_QWORD *)&v186 + 1);
      v239 = (char *)qword_1C01ECB90 + v189;
    }
    else
    {
      *((_QWORD *)v239 + 1) = *((_QWORD *)&v186 + 1);
    }
    v8 = *(_DWORD *)v239 == 0;
    *((_QWORD *)v239 + 2) = *((_QWORD *)&v186 + 1);
    if ( v8 )
    {
      v240 = TcpQueryMicrosecondCount(v238, 0LL);
      TcpDeferExecution(v240 / 0x3E8, v238);
      v72 = v480[0];
      goto LABEL_583;
    }
    goto LABEL_532;
  }
LABEL_583:
  if ( (*(_BYTE *)(a2 + 120) & 4) == 0 )
    goto LABEL_660;
  v232 = *(_DWORD *)(a2 + 132);
  if ( v483 != v232 )
    goto LABEL_660;
  if ( (*(_DWORD *)(a2 + 620) & 0x80u) == 0 )
  {
    v73 = *(_QWORD *)(a2 + 24);
    v189 = *(_QWORD *)(a2 + 688);
    *(_DWORD *)(a2 + 144) = v232;
    if ( v73 && v189 )
    {
      v186 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v233 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v73 + 32) == (_DWORD)v233 && *(_DWORD *)(v189 + 24) == (_DWORD)v233 )
      {
LABEL_615:
        v72 = v480[0];
        goto LABEL_616;
      }
      v72 = v480[0];
    }
    *(_DWORD *)(a2 + 116) |= 0x80000u;
    v189 = *v222;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
      goto LABEL_616;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    v234 = (char *)qword_1C01ECB90;
    v235 = a2 + 520;
    *(_DWORD *)(a2 + 116) |= 0x2000000u;
    v236 = (unsigned __int64)(unsigned int)v189 << 6;
    *(_QWORD *)(a2 + 520) = 0LL;
    if ( *(_QWORD *)&v234[v236 + 8] )
    {
      **(_QWORD **)&v234[v236 + 16] = v235;
      v234 = (char *)qword_1C01ECB90;
    }
    else
    {
      *(_QWORD *)&v234[v236 + 8] = v235;
    }
    *(_QWORD *)&v234[v236 + 16] = v235;
    TcpScheduleFlushDelay((unsigned int)v189);
    goto LABEL_615;
  }
LABEL_616:
  v241 = *(_DWORD *)(a2 + 108);
  v242 = *(_DWORD *)(a2 + 620) & 0xFFFFF7FF;
  *(_DWORD *)(a2 + 620) = v242;
  if ( v241 != 5 )
  {
    if ( v241 == 8 )
    {
      *(_DWORD *)(a2 + 116) &= ~0x10000u;
      TcpCreateTimeWaitTcb(a2, *((_QWORD *)&v186 + 1), v189);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
    }
    else
    {
      if ( v241 != 9 )
        goto LABEL_660;
      v264 = *(__int64 **)(a2 + 24);
      v265 = *(_WORD *)(a2 + 114);
      v266 = *(_WORD *)(a2 + 112);
      v508 = 10;
      v267 = *((_DWORD *)v264 + 2);
      v268 = v264[2];
      v269 = *v264;
      v270 = *(_QWORD *)(a2 + 16);
      v509 = 1;
      Argument2[0] = *(_WORD *)(v270 + 24);
      v271 = *(__int64 **)(v269 + 16);
      v510 = *v271;
      v511 = v268;
      v512 = v266;
      v513 = v265;
      LODWORD(v270) = *((_DWORD *)v271 + 2);
      v515 = v267;
      v272 = *(_QWORD *)(v269 + 8);
      v514 = v270;
      v516 = *(_DWORD *)(v272 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v274 = *(_DWORD *)(a2 + 108);
        v534[1] = 0LL;
        v467 = *(_DWORD *)(a2 + 128);
        v534[0] = a2;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v273, (unsigned int)v534, v274, 0, v467, a2);
      }
      v275 = PartitionMask;
      v276 = *(_QWORD *)(a2 + 80);
      v277 = PartitionMask;
      *(_DWORD *)(a2 + 116) &= ~4u;
      *(_DWORD *)(a2 + 108) = 0;
      v278 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v276 & v277));
      v279 = (PKSPIN_LOCK)*v278;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v278)->Flags, &v518);
      v280 = 0;
      if ( *((int *)v279 + 2) >= 0 )
      {
        v281 = v279 + 8;
        do
        {
          while ( *v281 )
            ;
          ++v280;
          v281 += 16;
        }
        while ( v280 <= *((_DWORD *)v279 + 2) );
      }
      if ( v275 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v518);
          v282 = PartitionMask;
          v278 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v276 & PartitionMask));
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v278, &v518);
        }
        while ( v282 != PartitionMask );
      }
      RtlRemoveEntryHashTable(v278[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v518);
      v283 = PartitionMask;
      v284 = *(_QWORD *)(a2 + 56);
      v285 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v284 & PartitionMask));
      v286 = (PKSPIN_LOCK)*v285;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v285)->Flags, &v517);
      v287 = 0;
      if ( *((int *)v286 + 2) >= 0 )
      {
        v288 = v286 + 8;
        do
        {
          while ( *v288 )
            ;
          ++v287;
          v288 += 16;
        }
        while ( v287 <= *((_DWORD *)v286 + 2) );
      }
      if ( v283 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v517);
          v289 = PartitionMask;
          v285 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v284 & PartitionMask));
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v285, &v517);
        }
        while ( v289 != PartitionMask );
      }
      *(_DWORD *)(a2 + 116) &= ~4u;
      RtlRemoveEntryHashTable(v285[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), 0LL);
      if ( (*(_DWORD *)(a2 + 620) & 0x20) != 0 )
      {
        v291 = (*(_WORD *)(a2 + 122) >> 1) & 0x1F;
        LOBYTE(v290) = v291 == 1 || (unsigned __int16)(v291 - 12) <= 1u;
        TcpDropSynRcvdFromPartition(v285, (*(_DWORD *)(a2 + 620) & 0x40) != 0, v290);
      }
      v292 = *(_QWORD *)(a2 + 672);
      if ( v292 )
      {
        if ( (*(_DWORD *)(v292 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v292 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v292, a2, 3LL) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v292, &v523);
          while ( *(_DWORD *)(v292 + 8) )
            ;
          v492 = (volatile signed __int32 *)(v292 + 104);
          do
          {
            v293 = *v492;
            if ( (*v492 & 1) == 0 )
              goto LABEL_710;
          }
          while ( v293 != _InterlockedCompareExchange(v492, v293 & 0xFFFFFFFE, v293) );
          if ( (v293 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v492 + 2))(*((_QWORD *)v492 + 1));
LABEL_710:
          KeReleaseInStackQueuedSpinLock(&v523);
        }
      }
      v294 = *(unsigned int **)(a2 + 752);
      v295 = TcpCompartmentSet;
      v501[1] = 0;
      v296 = *v294;
      if ( *v294 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v295, v296, 0LL);
        RtlReleaseScalableReadLock(v295, v500, v489);
      }
      v298 = *(_WORD *)(a2 + 112);
      v299 = __ROR2__(v298, 8);
      v300 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
      v301 = __ROR2__(v300, 8);
      if ( v301 && v299 >= v301 && v299 <= (unsigned __int16)(v301 + HIWORD(v300) - 1) )
      {
        v302 = *(_QWORD **)(a2 + 24);
        v303 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        INETADDR_SETSOCKADDR(v303, (unsigned int)&v526, v302[2], 0, *(_WORD *)(a2 + 114));
        INETADDR_SETSOCKADDR(v303, (unsigned int)&v525, **(_QWORD **)(*v302 + 16LL), 0, v298);
        ConnectionTuple = TcpFindConnectionTuple(v285, v524, *(_QWORD *)(a2 + 56));
        v305 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
          && (dword_1C01E9F18 & 0x40) != 0 )
        {
          v306 = *(_WORD *)(ConnectionTuple + 52);
          v535[0] = a2;
          v535[1] = 0LL;
          SOCKADDR_SIZE(v306);
          v308 = SOCKADDR_SIZE(*v307);
          McTemplateK0pqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v535,
            a2,
            v308,
            v311,
            v309,
            v310,
            0,
            0);
        }
        KeLowerIrql(v305);
        RtlRemoveEntryHashTable(v285[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
        v312 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v313 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v314 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        if ( v312 < *(_DWORD *)TcpConnectionTuplePool )
          v314 = v312;
        v315 = *(_QWORD *)(v313 + 8 * v314);
        if ( !*(_BYTE *)(v315 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v313 + 8 * v314));
        ++*(_DWORD *)(v315 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v315) < *(_WORD *)(v315 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v315, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v315 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v315 + 56))(ConnectionTuple, v315);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v517);
      v316 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v316 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 52);
      v317 = *(_QWORD *)(a2 + 504);
      *(_QWORD *)(a2 + 504) = 0LL;
      *(_DWORD *)(v317 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v317 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v318 = *(_QWORD *)(a2 + 16);
          v319 = 23;
          v320 = 23;
          v321 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
          if ( !v321 )
          {
            v320 = *(_WORD *)(v318 + 24);
            v319 = v320;
          }
          v322 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v318 + 24),
                   ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                   *(_WORD *)(a2 + 114));
          v536[0] = a2;
          v536[1] = 0LL;
          v323 = SOCKADDR_SIZE(v320);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 16),
            (unsigned __int8)v321,
            **(_QWORD **)(a2 + 24),
            *(unsigned __int16 *)(a2 + 112));
          v324 = SOCKADDR_SIZE(v319);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v536,
            v324,
            v325,
            v323,
            v322,
            0,
            0,
            0,
            a2);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v317)(
          *(_QWORD *)(v317 + 8),
          *(unsigned int *)(v317 + 20),
          *(_QWORD *)(v317 + 24));
        FsbFree(v317);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      }
    }
LABEL_738:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v484 = 20;
    return 0;
  }
  *((_QWORD *)&v186 + 1) = v242;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
  {
    *((_QWORD *)&v186 + 1) = v242;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v531[1] = 0LL;
      v466 = *(_DWORD *)(a2 + 128);
      v531[0] = a2;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v242, (unsigned int)v531, 5, 6, v466, a2);
      *((_QWORD *)&v186 + 1) = *(unsigned int *)(a2 + 620);
    }
  }
  v243 = *(_WORD *)(a2 + 120);
  *(_DWORD *)(a2 + 116) &= ~0x10000u;
  *(_DWORD *)(a2 + 108) = 6;
  if ( (BYTE8(v186) & 2) != 0 )
  {
    if ( (v243 & 0x20) != 0 )
      *(_WORD *)(a2 + 120) = v243 & 0xFFDF;
  }
  else
  {
    if ( (v243 & 0x20) != 0 )
      TcpEndProbeTcbSend(a2);
    v244 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v246 = &TimerTable[51 * v244];
      v247 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v246[3] )
      {
        v246[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v244], MEMORY[0xFFFFF78000000008]);
        v246[3] = v247;
      }
      v245 = v246[2];
    }
    else
    {
      v245 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v248 = *(_QWORD *)(a2 + 56);
    *((_QWORD *)&v186 + 1) = (v245 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v249 = 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL);
    v250 = v245 / 0x3E8;
    LODWORD(v186) = v250 + v249;
    if ( (_DWORD)v250 + v249 != *(_DWORD *)(a2 + 812) )
    {
      if ( !(_DWORD)v186 )
        LODWORD(v186) = 1;
      *(_DWORD *)(a2 + 812) = v186;
      *((_QWORD *)&v186 + 1) = *(unsigned int *)(a2 + 808);
      if ( !DWORD2(v186) || (int)v186 - DWORD2(v186) < 0 )
      {
        v251 = TcpGetAndWriteLockPartitionAtDpcLevel(v248, &v520);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v251 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v251 + 24), (unsigned int)v250);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v251 + 24), a2 + 792) )
          TcpPartitionUpdateNextExpirationTick(v251, *(unsigned int *)(a2 + 808));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v520);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v73 = 408LL * v244;
      LODWORD(v186) = *(unsigned __int16 *)((char *)TimerTable + v73 + 32);
      *((_QWORD *)&v186 + 1) = (unsigned int)(v186 - 1);
      if ( !(_WORD)v186 )
        WORD4(v186) = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
      {
        v532[1] = 0LL;
        v532[0] = a2;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v244 + WORD4(v186),
          (unsigned int)v532,
          a2,
          0,
          v249,
          v244,
          *(PKSPIN_LOCK)((char *)TimerTable + v73 + 24),
          *(PKSPIN_LOCK)((char *)TimerTable + v73 + 16),
          TimerTable[51 * v244 + 5 + WORD4(v186)],
          TimerTable[51 * v244 + 8 + WORD4(v186)]);
      }
    }
  }
  v252 = *(_QWORD *)(a2 + 504);
  *(_QWORD *)(a2 + 504) = 0LL;
  *(_DWORD *)(v252 + 20) = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v252 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v253 = *(_QWORD *)(a2 + 16);
      v254 = 23;
      v255 = 23;
      v256 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
      if ( !v256 )
      {
        v255 = *(_WORD *)(v253 + 24);
        v254 = v255;
      }
      v257 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(v253 + 24),
               ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
               *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
               *(_WORD *)(a2 + 114));
      v533[0] = a2;
      v533[1] = 0LL;
      v258 = SOCKADDR_SIZE(v255);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a2 + 16),
        (unsigned __int8)v256,
        **(_QWORD **)(a2 + 24),
        *(unsigned __int16 *)(a2 + 112));
      v259 = SOCKADDR_SIZE(v254);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v533,
        v259,
        v260,
        v258,
        v257,
        0,
        0,
        0,
        a2);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v252)(
      *(_QWORD *)(v252 + 8),
      *(unsigned int *)(v252 + 20),
      *(_QWORD *)(v252 + 24));
    FsbFree(v252);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_738;
  v72 = v480[0];
LABEL_660:
  v190 = v487;
LABEL_661:
  if ( (v72 & 0x20) != 0 && *(char *)(a2 + 609) >= 0 )
  {
    *((_QWORD *)&v186 + 1) = *(unsigned __int16 *)(a2 + 120);
    if ( (BYTE8(v186) & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
    {
      v73 = *(unsigned __int8 *)(a2 + 610);
      v261 = *(_DWORD *)(v190 + 32) - (*(_BYTE *)(a2 + 610) & 1) + (unsigned __int16)__ROR2__(*(_WORD *)(v497 + 18), 8);
      if ( (WORD4(v186) & 0x100) != 0 )
      {
        if ( v261 - *(_DWORD *)(a2 + 352) > 0 )
        {
          if ( (v73 & 2) != 0 )
          {
            *(_DWORD *)(a2 + 352) = v261;
          }
          else if ( (*(_DWORD *)(a2 + 116) & 0x10000000) == 0 )
          {
            *(_DWORD *)(a2 + 352) = v261;
            *(_DWORD *)(a2 + 348) = v261 - 1;
          }
        }
      }
      else
      {
        v326 = TcpExpectedReceiveNext(a2) + *(_DWORD *)(a2 + 344);
        if ( v261 - v326 > 0 )
        {
          v327 = a2 + 376;
          if ( (v73 & 0x10) == 0 )
            v327 = *(_QWORD *)(a2 + 480);
          if ( !v327 && !TcpAllocateUrgentTcbDelivery() )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v484 = 24;
            return 0;
          }
          *(_WORD *)(a2 + 120) |= 0x100u;
          v8 = (*(_BYTE *)(a2 + 610) & 2) == 0;
          *(_DWORD *)(a2 + 352) = v261;
          if ( v8 )
            v328 = v261 - 1;
          else
            v328 = v326;
          *(_DWORD *)(a2 + 348) = v328;
          if ( v326 == v328 )
          {
            *(_DWORD *)(a2 + 116) |= 0x10000000u;
            TcpSwitchTcbInput(a2);
          }
          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v484 = 25;
            return 0;
          }
        }
      }
    }
  }
  v71 = v481;
  v262 = *(_WORD *)(a2 + 120) & 0x10;
  if ( !v481 )
  {
    v263 = v262 && *(_DWORD *)(*(_QWORD *)(a2 + 712) + 48LL) > v481;
    v38 = (KSPIN_LOCK *)a2;
    if ( v263 )
    {
      BYTE8(v186) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, *((__int64 *)&v186 + 1), 2u);
      return 0;
    }
    goto LABEL_46;
  }
  if ( v262 )
  {
    v329 = *(_QWORD *)(v490 + 8);
    if ( v329 )
      v330 = *(_DWORD *)(*(_QWORD *)(v329 + 8) + 24LL);
    else
      v330 = 0;
    v331 = *(_QWORD *)(a2 + 712);
    v332 = *(_QWORD *)(v331 + 8);
    if ( v332 )
    {
      if ( (v333 = v18 + v330 - *(_DWORD *)(v332 + 24) - *(_DWORD *)(v332 + 20), (*(_BYTE *)(v332 + 16) & 1) != 0)
        && v333 > 0
        || (v72 & 1) != 0 && v333 < 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          LODWORD(v476) = 0;
          v537[1] = 0LL;
          v537[0] = a2;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v537,
            a2,
            *(_DWORD *)(a2 + 124),
            0,
            (__int64)L"Reassembly conflict",
            v476);
        }
        TcpTcbReassemblyClearDsack(a2);
        LOBYTE(v334) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v334, 2u);
        *v484 = 21;
        return 0;
      }
    }
    v491 = *(_DWORD *)(v331 + 24);
  }
  v335 = *(_QWORD **)(a2 + 480);
  if ( v335 )
    v336 = v335[4] + v335[9] + v335[10] - v335[11];
  else
    LODWORD(v336) = 0;
  v74 = v336 + *(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 448) + *(_DWORD *)(a2 + 456) - *(_DWORD *)(a2 + 464);
LABEL_777:
  v337 = *(_DWORD *)(a2 + 344) + v74;
  v338 = *(_DWORD *)(a2 + 108);
  if ( v338 < 4 )
  {
LABEL_825:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v484 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v338 > 6 )
      goto LABEL_825;
    v339 = v487;
    v340 = *(_DWORD *)(a2 + 620);
    v341 = *(_BYTE *)(v487 + 50);
    if ( (v340 & 0x4000) != 0 )
    {
      v342 = *(_DWORD *)(a2 + 620);
      if ( v72 < 0 )
      {
        v340 &= ~0x8000u;
        *(_DWORD *)(a2 + 620) = v340;
        v342 = v340;
      }
      v343 = v340;
      v340 = v342;
      if ( v341 )
      {
        v344 = v343;
        v339 = v487;
        v340 = v344 | 0x8000;
        v345 = *(_BYTE *)(a2 + 608) & 7;
        *(_DWORD *)(a2 + 620) = v340;
        if ( v345 == 3 )
          *(_DWORD *)(a2 + 220) += v71;
      }
      else
      {
        v339 = v487;
      }
    }
    if ( (*(_BYTE *)(a2 + 608) & 7) == 3
      && (((v340 >> 17) & 1) == 0 && *(_BYTE *)(v339 + 50) || ((v340 >> 17) & 1) != 0 && !*(_BYTE *)(v339 + 50)) )
    {
      v485 = 1;
      *(_DWORD *)(a2 + 620) = v340 & 0xFFFDFFFF | (((v340 & 0x20000) == 0) << 17);
    }
    if ( (int)(v18 - v337) >= 0 )
    {
      v346 = v18 == v337;
    }
    else
    {
      v71 += v18 - v337;
      if ( v71 <= 0 )
      {
        v360 = v72 & 1;
        if ( v481 != v360 )
          TcpTcbReassemblySetDsack(a2, v18, v481 - v360, v73);
        LOBYTE(v339) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v339, 2u);
        *v484 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v18, v337 - v18, v73);
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v490 + 8) + 8LL), v337 - v18);
      v346 = 1;
      v18 = v337;
    }
    if ( !v346 )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v490 + 8), v18, v72);
      LOBYTE(v454) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, v454, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(a2 + 620) & 0x80u) == 0 && (int)(v71 + v18 - *(_DWORD *)(a2 + 356)) > 0 )
    {
      v347 = *(_QWORD *)(a2 + 24);
      v348 = *(_QWORD *)(a2 + 688);
      *(_DWORD *)(a2 + 356) = *(_DWORD *)(a2 + 344) + *(_DWORD *)(a2 + 360);
      if ( v347 && v348 )
      {
        v349 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v347 + 32) == (_DWORD)v349 && *(_DWORD *)(v348 + 24) == (_DWORD)v349 )
        {
          v72 = v480[0];
LABEL_806:
          if ( (*(_DWORD *)(a2 + 620) & 0x7000000u) < 0x7000000 )
            *(_DWORD *)(a2 + 620) ^= (*(_DWORD *)(a2 + 620) ^ (*(_DWORD *)(a2 + 620) + 0x1000000)) & 0x7000000;
          if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 160LL) == 2 )
          {
            if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(a2) )
            {
              if ( ((*(_DWORD *)(a2 + 532) + (*(_DWORD *)(a2 + 528) >> 3)) & 0xFFFFFC00) <= 0x5000 )
                OlmSetConnectionOffloadCandidate(v351);
            }
            else
            {
              OlmSetFirstRcvRoundComplete();
            }
          }
          goto LABEL_813;
        }
        v72 = v480[0];
      }
      v350 = v482;
      *(_DWORD *)(a2 + 116) |= 0x80000u;
      TcpTcbDelay(a2, *v350);
      goto LABEL_806;
    }
LABEL_813:
    v352 = *(_QWORD **)(v490 + 8);
    *(_QWORD *)(v490 + 8) = 0LL;
    v493 = v352;
    v494 = v352;
    if ( (*(_WORD *)(a2 + 120) & 0x100) == 0 )
    {
      if ( v352 )
        v366 = *(_DWORD *)(v352[1] + 24LL);
      else
        v366 = 0;
      LODWORD(v355) = TcpTcbReassemblyRetrieveSegments(a2, (__int64)&v494, &v493, v18, v18 + v71, v480) + v366;
      if ( (_DWORD)v355 )
      {
        if ( (*(_DWORD *)(a2 + 620) & 0x1000) != 0 )
        {
          v358 = v482;
          v472[0] = v482[1];
          v469[0] = *v482;
          TcpInspectReceive(a2, a2 + 376, v494, v493, (unsigned int)v355, *(_QWORD *)v469, *(_QWORD *)v472);
          if ( (v480[0] & 1) != 0 )
          {
            *(_WORD *)(a2 + 120) |= 8u;
            if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0 )
              goto LABEL_920;
            goto LABEL_846;
          }
        }
        else
        {
          if ( (v480[0] & 1) != 0 )
            *(_WORD *)(a2 + 120) |= 8u;
          v358 = v482;
          TcpDeliverReceive((_DWORD *)a2, (KSPIN_LOCK *)(a2 + 376), v494, v493, (unsigned int)v355, *v482, v482[1]);
LABEL_920:
          if ( (v480[0] & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
          {
            TcpTcbReassemblyEmptyList(a2);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
            {
              LODWORD(v476) = 0;
              v541[1] = 0LL;
              v541[0] = a2;
              McTemplateK0pqqzq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_FLUSH_REASSEMBLY,
                (unsigned int)v541,
                a2,
                *(_DWORD *)(a2 + 124),
                0,
                (__int64)L"FIN received",
                v476);
            }
          }
        }
      }
      else
      {
        v367 = v494;
        v358 = v482;
        if ( v494 )
        {
          v368 = v493;
          *v493 = 0LL;
          v369 = *v358;
          v354 = (unsigned __int64)*v358 << 6;
          v370 = (char *)qword_1C01ECB90 + v354;
          if ( *(_QWORD *)((char *)qword_1C01ECB90 + v354 + 40) )
          {
            **((_QWORD **)v370 + 6) = v367;
            v370 = (char *)qword_1C01ECB90 + v354;
          }
          else
          {
            *((_QWORD *)v370 + 5) = v367;
          }
          v8 = *(_DWORD *)v370 == 0;
          *((_QWORD *)v370 + 6) = v368;
          if ( v8 )
          {
            v371 = TcpQueryMicrosecondCount(v369, 0LL);
            TcpDeferExecution(v371 / 0x3E8, v369);
          }
        }
        if ( (v480[0] & 1) != 0 )
        {
          *(_WORD *)(a2 + 120) |= 8u;
          v354 = *(unsigned int *)(a2 + 620);
          if ( (v354 & 0x1000) != 0 )
          {
LABEL_846:
            TcpInspectFin(a2);
            goto LABEL_920;
          }
          v372 = *(_QWORD **)(a2 + 480);
          if ( v372 )
            v373 = v372[4] + v372[9] + v372[10];
          else
            v373 = 0LL;
          if ( v373 + *(_QWORD *)(a2 + 408) + *(_QWORD *)(a2 + 448) + *(_QWORD *)(a2 + 456) )
            goto LABEL_920;
          v374 = *(_DWORD *)(a2 + 116);
          if ( (v374 & 0x80u) == 0 )
          {
            v375 = *(_DWORD *)(a2 + 620) & 2;
            v376 = v375 != 0;
            v378 = v374 | 0x80;
            *(_DWORD *)(a2 + 116) = v378;
            if ( !v375 )
              ++*(_DWORD *)(a2 + 344);
            v377 = v375 != 0;
            v379 = v375 != 0;
            if ( (*(_BYTE *)(a2 + 618) & 2) == 0 && *(_QWORD *)(a2 + 32) )
            {
              TcpTcbSignalNotificationChannelEvent(a2, 1u, 0, 0);
              TcpScheduleNotificationChannelWorkItemTcb(a2, 0LL, 1, 0LL, 0LL);
              v378 = *(_DWORD *)(a2 + 116);
            }
            v354 = *(unsigned int *)(a2 + 108);
            if ( (_DWORD)v354 == 4 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v354 = v377;
                if ( !TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0 )
                {
                  v379 = v377;
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                  {
                    v552[1] = 0LL;
                    v471 = *(_DWORD *)(a2 + 128);
                    v552[0] = a2;
                    McTemplateK0qqqp(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v377,
                      (unsigned int)v552,
                      4,
                      7,
                      v471,
                      a2);
                    v378 = *(_DWORD *)(a2 + 116);
                  }
                }
              }
              *(_DWORD *)(a2 + 108) = 7;
              if ( !v379 && (*(_BYTE *)(a2 + 611) & 0x20) == 0 )
              {
                v380 = v378 | 0x8000;
                *(_DWORD *)(a2 + 116) = v380;
                v381 = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (v380 & 0x2000000) == 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                  v382 = (char *)qword_1C01ECB90;
                  v354 = a2 + 520;
                  *(_DWORD *)(a2 + 116) |= 0x2000000u;
                  v383 = (unsigned __int64)v381 << 6;
                  v384 = &v382[v383];
                  *(_QWORD *)(a2 + 520) = 0LL;
                  if ( *((_QWORD *)v384 + 1) )
                  {
                    **((_QWORD **)v384 + 2) = v354;
                    v384 = (char *)qword_1C01ECB90 + v383;
                  }
                  else
                  {
                    *((_QWORD *)v384 + 1) = v354;
                  }
                  v8 = *(_DWORD *)v384 == 0;
                  *((_QWORD *)v384 + 2) = v354;
                  if ( v8 )
                  {
                    v385 = TcpQueryMicrosecondCount(v381, 0LL);
                    TcpDeferExecution(v385 / 0x3E8, v381);
                  }
                }
              }
            }
            else
            {
              v354 = (unsigned int)(v354 - 5);
              if ( (_DWORD)v354 )
              {
                if ( (_DWORD)v354 == 1 )
                {
                  TcpCreateTimeWaitTcb(a2, v354, v367);
                  if ( !v377 )
                  {
                    LOBYTE(v354) = 16;
                    TcpTcbHeaderSend((KSPIN_LOCK *)a2, v354, 2u);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                  }
                }
              }
              else
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                {
                  v538[1] = 0LL;
                  v470 = *(_DWORD *)(a2 + 128);
                  v538[0] = a2;
                  McTemplateK0qqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    0,
                    (unsigned int)v538,
                    5,
                    8,
                    v470,
                    a2);
                }
                *(_DWORD *)(a2 + 108) = 8;
                if ( !v376 )
                {
                  *(_DWORD *)(a2 + 116) |= 0x8000u;
                  LODWORD(v354) = HIDWORD(KeGetPcr()[1].LockArray);
                  TcpTcbDelay(a2, v354);
                }
              }
            }
          }
          if ( (*(_BYTE *)(a2 + 120) & 2) != 0 )
            goto LABEL_919;
          v354 = *(_QWORD *)(a2 + 480);
          v386 = v354 ? *(_QWORD *)(v354 + 24) : 0LL;
          if ( *(_QWORD *)(a2 + 400) + v386 )
            goto LABEL_919;
          v387 = *(_DWORD *)(a2 + 116);
          if ( (v387 & 0x100) != 0 || (v387 & 0x800000) != 0 )
            goto LABEL_919;
          if ( *(_QWORD *)(a2 + 384) || v354 && *(_QWORD *)(v354 + 8) )
          {
            TcpFlushRequestReceive((PKSPIN_LOCK)a2);
            v387 = *(_DWORD *)(a2 + 116);
          }
          if ( (v387 & 0x100) != 0 )
          {
LABEL_919:
            v358 = v482;
            goto LABEL_920;
          }
          v389 = v387 | 0x100;
          *(_DWORD *)(a2 + 116) = v389;
          v390 = v389;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
          {
            v390 = v389;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
            {
              v540[0] = a2;
              v540[1] = 0LL;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FIN,
                (unsigned int)v540,
                a2,
                a2 + 120,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                *(_DWORD *)(a2 + 344));
              v390 = *(_DWORD *)(a2 + 116);
            }
          }
          v553 = 0;
          *(_DWORD *)(a2 + 116) = v390 | 0x800000;
          *(_QWORD *)(a2 + 376) = &v553;
          v391 = *(__int64 **)(a2 + 704);
          if ( v391 )
          {
            v392 = *((_DWORD *)v391 + 20);
            if ( (v392 & 2) == 0 )
            {
              v393 = *((_DWORD *)v391 + 4);
              v394 = v392 | 0x20;
              *((_DWORD *)v391 + 20) = v394;
              v395 = v393 - 1;
              if ( v395 )
              {
                if ( v395 == 1 && (v394 & 0x10) != 0 && !v391[14] )
                {
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v391[7] + 24));
                  v396 = (__int64 *)*v391;
                  v397 = (__int64 **)v391[1];
                  if ( *(__int64 **)(*v391 + 8) != v391 || *v397 != v391 )
                    __fastfail(3u);
                  *v397 = v396;
                  v396[1] = (__int64)v397;
                  --*(_DWORD *)(v391[13] + 16);
                  v398 = v391[7];
                  v391[13] = 0LL;
                  ++*(_DWORD *)(v398 + 336);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v391[7] + 24));
                  *((_DWORD *)v391 + 4) = 3;
                  *((_DWORD *)v391 + 39) = 0;
                  TcpInitiateUpload((PKSPIN_LOCK)a2);
                  goto LABEL_916;
                }
              }
              else if ( (v394 & 0x10) != 0 && !v391[14] )
              {
                *((_DWORD *)v391 + 20) = v394 | 4;
              }
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
LABEL_916:
          v399 = *(_QWORD *)(a2 + 88);
          v400 = *(_QWORD *)(a2 + 96);
          v501[0] = 2;
          (*(void (__fastcall **)(__int64, _DWORD *))(v399 + 8))(v400, v501);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          TcpLeaveTcbDelivery((unsigned __int8 *)a2, (PKSPIN_LOCK)(a2 + 376));
          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 && (*(_BYTE *)(a2 + 120) & 2) == 0 )
            TcpShutdownTcb((PKSPIN_LOCK)a2);
          goto LABEL_919;
        }
      }
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        goto LABEL_1018;
      v401 = *(_QWORD **)(a2 + 480);
      v402 = v401 ? v401[4] + v401[9] + v401[10] : 0LL;
      if ( v402 + *(_QWORD *)(a2 + 408) + *(_QWORD *)(a2 + 448) + *(_QWORD *)(a2 + 456) )
        goto LABEL_1018;
      if ( v491 && (_DWORD)v355
        || ((*(_BYTE *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 712) + 48LL) ? (v403 = 0) : (v403 = 1),
            v403 || v485) )
      {
        LOBYTE(v354) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v354, 2u);
        return 1;
      }
      v404 = v358[1];
      v405 = *v358;
      v491 = v404;
      v406 = *(unsigned __int16 *)(v487 + 52);
      v486 = v405;
      if ( !v406 )
        goto LABEL_1018;
      while ( 1 )
      {
        --v406;
        v8 = (*(_BYTE *)(a2 + 168))++ == 0xFF;
        v407 = *(_BYTE *)(a2 + 168);
        if ( v8 )
        {
          *(_BYTE *)(a2 + 168) = -1;
        }
        else
        {
          if ( v407 == *(_BYTE *)(a2 + 603) )
          {
            v447 = *(_DWORD *)(a2 + 116) | 0x8000;
            *(_DWORD *)(a2 + 116) = v447;
            if ( (v447 & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
              v448 = (char *)qword_1C01ECB90;
              v449 = a2 + 520;
              *(_DWORD *)(a2 + 116) |= 0x2000000u;
              v450 = (unsigned __int64)v405 << 6;
              *(_QWORD *)(a2 + 520) = 0LL;
              v451 = &v448[v450];
              if ( *(_QWORD *)&v448[v450 + 8] )
              {
                **((_QWORD **)v451 + 2) = v449;
                v451 = (char *)qword_1C01ECB90 + v450;
              }
              else
              {
                *((_QWORD *)v451 + 1) = v449;
              }
              v8 = *(_DWORD *)v451 == 0;
              *((_QWORD *)v451 + 2) = v449;
              if ( v8 )
              {
                v452 = TcpQueryMicrosecondCount(v405, 0LL);
                TcpDeferExecution(v452 / 0x3E8, v405);
              }
            }
            if ( v406 )
            {
              v453 = *(unsigned __int8 *)(a2 + 168);
              if ( (unsigned int)(v453 + v406) <= 0xFF )
                *(_BYTE *)(a2 + 168) = v406 + v453;
              else
                *(_BYTE *)(a2 + 168) = -1;
            }
            goto LABEL_1018;
          }
          if ( v407 == 1 )
          {
            v408 = *(unsigned __int16 *)(a2 + 600);
            v409 = *(_QWORD *)(a2 + 56);
            v488 = v408;
            v410 = v408 + v404;
            if ( v408 + v404 != *(_DWORD *)(a2 + 820) )
            {
              if ( !v410 )
                v410 = 1;
              *(_DWORD *)(a2 + 820) = v410;
              v411 = *(_DWORD *)(a2 + 808);
              if ( !v411 || v410 - v411 < 0 )
              {
                v412 = PartitionMask;
                v413 = v409;
                v414 = (char *)PartitionTable + 152 * (unsigned __int16)(v409 & PartitionMask);
                v415 = *(PKSPIN_LOCK *)v414;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v414, &v519);
                v416 = 0;
                if ( *((int *)v415 + 2) >= 0 )
                {
                  v417 = v415 + 8;
                  do
                  {
                    while ( *v417 )
                      ;
                    ++v416;
                    v417 += 16;
                  }
                  while ( v416 <= *((_DWORD *)v415 + 2) );
                }
                if ( v412 != PartitionMask )
                {
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v519);
                    v418 = PartitionMask;
                    v414 = (char *)PartitionTable + 152 * (unsigned __int16)(v413 & PartitionMask);
                    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v414, &v519);
                  }
                  while ( v418 != PartitionMask );
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v414 + 3)) )
                  RtlResumeTimerWheel(*((_QWORD *)v414 + 3), v491);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v414 + 3), a2 + 792) )
                {
                  v419 = *(int *)(a2 + 808);
                  v420 = *((_DWORD *)v414 + 34);
                  if ( (_DWORD)v419 )
                  {
                    if ( !v420 || (int)v419 - v420 < 0 )
                    {
                      *((_DWORD *)v414 + 34) = v419;
                      v421 = (v414 - (_BYTE *)PartitionTable) / 152;
                      v422 = &TimerTable[51 * ((unsigned int)v421 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                      KeAcquireSpinLockAtDpcLevel(v422);
                      if ( (v422[1] & 8) == 0 )
                        goto LABEL_1008;
                      v423 = *((_DWORD *)v422 + 87);
                      v424 = 0;
                      if ( !v423 || (int)v419 - v423 < 0 )
                      {
                        *((_DWORD *)v422 + 87) = v419;
                        v424 = 1;
                      }
                      v425 = HIDWORD(KeGetPcr()[1].LockArray);
                      if ( (TcpStartedModules & 0x100) != 0 )
                      {
                        v427 = &TimerTable[51 * v425];
                        v428 = MEMORY[0xFFFFF78000000008];
                        if ( MEMORY[0xFFFFF78000000008] != v427[3] )
                        {
                          v427[2] = TcpConvertPerformanceCounterToMicroseconds(
                                      &TimerTable[51 * v425],
                                      MEMORY[0xFFFFF78000000008]);
                          v427[3] = v428;
                        }
                        v426 = v427[2];
                      }
                      else
                      {
                        v426 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                      }
                      v429 = v426 / 0x3E8;
                      if ( v424 )
                      {
LABEL_981:
                        v430 = *((_WORD *)v422 + 4);
                        if ( (v430 & 2) != 0 )
                          goto LABEL_1008;
                        if ( (v430 & 4) != 0 )
                        {
                          v440 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                          {
                            goto LABEL_1008;
                          }
                          v441 = (char *)v422
                               - (char *)TimerTable
                               + ((unsigned __int128)(((char *)v422 - (char *)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v442 = 11LL;
                        }
                        else
                        {
                          *((_WORD *)v422 + 4) = v430 | 4;
                          v431 = v429 + 10;
                          *((_DWORD *)v422 + 87) = v429 + 10;
                          if ( (_DWORD)v429 == -10 )
                          {
                            *((_DWORD *)v422 + 87) = 1;
                            v431 = 1;
                          }
                          v432 = v422[18];
                          v499 = 0LL;
                          v433 = *((_WORD *)v422 + 4);
                          if ( v431 )
                          {
                            if ( (v433 & 1) != 0 )
                              *((_WORD *)v422 + 4) = v433 & 0xFFFE;
                            v434 = v431 - v429;
                            if ( v434 <= 0 )
                              v435 = 1LL;
                            else
                              v435 = 10000LL * v434;
                            v436 = v435 + MEMORY[0xFFFFF78000000008];
                            v437.QuadPart = -v435;
                            v499 = -v435;
                            v422[20] = -v435;
                            v422[18] = v436;
                            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                            v8 = (v422[1] & 8) == 0;
                            v422[19] = UnbiasedInterruptTime;
                            v439 = 1;
                            if ( v8 )
                              v439 = 100;
                            KeSetTimerEx((PKTIMER)(v422 + 31), v437, v439, (PKDPC)(v422 + 23));
                          }
                          else if ( (v433 & 1) == 0 )
                          {
                            *((_WORD *)v422 + 4) = v433 | 1;
                            KeCancelTimer((PKTIMER)(v422 + 31));
                          }
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                            && (dword_1C01E9F14 & 0x80000) != 0 )
                          {
                            McTemplateK0qqqqqxxiq(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              ((char *)v422 - (char *)TimerTable) / 408,
                              (*((unsigned __int16 *)v422 + 4) >> 3) & 1,
                              1,
                              HIDWORD(KeGetPcr()[1].LockArray),
                              ((char *)v422 - (char *)TimerTable) / 408,
                              v429,
                              *((_DWORD *)v422 + 87),
                              v432,
                              v422[18],
                              v499,
                              (v422[1] & 8) != 0);
                          }
                          v440 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                          {
                            goto LABEL_1008;
                          }
                          v441 = (char *)v422
                               - (char *)TimerTable
                               + ((unsigned __int128)(((char *)v422 - (char *)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v442 = 10LL;
                        }
                        WPP_SF_Dd(
                          *((_QWORD *)v440 + 3),
                          v442,
                          &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                          ((unsigned __int64)v441 >> 63) + (v441 >> 8),
                          v429);
                        goto LABEL_1008;
                      }
                      if ( 10000 * (v419 - (unsigned int)v429) < (__int64)(v422[19]
                                                                         - v422[20]
                                                                         - KeQueryUnbiasedInterruptTime()) )
                      {
                        ++*((_DWORD *)v422 + 42);
                        goto LABEL_981;
                      }
LABEL_1008:
                      KeReleaseSpinLockFromDpcLevel(v422);
                    }
                  }
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v519);
                LOBYTE(v408) = v488;
                v405 = v486;
              }
            }
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v443 = 51LL * v405;
              v444 = TimerTable[v443 + 4];
              v445 = v444 - 1;
              if ( !v444 )
                v445 = 2;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 618) & 0x200) != 0) )
              {
                v542[0] = a2;
                v542[1] = 0LL;
                McTemplateK0pqqqxxii(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v405 + v445,
                  (unsigned int)v542,
                  a2,
                  2,
                  v408,
                  v405,
                  TimerTable[v443 + 3],
                  TimerTable[v443 + 2],
                  TimerTable[51 * v405 + 5 + v445],
                  TimerTable[51 * v405 + 8 + v445]);
              }
            }
          }
        }
        v404 = v491;
        if ( !v406 )
          goto LABEL_1018;
      }
    }
    v353 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (unsigned int)&v494,
             (unsigned int)&v493,
             v71 - (v72 & 1u),
             v18,
             (__int64)v480);
    v355 = v353;
    if ( (v480[0] & 1) != 0 )
      break;
    if ( !v353 )
    {
      v361 = v494;
      v358 = v482;
      if ( v494 )
      {
        v362 = v493;
        *v493 = 0LL;
        TcpNetBufferListChainDelay(v361, v362, *v358);
      }
      goto LABEL_920;
    }
    v356 = *(_DWORD *)(a2 + 116) & 0x10000000;
    if ( v356 )
      v357 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
    else
      v357 = (KSPIN_LOCK *)(a2 + 376);
    v358 = v482;
    v472[0] = v482[1];
    v468[0] = *v482;
    if ( (*(_DWORD *)(a2 + 620) & 0x1000) != 0 )
      TcpInspectReceive(a2, (__int64)v357, v494, v493, v355, *(_QWORD *)v468, *(_QWORD *)v472);
    else
      TcpDeliverReceive((_DWORD *)a2, v357, v494, v493, v355, v468[0], v472[0]);
    v359 = *(_DWORD *)(a2 + 116);
    if ( (v359 & 4) == 0 || ((v359 >> 28) & 1) == (v356 != 0) )
      goto LABEL_920;
    v72 = 0;
    v337 = *(_DWORD *)(a2 + 344) + TcpExpectedReceiveNext(a2);
    v480[0] = 0;
    v18 = v337;
    v481 = 0;
    v338 = *(_DWORD *)(a2 + 108);
    v71 = 0;
    if ( v338 < 4 )
      goto LABEL_825;
  }
  TcpTcbReassemblyClearDsack(a2);
  v363 = v494;
  if ( v494 )
  {
    v364 = v493;
    v365 = v482;
    *v493 = 0LL;
    TcpNetBufferListChainDelay(v363, v364, *v365);
  }
LABEL_1018:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return 1;
}
