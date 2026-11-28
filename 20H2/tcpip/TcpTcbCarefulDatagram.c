/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C005E080
 * Callers:
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpInspectFin @ 0x1C00091C8 (TcpInspectFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeferExecution @ 0x1C0009D70 (TcpDeferExecution.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000B538 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C000BF50 (TcpEnqueueTcbSack.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00149D0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0024020 (TcpCreateAndAcceptTcbComplete.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     TcpInspectReceive @ 0x1C004EE4C (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F038 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C004F07C (TcpScheduleFlushDelay.c)
 *     TcpFlushRequestReceive @ 0x1C004F238 (TcpFlushRequestReceive.c)
 *     TcpTcbReassemblySetDsack @ 0x1C004F790 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004FD68 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0050158 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpDeliverReceive @ 0x1C0055640 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0064674 (TcpDisconnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006499C (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006A058 (AleNotifyEndpointDeactivate.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     TcpBwUpdateEre @ 0x1C0080264 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00837B8 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C0084754 (TcpValidateSynOptions.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00875BC (TcpBeginTcbRcvWndTuning.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C008815C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00883C8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009DA78 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00A2EA0 (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C00A3370 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4C08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDFAC (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE9E8 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FEFC0 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00FF0AC (TcpEndProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFC84 (TcpResetSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01006F4 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C0100AB0 (TcpUpdateTcbSend.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0100BCC (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100DF4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101D18 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101E70 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0103838 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0106500 (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C010984C (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C0109EFC (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C010AC70 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C010ACCC (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C9CC (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114C74 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0115E8C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0117940 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117980 (TcpTcbReassemblyEmptyList.c)
 *     TcpSwitchTcbInput @ 0x1C01180E8 (TcpSwitchTcbInput.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C01198E8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119B94 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpCcmEcnEcho @ 0x1C011A72C (TcpCcmEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011AEF0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        volatile signed __int32 ***a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // r12d
  unsigned int *v7; // r14
  unsigned __int64 v8; // rsi
  int v9; // ebx
  bool v10; // zf
  int v11; // r15d
  __int64 v13; // rax
  __int64 v14; // r8
  char v15; // di
  unsigned int v16; // r11d
  unsigned int v17; // r10d
  int v18; // r13d
  char v19; // bl
  int v21; // eax
  int v22; // eax
  ADDRESS_FAMILY v23; // r14
  __int64 v24; // rcx
  ADDRESS_FAMILY v25; // bx
  int v26; // r15d
  char *v27; // rax
  __int64 v28; // rdi
  UCHAR v29; // al
  int v30; // edx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // r8
  int v34; // r11d
  int v35; // r13d
  __int16 v36; // cx
  __int64 v37; // rdx
  int v38; // edx
  int v39; // eax
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // r14d
  unsigned int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int *v46; // rcx
  int v47; // ecx
  int v48; // edx
  unsigned int v49; // r14d
  unsigned int v50; // r9d
  int v51; // r8d
  int v52; // eax
  unsigned int v53; // ebx
  char *v54; // rcx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r8
  char *v57; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rcx
  volatile signed __int32 *v62; // r8
  volatile signed __int32 *v63; // rdx
  volatile signed __int32 ***v64; // rsi
  volatile signed __int32 *v65; // rcx
  int v66; // r15d
  char v67; // di
  int v68; // r14d
  int v69; // eax
  char v70; // di
  unsigned int v71; // eax
  _BYTE *v72; // rcx
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // rax
  __int64 v75; // rdx
  signed __int64 v76; // rdx
  char v77; // r9
  __int64 v78; // rdx
  int v79; // edx
  _QWORD *v80; // rdx
  __int64 v81; // rcx
  int v82; // ebx
  int v83; // r14d
  int v84; // r14d
  char v85; // r13
  __int64 v86; // r14
  __int64 v87; // rdx
  int v88; // ecx
  __int64 v89; // rdx
  _OWORD *PoolWithTagPriority; // rax
  int v91; // eax
  int v92; // r9d
  int v93; // r10d
  int v94; // r8d
  int v95; // ecx
  __int64 v96; // rax
  unsigned int v97; // eax
  unsigned int v98; // eax
  __int64 v99; // rax
  unsigned int v100; // ecx
  unsigned int v101; // eax
  __int64 v102; // rcx
  int v103; // eax
  int v104; // eax
  ADDRESS_FAMILY v105; // r14
  __int64 v106; // rcx
  ADDRESS_FAMILY v107; // bx
  int v108; // r15d
  char *v109; // rax
  __int64 v110; // rdi
  UCHAR v111; // al
  int v112; // edx
  int v113; // ebx
  UCHAR v114; // al
  __int64 v115; // r8
  int v116; // eax
  char v117; // al
  char **v118; // rcx
  char *v119; // rcx
  char v120; // al
  int v121; // eax
  ADDRESS_FAMILY v122; // r14
  __int64 v123; // rcx
  ADDRESS_FAMILY v124; // bx
  int v125; // r15d
  char *v126; // rax
  __int64 v127; // rdi
  UCHAR v128; // al
  int v129; // edx
  int v130; // ebx
  UCHAR v131; // al
  __int64 v132; // r8
  char v133; // di
  PKSPIN_LOCK v134; // r8
  unsigned __int64 v135; // rcx
  unsigned int v137; // eax
  __int64 v138; // r14
  unsigned int v139; // edi
  int v140; // r13d
  __int64 v141; // rbx
  int v142; // eax
  int v143; // edx
  int v144; // eax
  __int64 v145; // rbx
  __int16 v146; // ax
  unsigned __int16 v147; // dx
  __int64 v148; // r9
  unsigned __int64 v149; // rcx
  char *v150; // rcx
  unsigned __int64 v151; // rdx
  char *v152; // rcx
  unsigned __int64 v153; // rax
  int v154; // eax
  int v155; // r13d
  unsigned int v156; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v158; // rdi
  KSPIN_LOCK v159; // rbx
  KSPIN_LOCK *v160; // r14
  KSPIN_LOCK v161; // rbx
  int v162; // edx
  int v163; // ecx
  unsigned __int8 v164; // r15
  int v165; // r11d
  bool v166; // r14
  __int64 v167; // rax
  __int64 v168; // rcx
  unsigned int v169; // r10d
  __int64 v170; // rcx
  unsigned int v171; // r9d
  int v172; // edx
  int v173; // edx
  unsigned int v174; // eax
  char v175; // dl
  unsigned __int8 v176; // cl
  __int64 v177; // rax
  unsigned int v178; // eax
  __int16 v179; // ax
  unsigned int v180; // r9d
  unsigned __int64 v181; // rcx
  unsigned int v182; // edx
  unsigned __int64 v183; // rdx
  unsigned __int64 v184; // kr00_8
  unsigned __int64 v185; // r14
  unsigned int v186; // eax
  unsigned int v187; // ecx
  _OWORD *v188; // rax
  unsigned int v189; // r14d
  unsigned int *v190; // rdi
  KSPIN_LOCK v191; // rax
  KSPIN_LOCK v192; // rbx
  KSPIN_LOCK *v193; // rdi
  LARGE_INTEGER v194; // rax
  LARGE_INTEGER v195; // r9
  __int64 v196; // r11
  LARGE_INTEGER v197; // rcx
  unsigned __int64 v198; // r8
  unsigned __int16 v199; // ax
  unsigned __int16 v200; // ax
  unsigned int v201; // ecx
  int v203; // r8d
  int v204; // r9d
  unsigned int v205; // edx
  unsigned __int64 v206; // r8
  int v207; // r15d
  __int64 v208; // rdx
  int v209; // ecx
  unsigned int *v210; // r15
  unsigned int v211; // edx
  unsigned int v212; // eax
  unsigned int v213; // ecx
  unsigned int *v214; // rcx
  int v215; // eax
  __int64 v216; // rdx
  __int64 v217; // rax
  __int64 v218; // rcx
  volatile signed __int32 *v219; // r8
  volatile signed __int32 *v220; // rdx
  volatile signed __int32 ***v221; // rsi
  volatile signed __int32 *v222; // rcx
  __int64 *v223; // r14
  volatile signed __int32 *v224; // r8
  volatile signed __int32 *v225; // rdx
  volatile signed __int32 ***v226; // r13
  volatile signed __int32 *v227; // rcx
  unsigned int v228; // edx
  unsigned int v229; // eax
  unsigned int v230; // ecx
  unsigned int *v231; // rcx
  unsigned int *v232; // rcx
  unsigned int v233; // ebx
  char v234; // r10
  unsigned int v235; // eax
  unsigned int v236; // r8d
  unsigned int v237; // ecx
  unsigned int v238; // r9d
  unsigned __int8 v239; // dl
  unsigned int v240; // r11d
  unsigned int v241; // ecx
  unsigned int v242; // r9d
  int v243; // eax
  char v244; // r11
  unsigned int *v245; // r15
  char v246; // al
  char v247; // al
  char v248; // bl
  int v249; // ecx
  char v250; // al
  unsigned int v251; // edx
  int v252; // edx
  bool v253; // cc
  bool v254; // r14
  unsigned int v255; // ecx
  int v256; // eax
  _DWORD *v257; // rcx
  unsigned int v258; // ebx
  char v259; // r11
  unsigned int v260; // eax
  unsigned int v261; // ecx
  unsigned int v262; // r9d
  unsigned __int8 v263; // dl
  unsigned int v264; // r10d
  unsigned int v265; // ecx
  unsigned int v266; // r9d
  int v267; // eax
  char v268; // r10
  __int16 v270; // ax
  unsigned __int128 v271; // rax
  unsigned __int64 v272; // rcx
  __int64 v273; // r9
  unsigned int v274; // ebx
  char *v275; // rcx
  unsigned __int64 v276; // rdx
  char *v277; // rcx
  unsigned __int64 v278; // rax
  int v279; // eax
  unsigned int v280; // r14d
  unsigned __int64 v281; // rbx
  KSPIN_LOCK *v282; // rdi
  KSPIN_LOCK v283; // rbx
  __int64 v284; // rdi
  __int64 v285; // rdx
  int v286; // r13d
  unsigned __int64 v287; // rbx
  int v288; // eax
  int v289; // edx
  __int64 v290; // rdi
  __int64 v291; // r9
  __int16 v292; // ax
  unsigned __int16 v293; // dx
  unsigned int v294; // edx
  __int16 v295; // r8
  int v296; // ebx
  __int16 v297; // ax
  __int64 *v299; // r9
  __int16 v300; // r8
  __int16 v301; // r11
  __int64 v302; // rax
  __int64 v303; // r10
  __int64 v304; // rdx
  __int64 *v305; // rcx
  int v306; // edx
  int v307; // r9d
  unsigned __int64 v308; // r15
  unsigned __int64 v309; // r14
  PRTL_DYNAMIC_HASH_TABLE *v310; // rbx
  PKSPIN_LOCK v311; // rdi
  __int16 v312; // r14
  PKSPIN_LOCK v313; // rdi
  unsigned __int64 v314; // r15
  __int16 v315; // r14
  char *v316; // rdi
  PKSPIN_LOCK v317; // rbx
  __int16 v318; // r14
  PKSPIN_LOCK v319; // rbx
  __int64 v320; // rbx
  int v321; // eax
  signed __int32 v322; // ecx
  unsigned int *v323; // rax
  PVOID v324; // rbx
  unsigned int v325; // r14d
  __int64 CompartmentUnderLock; // r14
  __int16 v327; // r15
  unsigned __int16 v328; // dx
  int v329; // eax
  unsigned __int16 v330; // cx
  __int16 v331; // bx
  __int64 v332; // r11
  __int64 ConnectionTuple; // r14
  KIRQL v334; // bl
  ADDRESS_FAMILY v335; // cx
  ADDRESS_FAMILY *v336; // r10
  UCHAR v337; // al
  int v338; // r8d
  __int64 v339; // r9
  __int64 v340; // r10
  unsigned int v341; // r8d
  __int64 v342; // r9
  __int64 v343; // rax
  __int64 v344; // rbx
  __int64 v345; // rax
  __int64 v346; // r15
  int v347; // eax
  ADDRESS_FAMILY v348; // r14
  __int64 v349; // rcx
  ADDRESS_FAMILY v350; // bx
  int v351; // r13d
  char *v352; // rdi
  UCHAR v353; // al
  int v354; // edx
  int v355; // ebx
  UCHAR v356; // al
  __int64 v357; // rdx
  __int64 v358; // rcx
  int v359; // r14d
  unsigned __int64 v360; // rax
  int v361; // ebx
  __int64 v362; // rax
  int v363; // ecx
  __int64 v364; // rdx
  __int64 v365; // rax
  int v366; // ecx
  _QWORD *v367; // rcx
  __int64 v368; // rdx
  int v369; // r14d
  int v370; // eax
  __int64 *v371; // rdx
  int v372; // ecx
  char v373; // al
  char v374; // al
  bool v375; // al
  __int64 v376; // rdx
  __int64 v377; // rcx
  char IsReachabilityInformationCurrent; // al
  unsigned int *v379; // rbx
  _QWORD *v380; // rcx
  char v381; // al
  unsigned int v382; // eax
  unsigned __int64 v383; // rdx
  __int64 v384; // r8
  __int64 v385; // rdi
  int v386; // ebx
  KSPIN_LOCK *v387; // rdx
  unsigned int *v388; // r15
  unsigned int v389; // ecx
  int v390; // eax
  _QWORD *v391; // rcx
  _QWORD *v392; // rdx
  _QWORD *v393; // rcx
  _QWORD *v394; // rdx
  int v396; // edi
  _QWORD *v397; // r9
  unsigned int v398; // ebx
  char *v399; // rcx
  unsigned __int64 v400; // rax
  _QWORD *v401; // rax
  __int64 v402; // rcx
  int v403; // ecx
  unsigned int v404; // ecx
  __int64 v405; // rcx
  int v406; // ecx
  char v407; // al
  int v408; // ecx
  int v409; // edx
  __int64 v410; // rax
  __int64 v411; // rcx
  _QWORD *v412; // rax
  __int64 v413; // rcx
  bool v414; // al
  unsigned int v415; // r13d
  unsigned int v416; // r14d
  int v417; // ebx
  char v418; // al
  int v419; // edi
  unsigned __int64 v420; // r15
  int v421; // eax
  int v422; // eax
  __int16 v423; // r14
  char *v424; // rbx
  PKSPIN_LOCK v425; // rdi
  __int16 v426; // r14
  PKSPIN_LOCK v427; // rdi
  __int64 v428; // r15
  int v429; // ecx
  unsigned __int64 v430; // rbx
  KSPIN_LOCK *v431; // r14
  int v432; // ecx
  char v433; // r13
  unsigned int v434; // ecx
  unsigned __int64 v435; // rbx
  KSPIN_LOCK *v436; // rdi
  KSPIN_LOCK v437; // rbx
  unsigned __int64 v438; // rbx
  __int16 v439; // ax
  int v440; // eax
  __int16 v441; // cx
  LARGE_INTEGER v442; // rdi
  KSPIN_LOCK v443; // r15
  int v444; // eax
  __int64 v445; // rdi
  __int64 v446; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v448; // r8d
  PDEVICE_OBJECT v449; // rcx
  __int64 v450; // r9
  __int64 v451; // rdx
  __int64 v452; // r9
  int v453; // eax
  int v454; // eax
  char *v455; // rax
  unsigned __int64 v456; // rcx
  unsigned __int64 v457; // rdx
  int v458; // ecx
  int v459; // [rsp+20h] [rbp-E0h]
  int v460; // [rsp+20h] [rbp-E0h]
  int v461; // [rsp+20h] [rbp-E0h]
  char v462; // [rsp+20h] [rbp-E0h]
  char v463; // [rsp+20h] [rbp-E0h]
  int v464[2]; // [rsp+28h] [rbp-D8h]
  int v465[2]; // [rsp+28h] [rbp-D8h]
  char v466; // [rsp+28h] [rbp-D8h]
  char v467; // [rsp+28h] [rbp-D8h]
  char v468; // [rsp+28h] [rbp-D8h]
  int v469; // [rsp+28h] [rbp-D8h]
  int v470; // [rsp+28h] [rbp-D8h]
  int v471; // [rsp+28h] [rbp-D8h]
  char v472; // [rsp+28h] [rbp-D8h]
  char v473; // [rsp+28h] [rbp-D8h]
  int v474[2]; // [rsp+28h] [rbp-D8h]
  int v475[2]; // [rsp+28h] [rbp-D8h]
  char v476; // [rsp+28h] [rbp-D8h]
  char v477; // [rsp+28h] [rbp-D8h]
  int v478[2]; // [rsp+30h] [rbp-D0h]
  int v479; // [rsp+30h] [rbp-D0h]
  int v480; // [rsp+30h] [rbp-D0h]
  int v481; // [rsp+30h] [rbp-D0h]
  __int64 v482; // [rsp+38h] [rbp-C8h]
  char v483; // [rsp+38h] [rbp-C8h]
  int v484; // [rsp+38h] [rbp-C8h]
  char v485; // [rsp+38h] [rbp-C8h]
  int v486; // [rsp+60h] [rbp-A0h]
  char v487[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v488; // [rsp+78h] [rbp-88h]
  unsigned int v489; // [rsp+80h] [rbp-80h]
  unsigned int v490; // [rsp+84h] [rbp-7Ch]
  int v491; // [rsp+88h] [rbp-78h]
  char v492; // [rsp+8Ch] [rbp-74h]
  unsigned __int8 v493; // [rsp+8Dh] [rbp-73h]
  char v494; // [rsp+8Eh] [rbp-72h]
  int *v495; // [rsp+90h] [rbp-70h]
  unsigned int v496; // [rsp+98h] [rbp-68h]
  __int64 v497; // [rsp+A0h] [rbp-60h]
  int v498; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v499; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v500; // [rsp+B8h] [rbp-48h]
  _QWORD *v501; // [rsp+C0h] [rbp-40h] BYREF
  int v502; // [rsp+C8h] [rbp-38h]
  _QWORD *v503; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v504; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v505; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v506; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 ***v507; // [rsp+F0h] [rbp-10h]
  unsigned int v508; // [rsp+F8h] [rbp-8h]
  int v509; // [rsp+FCh] [rbp-4h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v511; // [rsp+108h] [rbp+8h]
  _WORD Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v513; // [rsp+114h] [rbp+14h]
  __int64 v514; // [rsp+118h] [rbp+18h]
  __int64 v515; // [rsp+120h] [rbp+20h]
  __int64 v516; // [rsp+128h] [rbp+28h]
  __int16 v517; // [rsp+130h] [rbp+30h]
  __int16 v518; // [rsp+132h] [rbp+32h]
  int v519; // [rsp+134h] [rbp+34h]
  int v520; // [rsp+138h] [rbp+38h]
  int v521; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v522; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v523; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v524; // [rsp+170h] [rbp+70h] BYREF
  __int128 v525; // [rsp+188h] [rbp+88h] BYREF
  __int128 v526; // [rsp+198h] [rbp+98h]
  __int64 v527; // [rsp+1A8h] [rbp+A8h]
  struct _KLOCK_QUEUE_HANDLE v528; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v530; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v531[6]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v532; // [rsp+260h] [rbp+160h]
  __int128 v533; // [rsp+268h] [rbp+168h] BYREF
  __int128 v534; // [rsp+278h] [rbp+178h] BYREF
  __int128 v535; // [rsp+288h] [rbp+188h] BYREF
  __int128 v536; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v537; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v538; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v539; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v540; // [rsp+2C0h] [rbp+1C0h]
  __int128 v541; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int128 v542; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v543; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned __int64 v544; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v545; // [rsp+300h] [rbp+200h]
  __int128 v546; // [rsp+308h] [rbp+208h] BYREF
  __int128 v547; // [rsp+318h] [rbp+218h] BYREF
  __int128 v548; // [rsp+328h] [rbp+228h] BYREF
  _QWORD v549[2]; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v550[2]; // [rsp+348h] [rbp+248h] BYREF
  _QWORD v551[2]; // [rsp+358h] [rbp+258h] BYREF
  _QWORD v552[2]; // [rsp+368h] [rbp+268h] BYREF
  _QWORD v553[2]; // [rsp+378h] [rbp+278h] BYREF
  _QWORD v554[2]; // [rsp+388h] [rbp+288h] BYREF
  _QWORD v555[2]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v556[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v557[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  _QWORD v558[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v559[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _QWORD v560[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  __int128 v561; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v562; // [rsp+408h] [rbp+308h]

  v6 = 0;
  v7 = a5;
  v8 = a2;
  v495 = a6;
  v9 = a1;
  v507 = a4;
  v10 = *(_DWORD *)(a2 + 108) == 2;
  v11 = 8;
  v494 = 0;
  v13 = *a3;
  v499 = a3;
  v14 = a3[3];
  v15 = *((_BYTE *)a3 + 48);
  v16 = *((_DWORD *)a3 + 9);
  v17 = *((_DWORD *)a3 + 11);
  v18 = *((_DWORD *)a3 + 8);
  v497 = v13;
  v496 = *((_DWORD *)a3 + 10);
  v511 = a2;
  v504 = a1;
  v488 = a5;
  v502 = 0;
  v506 = 0LL;
  v505 = 0LL;
  v498 = 0;
  v500 = (volatile signed __int32 *)v14;
  v490 = v16;
  v487[0] = v15;
  v489 = v17;
  v491 = v18;
  if ( v10 )
  {
    v527 = 0LL;
    v525 = 0LL;
    v526 = 0LL;
    v19 = v15 & 0x10;
    if ( (v15 & 0x10) != 0 && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v16 - *(_DWORD *)(a2 + 132) - 1) >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v15 & 4) == 0 )
        TcpResetSend(
          v8,
          (_DWORD)v500,
          v504,
          *(_QWORD *)(v497 + 32),
          *(_QWORD *)(v497 + 24),
          *(_DWORD *)(v497 + 20),
          *(_BYTE *)(v497 + 16) & 1,
          5);
      goto LABEL_990;
    }
    if ( (v15 & 4) != 0 )
    {
      if ( v19 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18LL);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        }
        if ( ConnectFailFast || (*(_BYTE *)(v8 + 683) & 4) != 0 || *(_BYTE *)(v8 + 640) >= *(_BYTE *)(v8 + 677) )
        {
          *(_DWORD *)(v8 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)v8);
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v545 = 0LL;
            if ( (byte_1C0208D85 & 0x20) != 0 )
            {
              v22 = *(_DWORD *)(v8 + 116);
              v23 = 23;
              v24 = *(_QWORD *)(v8 + 16);
              v25 = 23;
              if ( (v22 & 0x10) == 0 )
                v25 = *(_WORD *)(v24 + 24);
              v26 = *(_DWORD *)(v8 + 116) & 0x10;
              if ( (v22 & 0x10) == 0 )
              {
                v24 = *(_QWORD *)(v8 + 16);
                v23 = *(_WORD *)(v24 + 24);
              }
              v27 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v24 + 24),
                      (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                      *(_WORD *)(v8 + 114));
              v545 = 0LL;
              v28 = (__int64)v27;
              v544 = v8;
              v29 = SOCKADDR_SIZE(v25);
              LOBYTE(v30) = v26 != 0;
              v31 = v29;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v8 + 16),
                v30,
                **(_QWORD **)(v8 + 24),
                *(_WORD *)(v8 + 112));
              v32 = SOCKADDR_SIZE(v23);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (unsigned int)&v544,
                v8,
                v32,
                v33,
                v31,
                v28,
                0,
                0);
            }
          }
        }
        else
        {
          v21 = *(_DWORD *)(v8 + 692);
          if ( (v21 & 0x2000) != 0 )
            *(_DWORD *)(v8 + 692) = v21 & 0xFFFF1FFF;
          TcpStartTimerTcbAndTraceInternal(v8, 0, 500, a5[1], *a5, 0);
        }
        v11 = 10;
      }
      *v495 = v11;
      goto LABEL_31;
    }
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v495 = 9;
      return 0;
    }
    TcpValidateSynOptions(v14, &v525);
    v35 = v18 + 1;
    v36 = *(_WORD *)(v8 + 122) & 0x1F;
    v491 = v35;
    *(_DWORD *)(v8 + 408) = v35;
    *(_DWORD *)(v8 + 420) = v35;
    if ( v36 == 5 && v19 && (v37 = *(unsigned int *)(v8 + 124), v34 == (_DWORD)v37 + 1) )
    {
      if ( !v527 )
      {
        TcpTcbChangeFastopenState(v8, 15LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        TcpSetFastopenPathInfoTcb(v8, 0LL, 0LL, 1LL);
        v37 = *(unsigned int *)(v8 + 124);
      }
      TcpUpdateTcbSend(v8, v37);
    }
    else if ( v36 == 4 && !v527 )
    {
      TcpTcbChangeFastopenState(v8, 20LL);
    }
    TcpApplySynOptionsToTcb(v8, &v525, 1, v15, 0LL, 0, *a5);
    if ( !v19 )
    {
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0208D81 & 4) != 0 )
      {
        v467 = *(_DWORD *)(v8 + 128);
        v549[1] = 0LL;
        v549[0] = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v38,
          (unsigned int)v549,
          2,
          3,
          v467,
          v8);
      }
      v69 = *(_DWORD *)(v8 + 692);
      v70 = v15 & 0xC0;
      *(_DWORD *)(v8 + 108) = 3;
      if ( (v69 & 0x2000) != 0 && v70 == -64 )
        v6 = 0x2000;
      v71 = v6 | v69 & 0xFFFFDFFF;
      *(_DWORD *)(v8 + 692) = v71;
      if ( (v71 & 0x2000) != 0 )
        *(_DWORD *)(v8 + 692) = v71 & 0xFFFF3FFF | 0x4000;
      TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
      TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
      *v495 = 12;
      return 0;
    }
    v39 = *(_DWORD *)(v8 + 692);
    if ( (v39 & 0x2000) == 0 || (v40 = 0x2000, (v15 & 0xC0) != 0x40) )
      v40 = 0;
    v41 = v40 | v39 & 0xFFFFDFFF;
    *(_DWORD *)(v8 + 692) = v41;
    if ( (v41 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v41 & 0xFFFF3FFF;
    v42 = v490;
    if ( (*(_BYTE *)(v8 + 122) & 0x1F) == 5 && (int)(v490 - *(_DWORD *)(v8 + 124) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(v8, 7LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 96);
    }
    TcpDequeueTcbSend(v8, v42, *((__int64 *)&v526 + 1), &v506, &v505, *a5, a5[1]);
    v43 = v496;
    v44 = v496;
    v45 = *(_DWORD *)(v8 + 152);
    v253 = v496 <= v45;
    *(_DWORD *)(v8 + 148) = v496;
    if ( v253 )
      v44 = v45;
    *(_DWORD *)(v8 + 140) = v35;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v44;
    if ( !v10 )
    {
      v46 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v46 > v43 )
        *v46 = v43;
    }
    v47 = *(_DWORD *)(v8 + 692);
    if ( (v47 & 0x1000) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(v8, *a5);
      v47 = *(_DWORD *)(v8 + 692);
    }
    LOWORD(v48) = v47;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v543 = 0LL;
      LOWORD(v48) = v47;
      if ( (byte_1C0208D81 & 4) != 0 )
      {
        v466 = *(_DWORD *)(v8 + 128);
        v543 = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v47,
          (unsigned int)&v543,
          2,
          4,
          v466,
          v8);
        v48 = *(_DWORD *)(v8 + 692);
      }
    }
    v10 = (*(_BYTE *)(v8 + 682) & 2) == 0;
    *(_DWORD *)(v8 + 108) = 4;
    v49 = *a5;
    v50 = a5[1];
    if ( v10 )
    {
      if ( (v48 & 0x200) != 0 )
        TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
    }
    else
    {
      v51 = *(_DWORD *)(v8 + 652);
      *(_BYTE *)(v8 + 642) = 0;
      TcpStartTimerTcbAndTraceInternal(v8, 4, v51, v50, v49, 4);
      if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 776)) )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, v49);
      }
    }
    *(_DWORD *)(v8 + 692) &= ~0x200u;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v541 = 0LL;
      if ( (byte_1C0208D82 & 0x10) != 0 )
      {
        v465[0] = v35;
        v541 = v8;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)&v541,
          v8,
          v489,
          *(_QWORD *)v465);
      }
    }
    if ( *(_QWORD *)(v8 + 344) )
    {
      *(_WORD *)(v8 + 690) |= 0x1000u;
      v52 = 0x4000;
    }
    else
    {
      v52 = 0x2000;
    }
    *(_DWORD *)(v8 + 116) |= v52;
    v53 = *a5;
    if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
      v54 = (char *)qword_1C020BBE8;
      v55 = v8 + 592;
      *(_DWORD *)(v8 + 116) |= 0x800000u;
      v56 = (unsigned __int64)v53 << 6;
      v57 = &v54[v56];
      *(_QWORD *)(v8 + 592) = 0LL;
      if ( *((_QWORD *)v57 + 1) )
      {
        **((_QWORD **)v57 + 2) = v55;
        v57 = (char *)qword_1C020BBE8 + v56;
      }
      else
      {
        *((_QWORD *)v57 + 1) = v55;
      }
      *((_QWORD *)v57 + 2) = v55;
      if ( !*(_DWORD *)v57 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v53, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v53);
      }
      v15 = v487[0];
    }
    v59 = 192LL * *a5;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v59 + 16);
    v60 = *(_QWORD *)(v8 + 16);
    if ( *(_BYTE *)(v60 + 162) )
    {
      v61 = v59 + *(_QWORD *)(v60 + 128);
      if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
        ++*(_DWORD *)(v61 + 128);
      else
        ++*(_DWORD *)(v61 + 132);
    }
    if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v8);
    else
      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v8, (__int64)a5, 0LL);
    v62 = v505;
    v63 = v506;
    if ( v506 != v505 )
    {
      v64 = v507;
      do
      {
        v65 = v63;
        v63 = *(volatile signed __int32 **)v63;
        if ( _InterlockedExchangeAdd(v65 + 15, 0xFFFFFFFF) == 1 )
        {
          **v64 = v65;
          *v64 = (volatile signed __int32 **)**v64;
        }
      }
      while ( v63 != v62 );
      v15 = v487[0];
      v8 = v511;
      v35 = v491;
    }
    **v507 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 || (v10 = v489 == 1, v66 = v489 - 1, --v489, v10) )
    {
LABEL_31:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 0;
    }
    v67 = v15 & 0xFD;
    v487[0] = v67;
    v68 = TcpExpectedReceiveNext(v8);
    goto LABEL_765;
  }
  if ( !*((_BYTE *)a3 + 49) )
  {
    v72 = (_BYTE *)(v14 + 20);
    v73 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    a3[1] = 0LL;
    a3[2] = 0LL;
    if ( (unsigned __int64)v72 < v73 )
    {
      while ( *v72 )
      {
        if ( *v72 == 1 )
        {
          v75 = 1LL;
        }
        else if ( *v72 == 5 )
        {
          if ( v73 - (unsigned __int64)v72 < 2 )
            break;
          v76 = (unsigned __int8)v72[1];
          if ( (__int64)(v73 - (_QWORD)v72) < v76 || (unsigned __int8)v76 < 2u || (((_BYTE)v76 - 2) & 7) != 0 )
            break;
          a3[2] = (__int64)v72;
          v75 = (unsigned __int8)v72[1];
        }
        else
        {
          v74 = v73 - (_QWORD)v72;
          if ( *v72 == 8 )
          {
            if ( v74 < 0xA || v72[1] != 10 )
              break;
            a3[1] = (__int64)v72;
            v75 = 10LL;
          }
          else
          {
            if ( v74 < 2 )
              break;
            v75 = (unsigned __int8)v72[1];
            if ( (__int64)(v73 - (_QWORD)v72) < v75 || (unsigned __int8)v75 < 2u )
              break;
          }
        }
        v72 += v75;
        if ( (unsigned __int64)v72 >= v73 )
          break;
      }
      v9 = v504;
    }
  }
  v77 = *(_BYTE *)(v8 + 681);
  if ( (v77 & 4) != 0 && (v15 & 4) == 0 )
  {
    v78 = v499[1];
    if ( v78 )
    {
      if ( a5[1] - *(_DWORD *)(v8 + 620) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v78 + 2)) - *((_DWORD *)v499 + 14) - *(_DWORD *)(v8 + 616)) < 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v495 = 13;
        return 0;
      }
    }
  }
  if ( (v15 & 0x12) != 0 && *(_DWORD *)(v8 + 108) == 3 )
  {
    v79 = *(_DWORD *)(v8 + 408);
    if ( (v15 & 0x17) == 2 )
    {
      if ( v18 - v79 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v79 > 0 )
      {
        TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
        TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
        *v495 = 15;
        return 0;
      }
      if ( v18 == v79 - 1 )
        goto LABEL_145;
    }
    else
    {
      if ( v18 - v79 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v79 > 0 )
      {
LABEL_145:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0208B90);
        *v495 = 14;
        return 0;
      }
      if ( (v15 & 0x12) == 0x12
        && ((int)(v16 - *(_DWORD *)(v8 + 124)) <= 0
         || (int)(v16 - *(_DWORD *)(v8 + 132)) > 0
         || (*(_DWORD *)(v8 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0208B90);
        if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x20) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C0208B90,
            0);
        *v495 = 14;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 424) )
  {
    v80 = *(_QWORD **)(v8 + 544);
    if ( v80 )
      v81 = v80[4] + v80[9] + v80[10] - v80[11];
    else
      LODWORD(v81) = 0;
    v82 = *(_DWORD *)(v8 + 408)
        + v81
        + *(_DWORD *)(v8 + 472)
        + *(_DWORD *)(v8 + 512)
        + *(_DWORD *)(v8 + 520)
        - *(_DWORD *)(v8 + 528);
    v83 = v18 - v82;
    if ( v18 - v82 >= 0 )
    {
LABEL_169:
      v86 = v497;
LABEL_170:
      v87 = (unsigned int)(*(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424));
      v88 = v18 - v87;
      if ( (int)(v18 - v87 + v17) > 0 )
      {
        if ( v88 <= 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            --v17;
            v15 &= ~1u;
            v487[0] = v15;
          }
          v99 = *(_QWORD *)(v86 + 8);
          v100 = v17 + v88;
          v489 = v17 - v100;
          v87 = *(_QWORD *)(v99 + 8);
          v101 = *(_DWORD *)(v87 + 24);
          if ( v100 > v101 )
          {
            v15 &= ~2u;
            v100 = *(_DWORD *)(v87 + 24);
            v487[0] = v15;
          }
          *(_DWORD *)(v87 + 88) += v100;
          *(_DWORD *)(v87 + 24) = v101 - v100;
        }
        else if ( v18 != (_DWORD)v87 + 1 || v17 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
          *v495 = 16;
          return 0;
        }
      }
      v7 = v488;
      v9 = v504;
      goto LABEL_208;
    }
    if ( (int)(v83 + v17) > 0 )
    {
      TcpTcbReassemblySetDsack(v8, v491, v82 - v491);
      v97 = v489;
      if ( (v15 & 2) != 0 )
      {
        v97 = v489 - 1;
        v15 &= ~2u;
        v487[0] = v15;
      }
      v10 = v83 + v97 == 0;
      v98 = v83 + v97;
      v86 = v497;
      v489 = v98;
      if ( v10 )
      {
        v15 &= ~1u;
        v491 = v82;
        v487[0] = v15;
        v18 = v82;
        v17 = v98;
      }
      else
      {
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v497 + 8) + 8LL), v82 - v491);
        v17 = v489;
        v18 = v82;
        v491 = v82;
      }
      goto LABEL_170;
    }
    v489 = 0;
    v84 = v17 - (v15 & 1);
    v17 = 0;
    v85 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && (int)(v16 - *(_DWORD *)(v8 + 124)) > 0 && (int)(v16 - *(_DWORD *)(v8 + 132)) <= 0 )
    {
      if ( v84 )
      {
        TcpTcbReassemblySetDsack(v8, v491, v84);
        v17 = 0;
      }
      v15 &= 0x30u;
      v487[0] = v85;
      v18 = v82;
      v491 = v82;
      goto LABEL_169;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v495 = 17;
      return 0;
    }
    if ( v84 && (v77 & 1) != 0 )
    {
      v89 = *(_QWORD *)(v8 + 792);
      if ( v89 )
        goto LABEL_183;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(v8 + 792) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
        v89 = *(_QWORD *)(v8 + 792);
LABEL_183:
        v91 = *(_DWORD *)(v89 + 48);
        v92 = *(_DWORD *)(v89 + 44);
        v93 = v491;
        v94 = v92 + v91;
        v95 = v84 + v491;
        if ( v91 )
        {
          if ( v491 - v92 >= 0 )
          {
            if ( v491 - v94 <= 0 && v95 - v94 > 0 )
              *(_DWORD *)(v89 + 48) = v95 - v92;
            goto LABEL_186;
          }
          if ( v95 - v92 < 0 )
          {
LABEL_186:
            TcpTcbSetReassembly(v8, 1);
            goto LABEL_187;
          }
          *(_DWORD *)(v89 + 44) = v491;
          v96 = *(_QWORD *)(v8 + 792);
          if ( v95 - v94 <= 0 )
          {
            *(_DWORD *)(v96 + 48) = v94 - v93;
            goto LABEL_186;
          }
        }
        else
        {
          *(_DWORD *)(v89 + 44) = v491;
          v96 = *(_QWORD *)(v8 + 792);
        }
        *(_DWORD *)(v96 + 48) = v84;
        goto LABEL_186;
      }
    }
LABEL_187:
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    *v495 = 17;
    return 0;
  }
  v87 = *(unsigned int *)(v8 + 408);
  if ( v18 != (_DWORD)v87 )
  {
    if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v87 )
    {
      if ( (v15 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      else
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      *v495 = 18;
      return 0;
    }
    v18 = *(_DWORD *)(v8 + 408);
    v491 = v18;
  }
  if ( v17 )
  {
    v103 = *(_DWORD *)(v8 + 692);
    if ( (v103 & 0x2000) != 0 && *((_BYTE *)v499 + 50) )
      *(_DWORD *)(v8 + 692) = v103 | 0x4000;
    v15 &= 0xFCu;
    v489 = 0;
    v487[0] = v15;
    if ( (v15 & 4) == 0 )
    {
      *(_DWORD *)(v8 + 116) |= 0x2000u;
      TcpTcbDelay(v8, *a5);
LABEL_208:
      v16 = v490;
    }
  }
  if ( (*(_BYTE *)(v8 + 681) & 4) != 0 )
  {
    v102 = v499[1];
    if ( v102 )
    {
      if ( v18 - *(_DWORD *)(v8 + 632) <= 0 )
      {
        *(_DWORD *)(v8 + 616) = _byteswap_ulong(*(_DWORD *)(v102 + 2));
        *(_DWORD *)(v8 + 620) = v7[1];
      }
    }
  }
  if ( (v15 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v540 = 0LL;
        if ( (byte_1C0208D85 & 0x20) != 0 )
        {
          v104 = *(_DWORD *)(v8 + 116);
          v105 = 23;
          v106 = *(_QWORD *)(v8 + 16);
          v107 = 23;
          if ( (v104 & 0x10) == 0 )
            v107 = *(_WORD *)(v106 + 24);
          v108 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v104 & 0x10) == 0 )
          {
            v106 = *(_QWORD *)(v8 + 16);
            v105 = *(_WORD *)(v106 + 24);
          }
          v109 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v106 + 24),
                   (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                   *(_WORD *)(v8 + 114));
          v540 = 0LL;
          v110 = (__int64)v109;
          v539 = v8;
          v111 = SOCKADDR_SIZE(v107);
          LOBYTE(v112) = v108 != 0;
          v113 = v111;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v112,
            **(_QWORD **)(v8 + 24),
            *(_WORD *)(v8 + 112));
          v114 = SOCKADDR_SIZE(v105);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
            (unsigned int)&v539,
            v8,
            v114,
            v115,
            v113,
            v110,
            0,
            0);
        }
      }
      v116 = *(_DWORD *)(v8 + 116) | 0x200;
      *(_DWORD *)(v8 + 116) = v116;
      if ( (v116 & 0x600000) != 0 )
      {
        v118 = (char **)(v8 + 440);
        if ( (v116 & 0x200000) == 0 )
          v118 = *(char ***)(v8 + 544);
        v119 = *v118;
        v120 = *v119;
        if ( (*v119 & 2) == 0 )
        {
          *((_DWORD *)v119 + 2) = -1073741299;
          *v119 = v120 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v8 + 690) & 2) != 0 )
          v117 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v8);
        else
          v117 = TcpShutdownTcb((PKSPIN_LOCK)v8);
        if ( v117 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          TcpCloseTcb((PKSPIN_LOCK)v8);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        }
      }
    }
    else if ( (*(_BYTE *)(v8 + 120) & 1) == 0 && (*(_DWORD *)(v8 + 692) & 0x200) == 0 )
    {
      TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v495 = 10;
    return 0;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v538 = 0LL;
        if ( (byte_1C0208D85 & 0x20) != 0 )
        {
          v121 = *(_DWORD *)(v8 + 116);
          v122 = 23;
          v123 = *(_QWORD *)(v8 + 16);
          v124 = 23;
          if ( (v121 & 0x10) == 0 )
            v124 = *(_WORD *)(v123 + 24);
          v125 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v121 & 0x10) == 0 )
          {
            v123 = *(_QWORD *)(v8 + 16);
            v122 = *(_WORD *)(v123 + 24);
          }
          v126 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v123 + 24),
                   (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                   *(_WORD *)(v8 + 114));
          v538 = 0LL;
          v127 = (__int64)v126;
          v537 = v8;
          v128 = SOCKADDR_SIZE(v124);
          LOBYTE(v129) = v125 != 0;
          v130 = v128;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v129,
            **(_QWORD **)(v8 + 24),
            *(_WORD *)(v8 + 112));
          v131 = SOCKADDR_SIZE(v122);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (unsigned int)&v537,
            v8,
            v131,
            v132,
            v130,
            v127,
            *(_DWORD *)(v8 + 108),
            0);
        }
      }
      *(_DWORD *)(v8 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)v8);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v500,
        v504,
        *(_QWORD *)(v497 + 32),
        *(_QWORD *)(v497 + 24),
        *(_DWORD *)(v497 + 20),
        *(_BYTE *)(v497 + 16) & 1,
        7);
      *v495 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v8 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v495 = 11;
    }
    return 0;
  }
  v133 = v15 & 0x10;
  if ( !v133 )
    goto LABEL_986;
  v134 = (PKSPIN_LOCK)*(unsigned int *)(v8 + 132);
  v135 = 0x1C0000000uLL;
  if ( v16 != (_DWORD)v134 )
  {
    if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    {
      v87 = 1000LL;
      v137 = 2 * (*(_DWORD *)(v8 + 600) >> 13);
      if ( v137 > 0x3E8 )
        v87 = v137;
      v135 = v7[1] - *(_DWORD *)(v8 + 352);
      if ( (unsigned int)v135 >= (unsigned int)v87 )
        goto LABEL_986;
    }
    if ( (int)(v16 - (_DWORD)v134) > 0 || (int)(v16 + 2 * *(_DWORD *)(v8 + 152) - *(_DWORD *)(v8 + 124)) < 0 )
    {
LABEL_986:
      TcpTcbReassemblyClearDsack(v8);
      if ( *(_DWORD *)(v8 + 108) == 3 && v133 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        TcpResetSend(
          v8,
          (_DWORD)v500,
          v9,
          *(_QWORD *)(v497 + 32),
          *(_QWORD *)(v497 + 24),
          *(_DWORD *)(v497 + 20),
          *(_BYTE *)(v497 + 16) & 1,
          8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_990;
    }
  }
  v138 = *v7;
  v139 = v488[1];
  if ( (*(_BYTE *)(v8 + 682) & 2) != 0 )
  {
    v140 = *(_DWORD *)(v8 + 652);
    *(_BYTE *)(v8 + 642) = 0;
    v141 = *(_QWORD *)(v8 + 56);
    v142 = *(_DWORD *)(v8 + 116);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v142 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v135, v87, v134);
    v143 = v139 + v140;
    if ( v139 + v140 != *(_DWORD *)(v8 + 1068) )
    {
      if ( !v143 )
        v143 = 1;
      *(_DWORD *)(v8 + 1068) = v143;
      v144 = *(_DWORD *)(v8 + 1048);
      if ( !v144 || v143 - v144 < 0 )
      {
        v145 = TcpGetAndWriteLockPartitionAtDpcLevel(v141, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v145 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v145 + 64), v139);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v145 + 64), v8 + 1032) )
          TcpPartitionUpdateNextExpirationTick(v145, *(_DWORD *)(v8 + 1048));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0208D81 < 0 )
    {
      v134 = TimerTable;
      v146 = TimerTable[51 * v138 + 4];
      v147 = v146 - 1;
      if ( !v146 )
        v147 = 2;
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v550[1] = 0LL;
        v550[0] = v8;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v138 + v147,
          (unsigned int)v550,
          v8,
          4,
          v140,
          v138,
          TimerTable[51 * v138 + 3],
          TimerTable[51 * v138 + 2],
          TimerTable[51 * v138 + 5 + v147],
          TimerTable[51 * v138 + 8 + v147]);
      }
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0 )
    {
      v148 = *(_QWORD *)(v8 + 24);
      v134 = *(PKSPIN_LOCK *)(v8 + 776);
      if ( !v148
        || !v134
        || (v149 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v148 + 32) != (_DWORD)v149)
        || *((_DWORD *)v134 + 6) != (_DWORD)v149 )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
          v150 = (char *)qword_1C020BBE8;
          v151 = v8 + 592;
          *(_DWORD *)(v8 + 116) |= 0x800000u;
          v134 = (PKSPIN_LOCK)(v138 << 6);
          v152 = &v150[64 * v138];
          *(_QWORD *)(v8 + 592) = 0LL;
          if ( *((_QWORD *)v152 + 1) )
          {
            **((_QWORD **)v152 + 2) = v151;
            v152 = (char *)qword_1C020BBE8 + (_QWORD)v134;
          }
          else
          {
            *((_QWORD *)v152 + 1) = v151;
          }
          *((_QWORD *)v152 + 2) = v151;
          if ( !*(_DWORD *)v152 )
          {
            v153 = TcpQueryMicrosecondCount(v138, 0);
            TcpDeferExecution(v153 / 0x3E8, v138);
          }
        }
      }
    }
    goto LABEL_312;
  }
  v154 = *(_DWORD *)(v8 + 692);
  if ( (v154 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
LABEL_312:
    v154 = *(_DWORD *)(v8 + 692);
  }
  *(_DWORD *)(v8 + 692) = v154 & 0xFFFFFDFF;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
  {
    v155 = v491;
    v156 = v489;
    v542 = 0LL;
    if ( (byte_1C0208D82 & 0x10) != 0 )
    {
      v464[0] = v491;
      v542 = v8;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v542,
        v8,
        v489,
        *(_QWORD *)v464);
    }
  }
  else
  {
    v156 = v489;
    v155 = v491;
  }
  if ( *(char *)(v8 + 664) >= 0 )
  {
    v189 = v489;
    goto LABEL_381;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v158 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v160 = &TimerTable[51 * LockArray_high];
    v161 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v160[3] )
    {
      v160[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
      v160[3] = v161;
    }
    v159 = v160[2];
  }
  else
  {
    LODWORD(v159) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, v8, v156);
  }
  v162 = *(_DWORD *)(v158 + 20);
  v163 = *(_DWORD *)(v158 + 24);
  if ( (int)v159 - v162 - v163 >= 0 )
  {
    if ( v158 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(v8);
      v163 = *(_DWORD *)(v158 + 24);
      v162 = *(_DWORD *)(v158 + 20);
      v492 = 1;
    }
    else
    {
      v492 = 0;
    }
    v164 = 0;
    v165 = v162 + v163;
    v166 = (*(_WORD *)(v8 + 664) & 0x100) != 0 && v158 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
    while ( (int)v159 - v165 >= 0 )
    {
      if ( v164 >= 0x10u )
        goto LABEL_356;
      if ( v166 )
      {
        v167 = *(_QWORD *)(v8 + 544);
        if ( v167 )
          v168 = *(_QWORD *)(v167 + 24);
        else
          LODWORD(v168) = 0;
        v169 = v168 + *(_DWORD *)(v8 + 464);
        v170 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 64LL);
        v171 = *(_DWORD *)(v170 + 16);
        v134 = (PKSPIN_LOCK)*(unsigned int *)(v170 + 8);
        v172 = *(_DWORD *)(v170 + 8);
        if ( v171 )
          v173 = v171 + v172 - (v171 >> 4);
        else
          v173 = 16 * v172;
        *(_DWORD *)(v170 + 16) = v173;
        v174 = *(_DWORD *)(v170 + 12);
        *(_DWORD *)(v170 + 8) = 0;
        if ( v174 <= (unsigned int)v134 )
          v174 = (unsigned int)v134;
        *(_DWORD *)(v170 + 12) = v174;
        if ( v169 >= *(_DWORD *)(v8 + 648) >> 3 )
        {
          if ( v169 < *(_DWORD *)(v8 + 648) - (*(_DWORD *)(v8 + 648) >> 4) )
            *(_BYTE *)(v170 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v170 + 24) |= 3u;
        }
      }
      v175 = *(_BYTE *)(v158 + 16);
      v176 = v175 + 1;
      v177 = *(_QWORD *)(v158 + 32);
      if ( v175 == 15 )
        v176 = 0;
      *(_BYTE *)(v158 + 16) = v176;
      *(_DWORD *)(v177 + 4LL * v176) = 0;
      *(_DWORD *)(v158 + 20) = v165;
      v165 += *(_DWORD *)(v158 + 24);
      ++v164;
    }
    if ( v164 < 0x10u )
      goto LABEL_359;
LABEL_356:
    v178 = 1000;
    *(_DWORD *)(v158 + 20) = v159;
    if ( *(_DWORD *)(v8 + 600) >> 3 > 0x3E8u )
      v178 = *(_DWORD *)(v8 + 600) >> 3;
    *(_DWORD *)(v158 + 24) = v178 / 0xF;
LABEL_359:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        v8,
        v164,
        16);
    }
    LOBYTE(v134) = v164 >= 0x10u;
    TcpBwUpdateEre(v8, v158, v134, (unsigned int)v159);
    v179 = *(_WORD *)(v8 + 664);
    if ( v492 )
    {
      if ( (v179 & 0x80u) != 0 )
        goto LABEL_367;
    }
    else if ( (v179 & 0x40) != 0 )
    {
LABEL_367:
      v180 = *(_DWORD *)(v158 + 24);
      v181 = 1000LL;
      v182 = *(_DWORD *)(v8 + 600) >> 3;
      if ( v182 > 0x3E8 )
        v181 = v182;
      v184 = v181;
      v183 = (v181 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v185 = v181 / 0xF;
      v186 = v180 - v181 / 0xF;
      v187 = v181 / 0xF - v180;
      if ( (unsigned int)(v184 / 0xF) <= v180 )
        v187 = v186;
      if ( v180 >> 2 <= v187 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
            v8,
            v180,
            v183 >> 3);
        }
        *(_DWORD *)(v158 + 24) = v185;
        if ( v164 < 0x10u )
        {
          v188 = *(_OWORD **)(v158 + 32);
          *v188 = 0LL;
          v188[1] = 0LL;
          v188[2] = 0LL;
          v188[3] = 0LL;
          *(_DWORD *)(v158 + 20) = v159;
        }
      }
    }
  }
  v189 = v489;
  if ( *(char *)(v8 + 664) < 0 )
    *(_DWORD *)(*(_QWORD *)(v158 + 32) + 4LL * *(unsigned __int8 *)(v158 + 16)) += v489;
LABEL_381:
  v190 = v488;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v192 = MEMORY[0xFFFFF78000000008];
    v193 = &TimerTable[51 * *v488];
    if ( MEMORY[0xFFFFF78000000008] != v193[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v194 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v195 = PerformanceFrequency;
      v196 = *((unsigned __int16 *)v193 + 16);
      v197 = v194;
      v198 = (((1000000 * HIDWORD(v194.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v194.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v194.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v199 = v196 - 1;
      if ( !(_WORD)v196 )
        v199 = 2;
      if ( (__int64)(v193[v199 + 5] - v197.QuadPart) > 0 )
        v197.QuadPart = v193[v199 + 5];
      v193[v196 + 5] = v197.QuadPart;
      if ( (__int64)(v193[v199 + 11] - v198) <= 0 )
      {
        v193[v196 + 11] = v198;
      }
      else
      {
        v193[v196 + 11] = v193[v199 + 11];
        v198 = v193[v199 + 11];
      }
      v193[v196 + 8] = v195.QuadPart;
      v193[v196 + 14] = v192;
      v200 = *((_WORD *)v193 + 16) + 1;
      v193[2] = v198;
      v193[3] = v192;
      *((_WORD *)v193 + 16) = v200 % 3u;
    }
    v191 = v193[2];
    v190 = v488;
  }
  else
  {
    LODWORD(v191) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_WORD *)(v8 + 664) & 0x100) == 0 && (*(char *)(v8 + 680) >= 0 || (*(_BYTE *)(v8 + 684) & 0x10) != 0) )
  {
    v201 = *(_DWORD *)(v8 + 432);
    if ( ((unsigned int)v191 >= v201 || v201 - (unsigned int)v191 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v203 = *(_DWORD *)(v8 + 648);
        if ( (0xFFFF << *(_BYTE *)(v8 + 689)) - v203 >= *(_DWORD *)(v8 + 164) )
        {
          v204 = *(_DWORD *)(v8 + 428);
          v205 = *(_DWORD *)(v8 + 600) >> 3;
          if ( v204 && *(_DWORD *)(v8 + 408) - v204 > 0 )
          {
            *(_QWORD *)(v8 + 428) = 0LL;
            TcpBeginTcbRcvWndTuning(v8, (unsigned int)v191);
          }
          else if ( v205 < 0x3E8 )
          {
            if ( *(char *)(v8 + 122) >= 0 && *(char *)(v8 + 680) >= 0 && (*(_DWORD *)(v8 + 692) & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(v8);
          }
          else
          {
            *(_DWORD *)(v8 + 428) = *(_DWORD *)(v8 + 408) + ((unsigned int)(3 * v203) >> 2);
            *(_DWORD *)(v8 + 432) = v205 + v191;
          }
        }
      }
    }
  }
  v206 = v490;
  v207 = *(_DWORD *)(v8 + 124);
  v208 = v490 - v207;
  v209 = *(_DWORD *)(v8 + 108);
  if ( v209 == 3 )
  {
    if ( (int)v208 <= 0 || (int)(v490 - *(_DWORD *)(v8 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v500,
        v504,
        *(_QWORD *)(v497 + 32),
        *(_QWORD *)(v497 + 24),
        *(_DWORD *)(v497 + 20),
        *(_BYTE *)(v497 + 16) & 1,
        8);
LABEL_990:
      *v495 = 8;
      return 0;
    }
    v210 = v488;
    TcpDequeueTcbSend(v8, v490, v499[1], &v506, &v505, *v488, v488[1]);
    v211 = v496;
    v212 = v496;
    v213 = *(_DWORD *)(v8 + 152);
    v253 = v496 <= v213;
    *(_DWORD *)(v8 + 148) = v496;
    if ( v253 )
      v212 = v213;
    *(_DWORD *)(v8 + 140) = v155;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v212;
    if ( !v10 )
    {
      v214 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v214 > v211 )
        *v214 = v211;
    }
    if ( *(_QWORD *)(v8 + 336) )
    {
      *(_DWORD *)(v8 + 116) |= 0x4000u;
      TcpTcbDelay(v8, *v210);
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v8, *v210);
    if ( dword_1C0200D24 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
      && (byte_1C0208D81 & 4) != 0 )
    {
      v468 = *(_DWORD *)(v8 + 128);
      v551[1] = 0LL;
      v551[0] = v8;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v211,
        (unsigned int)v551,
        3,
        4,
        v468,
        v8);
    }
    v215 = *(_DWORD *)(v8 + 692);
    *(_DWORD *)(v8 + 108) = 4;
    if ( (v215 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v215 & 0xFFFF3FFF;
    if ( (*(_BYTE *)(v8 + 120) & 1) != 0 )
    {
      v216 = 192LL * *v210;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v216 + 16);
      v217 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v217 + 162) )
      {
        v218 = v216 + *(_QWORD *)(v217 + 128);
        if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
          ++*(_DWORD *)(v218 + 128);
        else
          ++*(_DWORD *)(v218 + 132);
      }
      if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v8);
      else
        TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v8, (__int64)v210, 0LL);
    }
    v219 = v505;
    v220 = v506;
    if ( v506 != v505 )
    {
      v221 = v507;
      do
      {
        v222 = v220;
        v220 = *(volatile signed __int32 **)v220;
        if ( _InterlockedExchangeAdd(v222 + 15, 0xFFFFFFFF) == 1 )
        {
          **v221 = v222;
          *v221 = (volatile signed __int32 **)**v221;
        }
      }
      while ( v220 != v219 );
      v8 = v511;
    }
    **v507 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v495 = 19;
      return 0;
    }
    goto LABEL_650;
  }
  if ( (int)v208 > 0 && (int)(v490 - *(_DWORD *)(v8 + 132)) <= 0 )
  {
    v67 = v487[0];
    if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v487[0] & 0x40) != 0 && (int)(v490 - *(_DWORD *)(v8 + 700)) > 0 )
    {
      TcpCcmEcnEcho(v8, v208, v490);
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0208D82 & 0x10) != 0 )
      {
        v483 = *(_DWORD *)(v8 + 164);
        v479 = *(_DWORD *)(v8 + 124);
        v469 = *(_DWORD *)(v8 + 196);
        v459 = *(_DWORD *)(v8 + 192);
        v552[1] = 0LL;
        v552[0] = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v552,
          v8,
          v459,
          v469,
          v479,
          v483,
          v490,
          0,
          0);
      }
    }
    v223 = v499;
    TcpDequeueTcbSend(v8, v490, v499[1], &v506, &v505, *v488, v488[1]);
    v224 = v505;
    v225 = v506;
    if ( v506 != v505 )
    {
      v226 = v507;
      do
      {
        v227 = v225;
        v225 = *(volatile signed __int32 **)v225;
        if ( _InterlockedExchangeAdd(v227 + 15, 0xFFFFFFFF) == 1 )
        {
          **v226 = v227;
          *v226 = (volatile signed __int32 **)**v226;
        }
      }
      while ( v225 != v224 );
      v67 = v487[0];
      v155 = v491;
    }
    v228 = v496;
    **v507 = 0LL;
    v229 = v228;
    v230 = *(_DWORD *)(v8 + 152);
    *(_DWORD *)(v8 + 148) = v228;
    if ( v228 <= v230 )
      v229 = v230;
    *(_DWORD *)(v8 + 140) = v155;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v229;
    if ( !v10 )
    {
      v231 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v231 > v228 )
        *v231 = v228;
    }
    v232 = v488;
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
    {
      v233 = *v488;
      v234 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v235 = *(unsigned __int8 *)(v8 + 678);
        if ( (_BYTE)v235 )
        {
          v236 = *(_DWORD *)(v8 + 156);
          v237 = *(_DWORD *)(v8 + 148) & (-1024 * v235);
          if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v236 >> 1
            || (v238 = *(_DWORD *)(v8 + 192), v238 < (v235 >> 2) + v236)
            && (v238 >= *(_DWORD *)(v8 + 196) || v238 < v236 - (v235 >> 2)) )
          {
            v232 = v488;
            goto LABEL_497;
          }
          if ( v236 >= v237 )
            goto LABEL_495;
          *(_DWORD *)(v8 + 156) = v237;
LABEL_489:
          if ( dword_1C0200D24 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0208D82 & 1) != 0 )
          {
            v553[1] = 0LL;
            v553[0] = v8;
            v243 = TcpComputeBacklogTcbSend(v8);
            LODWORD(v482) = *(_DWORD *)(v8 + 196);
            McTemplateK0qqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v553,
              v243,
              *(_DWORD *)(v8 + 192),
              v244,
              *(_DWORD *)(v8 + 336),
              v482);
          }
          *(_DWORD *)(v8 + 116) |= 0x10000u;
          TcpTcbDelay(v8, v233);
LABEL_495:
          v232 = v488;
          goto LABEL_497;
        }
        v239 = *(_BYTE *)(v8 + 161);
        if ( v239 < 0xFu )
        {
          v240 = *(_DWORD *)(v8 + 148);
          while ( 1 )
          {
            v241 = TcpBackLogRange[v239];
            if ( v240 < v241 )
              break;
            if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v241 >> 1 )
              break;
            v242 = *(_DWORD *)(v8 + 192);
            if ( v242 < (v241 >> 2) + v241 && (v242 >= *(_DWORD *)(v8 + 196) || v242 < v241 - (v241 >> 2)) )
              break;
            ++v239;
            v234 = 1;
            *(_BYTE *)(v8 + 161) = v239;
            if ( v239 >= 0xFu )
              goto LABEL_489;
          }
          if ( !v234 )
            goto LABEL_495;
          goto LABEL_489;
        }
      }
    }
LABEL_497:
    if ( (*(_BYTE *)(v8 + 681) & 1) != 0 && v223[2] )
      TcpEnqueueTcbSack(v8, v490, (__int64)(v223 + 1), *v232, &v498);
    if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)v8, v490, v207, v489) )
      return 0;
    goto LABEL_584;
  }
  if ( (int)(v490 - *(_DWORD *)(v8 + 132)) > 0 )
  {
    if ( v209 == 6 && (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v8, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL), v190[1], *v190, 0);
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    goto LABEL_990;
  }
  if ( v209 == 6 )
  {
    v245 = v488;
    if ( (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v8, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL), v488[1], *v488, 0);
LABEL_510:
    v67 = v487[0];
    goto LABEL_593;
  }
  v246 = *(_BYTE *)(v8 + 681) & 1;
  if ( v490 != v207 )
  {
    v245 = v488;
    if ( v246 && v499[2] )
      TcpEnqueueTcbSack(v8, v490, (__int64)(v499 + 1), *v488, &v498);
    if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
    {
      v67 = v487[0];
      *(_WORD *)(v8 + 120) &= ~0x40u;
      *(_BYTE *)(v8 + 160) = 0;
      goto LABEL_593;
    }
    goto LABEL_510;
  }
  if ( v246 && v499[2] )
  {
    v245 = v488;
    v247 = TcpEnqueueTcbSack(v8, v490, (__int64)(v499 + 1), *v488, &v498);
    v206 = v490;
    v248 = v247;
  }
  else
  {
    v245 = v488;
    v248 = 0;
  }
  if ( !v189 )
  {
    if ( v496 )
    {
      if ( v496 == *(_DWORD *)(v8 + 148) )
      {
        v249 = *(_DWORD *)(v8 + 124);
        if ( v249 - *(_DWORD *)(v8 + 132) < 0 )
        {
          v10 = (*(_BYTE *)(v8 + 160))++ == 0xFF;
          v250 = *(_BYTE *)(v8 + 160);
          if ( v10 )
            v250 = 4;
          *(_WORD *)(v8 + 120) |= 0x40u;
          ++*(_DWORD *)(v8 + 1008);
          v10 = (*(_DWORD *)(v8 + 692) & 0x2000) == 0;
          *(_BYTE *)(v8 + 160) = v250;
          if ( !v10 && (v487[0] & 0x40) != 0 && (int)v206 - *(_DWORD *)(v8 + 700) > 0 )
          {
            TcpCcmEcnEcho(v8, (unsigned int)(v206 - v249), v206);
            if ( dword_1C0200D24 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
              && (byte_1C0208D82 & 0x10) != 0 )
            {
              v484 = *(_DWORD *)(v8 + 164);
              v480 = *(_DWORD *)(v8 + 124);
              v470 = *(_DWORD *)(v8 + 196);
              v460 = *(_DWORD *)(v8 + 192);
              v554[1] = 0LL;
              v554[0] = v8;
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                (unsigned int)v554,
                v8,
                v460,
                v470,
                v480,
                v484,
                v490,
                0,
                0);
            }
          }
          TcpTcbProcessDuplicateAcknowledgement((_WORD *)v8, v248);
          return 0;
        }
      }
    }
  }
  if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
  {
    *(_BYTE *)(v8 + 160) = 0;
    *(_WORD *)(v8 + 120) &= ~0x40u;
  }
  v251 = *(unsigned __int16 *)(v8 + 120);
  if ( (v251 & 0x300) != 0 )
    TcpTerminateSpuriousRtoDetection(v8, (v251 >> 8) & 3);
  v67 = v487[0];
  if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v487[0] & 0x40) != 0 && (int)(v490 - *(_DWORD *)(v8 + 700)) > 0 )
  {
    TcpCcmEcnEcho(v8, v490 - *(_DWORD *)(v8 + 124), v206);
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v546 = 0LL;
      if ( (byte_1C0208D82 & 0x10) != 0 )
      {
        v485 = *(_DWORD *)(v8 + 164);
        v481 = *(_DWORD *)(v8 + 124);
        v471 = *(_DWORD *)(v8 + 196);
        v461 = *(_DWORD *)(v8 + 192);
        v546 = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)&v546,
          v8,
          v461,
          v471,
          v481,
          v485,
          v490,
          0,
          0);
      }
    }
  }
  v252 = *(_DWORD *)(v8 + 140);
  if ( v155 - v252 > 0 )
  {
    v206 = v496;
    goto LABEL_551;
  }
  if ( v155 != v252 )
  {
LABEL_549:
    v254 = 0;
    goto LABEL_557;
  }
  v206 = v496;
  v253 = v496 <= *(_DWORD *)(v8 + 148);
  if ( v496 == *(_DWORD *)(v8 + 148) )
  {
    if ( v496 )
      goto LABEL_549;
LABEL_551:
    v254 = 1;
LABEL_552:
    v255 = *(_DWORD *)(v8 + 152);
    v256 = v206;
    *(_DWORD *)(v8 + 148) = v206;
    *(_DWORD *)(v8 + 140) = v155;
    if ( (unsigned int)v206 <= v255 )
      v256 = v255;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v256;
    if ( !v10 )
    {
      v257 = *(_DWORD **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v257 > (unsigned int)v206 )
        *v257 = v206;
    }
    goto LABEL_557;
  }
  v254 = v496 > *(_DWORD *)(v8 + 148);
  *(_DWORD *)(v8 + 140) = v252 - 1;
  if ( !v253 )
    goto LABEL_552;
LABEL_557:
  if ( (*(_DWORD *)(v8 + 692) & 0x1000) == 0 )
    goto LABEL_583;
  if ( !v254 )
    goto LABEL_593;
  v258 = *v245;
  v259 = 0;
  if ( !SystemHasMemoryAvailable )
    goto LABEL_583;
  v260 = *(unsigned __int8 *)(v8 + 678);
  if ( (_BYTE)v260 )
  {
    v206 = *(unsigned int *)(v8 + 156);
    v261 = *(_DWORD *)(v8 + 148) & (-1024 * v260);
    if ( *(_QWORD *)(v8 + 336) < v206 >> 1 )
      goto LABEL_583;
    v262 = *(_DWORD *)(v8 + 192);
    if ( v262 < (v260 >> 2) + (unsigned int)v206
      && (v262 >= *(_DWORD *)(v8 + 196) || v262 < (unsigned int)v206 - (v260 >> 2)) )
    {
      goto LABEL_583;
    }
    if ( (unsigned int)v206 >= v261 )
      goto LABEL_583;
    *(_DWORD *)(v8 + 156) = v261;
    goto LABEL_577;
  }
  v263 = *(_BYTE *)(v8 + 161);
  if ( v263 < 0xFu )
  {
    v264 = *(_DWORD *)(v8 + 148);
    while ( 1 )
    {
      v265 = TcpBackLogRange[v263];
      if ( v264 < v265 )
        break;
      if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v265 >> 1 )
        break;
      v266 = *(_DWORD *)(v8 + 192);
      v206 = v265 >> 2;
      if ( v266 < v265 + (unsigned int)v206 && (v266 >= *(_DWORD *)(v8 + 196) || v266 < v265 - (unsigned int)v206) )
        break;
      ++v263;
      v259 = 1;
      *(_BYTE *)(v8 + 161) = v263;
      if ( v263 >= 0xFu )
        goto LABEL_577;
    }
    if ( v259 )
    {
LABEL_577:
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0208D82 & 1) != 0 )
      {
        v555[1] = 0LL;
        v555[0] = v8;
        v267 = TcpComputeBacklogTcbSend(v8);
        LODWORD(v482) = *(_DWORD *)(v8 + 196);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v555,
          v267,
          *(_DWORD *)(v8 + 192),
          v268,
          *(_DWORD *)(v8 + 336),
          v482);
      }
      *(_DWORD *)(v8 + 116) |= 0x10000u;
      TcpTcbDelay(v8, v258);
    }
  }
LABEL_583:
  if ( !v254 )
    goto LABEL_593;
LABEL_584:
  if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    goto LABEL_592;
  v270 = *(_WORD *)(v8 + 120) & 0x20;
  if ( !*(_DWORD *)(v8 + 148) )
  {
    if ( v270 )
      TcpContinueProbeTcbSend(v8);
    else
      TcpBeginProbeTcbSend(v8);
LABEL_592:
    v245 = v488;
    goto LABEL_593;
  }
  if ( v270 )
    TcpEndProbeTcbSend(v8);
  *(_DWORD *)(v8 + 116) |= 0x4000u;
  v245 = v488;
  v274 = *v488;
  if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
    v275 = (char *)qword_1C020BBE8;
    v276 = v8 + 592;
    *(_DWORD *)(v8 + 116) |= 0x800000u;
    v206 = (unsigned __int64)v274 << 6;
    v277 = &v275[v206];
    *(_QWORD *)(v8 + 592) = 0LL;
    if ( *((_QWORD *)v277 + 1) )
    {
      **((_QWORD **)v277 + 2) = v276;
      v277 = (char *)qword_1C020BBE8 + v206;
    }
    else
    {
      *((_QWORD *)v277 + 1) = v276;
    }
    *((_QWORD *)v277 + 2) = v276;
    if ( !*(_DWORD *)v277 )
    {
      v278 = TcpQueryMicrosecondCount(v274, 0);
      TcpDeferExecution(v278 / 0x3E8, v274);
      v67 = v487[0];
      goto LABEL_593;
    }
    goto LABEL_510;
  }
LABEL_593:
  if ( (*(_BYTE *)(v8 + 120) & 4) == 0 )
    goto LABEL_651;
  DWORD2(v271) = *(_DWORD *)(v8 + 132);
  if ( v490 != DWORD2(v271) )
    goto LABEL_651;
  v272 = *(unsigned int *)(v8 + 692);
  if ( (v272 & 0x40) == 0 )
  {
    v273 = *(_QWORD *)(v8 + 24);
    v206 = *(_QWORD *)(v8 + 776);
    *(_DWORD *)(v8 + 144) = DWORD2(v271);
    if ( v273 && v206 )
    {
      v271 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v272 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v273 + 32) == (_DWORD)v272 && *(_DWORD *)(v206 + 24) == (_DWORD)v272 )
      {
        v67 = v487[0];
        goto LABEL_617;
      }
      v67 = v487[0];
    }
    *(_DWORD *)(v8 + 116) |= 0x20000u;
    TcpTcbDelay(v8, *v245);
  }
LABEL_617:
  *(_DWORD *)(v8 + 692) &= ~0x400u;
  v279 = *(_DWORD *)(v8 + 108);
  switch ( v279 )
  {
    case 5:
      if ( dword_1C0200D24 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v272 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v547 = 0LL;
          if ( (byte_1C0208D81 & 4) != 0 )
          {
            v472 = *(_DWORD *)(v8 + 128);
            v547 = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              DWORD2(v271),
              (unsigned int)&v547,
              5,
              6,
              v472,
              v8);
          }
        }
      }
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      v10 = (*(_BYTE *)(v8 + 120) & 0x20) == 0;
      *(_DWORD *)(v8 + 108) = 6;
      if ( !v10 )
        TcpEndProbeTcbSend(v8);
      v280 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v282 = &TimerTable[51 * v280];
        v283 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v282[3] )
        {
          v282[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * v280],
                      MEMORY[0xFFFFF78000000008]);
          v282[3] = v283;
        }
        v281 = v282[2];
      }
      else
      {
        v281 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v284 = *(_QWORD *)(v8 + 56);
      v285 = (v281 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      memset(&v528, 0, sizeof(v528));
      v286 = 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL);
      v287 = v281 / 0x3E8;
      if ( (*(_DWORD *)(v8 + 116) & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v272, v285, v206);
      v288 = v287 + v286;
      if ( (_DWORD)v287 + v286 != *(_DWORD *)(v8 + 1052) )
      {
        if ( !v288 )
          v288 = 1;
        *(_DWORD *)(v8 + 1052) = v288;
        v289 = *(_DWORD *)(v8 + 1048);
        if ( !v289 || v288 - v289 < 0 )
        {
          v290 = TcpGetAndWriteLockPartitionAtDpcLevel(v284, &v528);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v290 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v290 + 64), (unsigned int)v287);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v290 + 64), v8 + 1032) )
            TcpPartitionUpdateNextExpirationTick(v290, *(_DWORD *)(v8 + 1048));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v528);
        }
      }
      if ( byte_1C0208D81 < 0 )
      {
        v291 = 51LL * v280;
        v292 = TimerTable[v291 + 4];
        v293 = v292 - 1;
        if ( !v292 )
          v293 = 2;
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v556[1] = 0LL;
          v556[0] = v8;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v280 + v293,
            (unsigned int)v556,
            v8,
            0,
            v286,
            v280,
            TimerTable[v291 + 3],
            TimerTable[v291 + 2],
            TimerTable[51 * v280 + 5 + v293],
            TimerTable[51 * v280 + 8 + v293]);
        }
      }
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      if ( (*(_DWORD *)(v8 + 116) & 4) != 0 )
      {
LABEL_650:
        v67 = v487[0];
        break;
      }
LABEL_726:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v495 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      TcpCreateTimeWaitTcb(v8, SDWORD2(v271));
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      goto LABEL_726;
    case 9:
      v299 = *(__int64 **)(v8 + 24);
      v300 = *(_WORD *)(v8 + 112);
      v301 = *(_WORD *)(v8 + 114);
      v302 = *(_QWORD *)(v8 + 16);
      memset(&v522, 0, sizeof(v522));
      v303 = *v299;
      v304 = v299[2];
      Argument2[0] = *(_WORD *)(v302 + 24);
      v305 = *(__int64 **)(v303 + 16);
      Argument2[1] = 0;
      v514 = 1LL;
      v513 = 10;
      v515 = *v305;
      v516 = v304;
      v517 = v300;
      v518 = v301;
      v519 = *((_DWORD *)v305 + 2);
      v520 = *((_DWORD *)v299 + 2);
      v521 = *(_DWORD *)(*(_QWORD *)(v303 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v548 = 0LL;
        if ( (byte_1C0208D81 & 4) != 0 )
        {
          v307 = *(_DWORD *)(v8 + 108);
          v473 = *(_DWORD *)(v8 + 128);
          v548 = v8;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v306,
            (unsigned int)&v548,
            v307,
            0,
            v473,
            v8);
        }
      }
      v308 = *(_QWORD *)(v8 + 80);
      v309 = (unsigned __int16)PartitionCount;
      *(_DWORD *)(v8 + 116) &= ~4u;
      *(_QWORD *)&v523.OldIrql = 0LL;
      *(_DWORD *)(v8 + 108) = 0;
      v523.LockQueue = 0LL;
      v310 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v308 % v309));
      v311 = (PKSPIN_LOCK)*v310;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v310)->Flags, &v523);
      while ( *((_DWORD *)v311 + 2) )
        ;
      if ( (_WORD)v309 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v523);
          v312 = PartitionCount;
          v310 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v308 % (unsigned __int16)PartitionCount));
          v313 = (PKSPIN_LOCK)*v310;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v310)->Flags, &v523);
          while ( *((_DWORD *)v313 + 2) )
            ;
        }
        while ( v312 != PartitionCount );
      }
      RtlRemoveEntryHashTable(v310[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v523);
      v314 = *(_QWORD *)(v8 + 56);
      v315 = PartitionCount;
      v316 = (char *)PartitionTable + 192 * (v314 % (unsigned __int16)PartitionCount);
      v317 = *(PKSPIN_LOCK *)v316;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v316, &v522);
      while ( *((_DWORD *)v317 + 2) )
        ;
      if ( v315 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v522);
          v318 = PartitionCount;
          v316 = (char *)PartitionTable + 192 * (v314 % (unsigned __int16)PartitionCount);
          v319 = *(PKSPIN_LOCK *)v316;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v316, &v522);
          while ( *((_DWORD *)v319 + 2) )
            ;
        }
        while ( v318 != PartitionCount );
      }
      *(_DWORD *)(v8 + 116) &= ~4u;
      v531[5] = 0LL;
      v532 = 0LL;
      RtlRemoveEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v316 + 1), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 40), 0LL);
      if ( (*(_DWORD *)(v8 + 692) & 0x10) != 0 )
        TcpDropSynRcvdFromPartition(v316, (*(_DWORD *)(v8 + 692) & 0x20) != 0, (*(_WORD *)(v8 + 122) & 0x1000) != 0);
      v320 = *(_QWORD *)(v8 + 760);
      if ( v320 )
      {
        v321 = *(_DWORD *)(v320 + 32);
        memset(&v530, 0, sizeof(v530));
        if ( (v321 & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v320 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v320, v8, 3LL) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v320, &v530);
          while ( *(_DWORD *)(v320 + 8) )
            ;
          v500 = (volatile signed __int32 *)(v320 + 104);
          do
          {
            v322 = *v500;
            if ( (*v500 & 1) == 0 )
              goto LABEL_696;
          }
          while ( v322 != _InterlockedCompareExchange(v500, v322 & 0xFFFFFFFE, v322) );
          if ( (v322 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v500 + 2))(*((_QWORD *)v500 + 1));
LABEL_696:
          KeReleaseInStackQueuedSpinLock(&v530);
        }
      }
      v323 = *(unsigned int **)(v8 + 984);
      v324 = TcpCompartmentSet;
      memset(v531, 0, 80);
      v493 = 0;
      v325 = *v323;
      v508 = 0;
      if ( v325 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v324, v325, 0LL);
        RtlReleaseScalableReadLock(v324, v508, v493);
      }
      v327 = *(_WORD *)(v8 + 112);
      v328 = __ROR2__(v327, 8);
      v329 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
      v330 = __ROR2__(v329, 8);
      if ( v330 && v328 >= v330 && v328 <= (unsigned __int16)(v330 + HIWORD(v329) - 1) )
      {
        v331 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 24LL);
        INETADDR_SETSOCKADDR(
          v331,
          (__int64)&v531[3] + 4,
          *(__int128 **)(*(_QWORD *)(v8 + 24) + 16LL),
          0,
          *(_WORD *)(v8 + 114));
        INETADDR_SETSOCKADDR(v331, (__int64)&v531[1] + 8, **(__int128 ***)(*(_QWORD *)v332 + 16LL), 0, v327);
        ConnectionTuple = TcpFindConnectionTuple(v316, v531, *(_QWORD *)(v8 + 56));
        v334 = KfRaiseIrql(2u);
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v533 = 0LL;
          if ( (byte_1C0208D88 & 0x20) != 0 )
          {
            v335 = *(_WORD *)(ConnectionTuple + 52);
            v533 = v8;
            SOCKADDR_SIZE(v335);
            v337 = SOCKADDR_SIZE(*v336);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
              (unsigned int)&v533,
              v8,
              v337,
              v340,
              v338,
              v339,
              0,
              0);
          }
        }
        KeLowerIrql(v334);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v316 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v341 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v342 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v343 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        if ( v341 < *(_DWORD *)TcpConnectionTuplePool )
          v343 = v341;
        v344 = *(_QWORD *)(v342 + 8 * v343);
        if ( !*(_BYTE *)(v344 + 112) )
          PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v342 + 8 * v343));
        ++*(_DWORD *)(v344 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v344) < *(_WORD *)(v344 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v344, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v344 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v344 + 56))(ConnectionTuple, v344);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v522);
      LODWORD(v345) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v345 + *(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 68);
      v346 = *(_QWORD *)(v8 + 568);
      *(_QWORD *)(v8 + 568) = 0LL;
      *(_DWORD *)(v346 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v346 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v534 = 0LL;
          if ( (byte_1C0208D81 & 2) != 0 )
          {
            v347 = *(_DWORD *)(v8 + 116);
            v348 = 23;
            v349 = *(_QWORD *)(v8 + 16);
            v350 = 23;
            if ( (v347 & 0x10) == 0 )
              v350 = *(_WORD *)(v349 + 24);
            v351 = *(_DWORD *)(v8 + 116) & 0x10;
            if ( (v347 & 0x10) == 0 )
            {
              v349 = *(_QWORD *)(v8 + 16);
              v348 = *(_WORD *)(v349 + 24);
            }
            v352 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v349 + 24),
                     (*(_DWORD *)(v8 + 116) & 0x10) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(v8 + 24) + 8LL),
                     *(_WORD *)(v8 + 114));
            v534 = v8;
            v353 = SOCKADDR_SIZE(v350);
            LOBYTE(v354) = v351 != 0;
            v355 = v353;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v8 + 16),
              v354,
              **(_QWORD **)(v8 + 24),
              *(_WORD *)(v8 + 112));
            v356 = SOCKADDR_SIZE(v348);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v534,
              v356,
              v357,
              v355,
              (__int64)v352,
              0,
              0,
              0,
              v8,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v346)(
          *(_QWORD *)(v346 + 8),
          *(unsigned int *)(v346 + 20),
          *(_QWORD *)(v346 + 24));
        FsbFree(v346);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_726;
  }
LABEL_651:
  if ( (v67 & 0x20) != 0 )
  {
    v294 = *(unsigned __int8 *)(v8 + 681);
    if ( (v294 & 0x20) == 0 )
    {
      v295 = *(_WORD *)(v8 + 120);
      if ( (v295 & 1) == 0 && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
      {
        v296 = *((_DWORD *)v499 + 8) - ((v294 >> 6) & 1) + (unsigned __int16)__ROR2__(*((_WORD *)v500 + 9), 8);
        if ( (v295 & 0x80u) == 0 )
        {
          v359 = TcpExpectedReceiveNext(v8) + *(_DWORD *)(v8 + 408);
          if ( v296 - v359 > 0 )
          {
            v360 = v8 + 440;
            if ( (*(_BYTE *)(v8 + 682) & 4) == 0 )
              v360 = *(_QWORD *)(v8 + 544);
            if ( !v360 && !TcpAllocateUrgentTcbDelivery(v358) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v495 = 24;
              return 0;
            }
            *(_DWORD *)(v8 + 416) = v296;
            *(_WORD *)(v8 + 120) |= 0x80u;
            if ( *(char *)(v8 + 681) >= 0 )
              v361 = v296 - 1;
            else
              v361 = v359;
            *(_DWORD *)(v8 + 412) = v361;
            if ( v359 == v361 )
            {
              *(_DWORD *)(v8 + 116) |= 0x4000000u;
              TcpSwitchTcbInput(v8);
            }
            TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v8);
            if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v495 = 25;
              return 0;
            }
          }
        }
        else if ( v296 - *(_DWORD *)(v8 + 416) > 0 )
        {
          if ( (v294 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(v8 + 116) & 0x4000000) == 0 )
            {
              *(_DWORD *)(v8 + 416) = v296;
              *(_DWORD *)(v8 + 412) = v296 - 1;
            }
          }
          else
          {
            *(_DWORD *)(v8 + 416) = v296;
          }
        }
      }
    }
  }
  v66 = v489;
  v297 = *(_WORD *)(v8 + 120) & 0x10;
  if ( !v489 )
  {
    if ( v297 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL) > v489 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    goto LABEL_31;
  }
  if ( v297 )
  {
    v362 = *(_QWORD *)(v497 + 8);
    if ( v362 )
      v363 = *(_DWORD *)(*(_QWORD *)(v362 + 8) + 24LL);
    else
      v363 = 0;
    v364 = *(_QWORD *)(v8 + 792);
    v365 = *(_QWORD *)(v364 + 8);
    if ( v365 )
    {
      if ( (v366 = v491 + v363 - *(_DWORD *)(v365 + 24) - *(_DWORD *)(v365 + 20), (*(_BYTE *)(v365 + 16) & 1) != 0)
        && v366 > 0
        || (v67 & 1) != 0 && v366 < 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C0200D24 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
          && (byte_1C0208D82 & 0x40) != 0 )
        {
          v462 = *(_DWORD *)(v8 + 124);
          v560[1] = 0LL;
          v560[0] = v8;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v560,
            v8,
            v462,
            0,
            (__int64)L"Reassembly conflict",
            0);
        }
        TcpTcbReassemblyClearDsack(v8);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v495 = 21;
        return 0;
      }
    }
    v502 = *(_DWORD *)(v364 + 24);
  }
  v367 = *(_QWORD **)(v8 + 544);
  if ( v367 )
    v368 = v367[4] + v367[9] + v367[10] - v367[11];
  else
    LODWORD(v368) = 0;
  v35 = v491;
  v68 = v368 + *(_DWORD *)(v8 + 472) + *(_DWORD *)(v8 + 512) + *(_DWORD *)(v8 + 520) - *(_DWORD *)(v8 + 528);
LABEL_765:
  v369 = *(_DWORD *)(v8 + 408) + v68;
  v370 = *(_DWORD *)(v8 + 108);
  if ( v370 < 4 )
  {
LABEL_802:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v495 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v370 > 6 )
      goto LABEL_802;
    v371 = v499;
    v372 = *(_DWORD *)(v8 + 692);
    v373 = *((_BYTE *)v499 + 50);
    if ( (v372 & 0x2000) != 0 )
    {
      if ( v67 < 0 )
      {
        v372 &= ~0x4000u;
        *(_DWORD *)(v8 + 692) = v372;
      }
      if ( v373 )
      {
        v372 |= 0x4000u;
        v374 = *(_BYTE *)(v8 + 680) & 7;
        *(_DWORD *)(v8 + 692) = v372;
        if ( v374 == 3 )
          *(_DWORD *)(v8 + 228) += v66;
      }
    }
    if ( (*(_BYTE *)(v8 + 680) & 7) == 3 )
    {
      if ( (v372 & 0x10000) == 0 )
      {
        if ( *((_BYTE *)v371 + 50) )
        {
LABEL_778:
          v494 = 1;
          *(_DWORD *)(v8 + 692) = v372 ^ (v372 ^ ~v372) & 0x10000;
          goto LABEL_779;
        }
        if ( (v372 & 0x10000) == 0 )
          goto LABEL_779;
      }
      if ( *((_BYTE *)v371 + 50) )
        goto LABEL_779;
      goto LABEL_778;
    }
LABEL_779:
    if ( v35 - v369 >= 0 )
    {
      v375 = v35 == v369;
    }
    else
    {
      v66 += v35 - v369;
      if ( v66 <= 0 )
      {
        v390 = v67 & 1;
        if ( v489 != v390 )
          TcpTcbReassemblySetDsack(v8, v35, v489 - v390);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v495 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v8, v35, v369 - v35);
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v497 + 8) + 8LL), v369 - v35);
      v375 = 1;
      v35 = v369;
    }
    if ( !v375 )
    {
      TcpTcbReassemblyInsertSegment(v8, *(_QWORD *)(v497 + 8), v35, v67);
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) != 0 || v66 + v35 - *(_DWORD *)(v8 + 420) <= 0 )
    {
      v379 = v488;
    }
    else
    {
      v376 = *(_QWORD *)(v8 + 776);
      v377 = *(_QWORD *)(v8 + 24);
      *(_DWORD *)(v8 + 420) = *(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424);
      IsReachabilityInformationCurrent = NlppIsReachabilityInformationCurrent(v377, v376);
      v379 = v488;
      if ( !IsReachabilityInformationCurrent )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, *v379);
      }
      TcpTcbIncrementReceiverDetectionRound(v8);
    }
    v380 = *(_QWORD **)(v497 + 8);
    *(_QWORD *)(v497 + 8) = 0LL;
    v381 = *(_BYTE *)(v8 + 120);
    v503 = v380;
    v501 = v380;
    if ( v381 >= 0 )
      break;
    v382 = TcpCanonicalizeUrgentTcbDatagram(
             v8,
             (unsigned int)&v501,
             (unsigned int)&v503,
             v66 - (v67 & 1u),
             v35,
             (__int64)v487);
    v385 = v382;
    if ( (v487[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v8);
      v393 = v501;
      if ( v501 )
      {
        v394 = v503;
        *v503 = 0LL;
        TcpNetBufferListChainDelay((__int64)v393, (__int64)v394, *v379);
      }
LABEL_810:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 1;
    }
    if ( !v382 )
    {
      v391 = v501;
      v388 = v488;
      if ( v501 )
      {
        v392 = v503;
        *v503 = 0LL;
        TcpNetBufferListChainDelay((__int64)v391, (__int64)v392, *v388);
      }
      goto LABEL_873;
    }
    v386 = *(_DWORD *)(v8 + 116) & 0x4000000;
    if ( v386 )
      v387 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v8);
    else
      v387 = (KSPIN_LOCK *)(v8 + 440);
    v388 = v488;
    v478[0] = v488[1];
    v474[0] = *v488;
    if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
      TcpInspectReceive((volatile signed __int32 *)v8, v387, v501, v503, v385, *(_QWORD *)v474, *(_QWORD *)v478);
    else
      TcpDeliverReceive((_DWORD *)v8, v387, v501, v503, v385, v474[0], v478[0]);
    v389 = *(_DWORD *)(v8 + 116);
    if ( (v389 & 4) == 0 || ((v389 >> 26) & 1) == (v386 != 0) )
      goto LABEL_873;
    v67 = 0;
    v369 = *(_DWORD *)(v8 + 408) + TcpExpectedReceiveNext(v8);
    v487[0] = 0;
    v35 = v369;
    v489 = 0;
    v370 = *(_DWORD *)(v8 + 108);
    v66 = 0;
    if ( v370 < 4 )
      goto LABEL_802;
  }
  if ( v380 )
    v396 = *(_DWORD *)(v380[1] + 24LL);
  else
    v396 = 0;
  LODWORD(v385) = TcpTcbReassemblyRetrieveSegments(v8, (__int64)&v501, &v503, v35, v66 + v35, v487) + v396;
  if ( (_DWORD)v385 )
  {
    if ( (*(_DWORD *)(v8 + 692) & 0x800) == 0 )
    {
      if ( (v487[0] & 1) != 0 )
        *(_WORD *)(v8 + 120) |= 8u;
      v388 = v488;
      TcpDeliverReceive((_DWORD *)v8, (KSPIN_LOCK *)(v8 + 440), v501, v503, (unsigned int)v385, *v488, v488[1]);
      goto LABEL_873;
    }
    v388 = v488;
    v478[0] = v488[1];
    v475[0] = *v488;
    TcpInspectReceive(
      (volatile signed __int32 *)v8,
      (PKSPIN_LOCK)(v8 + 440),
      v501,
      v503,
      (unsigned int)v385,
      *(_QWORD *)v475,
      *(_QWORD *)v478);
    if ( (v487[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 116) & 0x400) == 0 )
LABEL_823:
        TcpInspectFin((volatile signed __int32 *)v8);
      goto LABEL_873;
    }
  }
  else
  {
    v384 = (__int64)v501;
    v388 = v488;
    if ( v501 )
    {
      v397 = v503;
      *v503 = 0LL;
      v398 = *v388;
      v383 = (unsigned __int64)*v388 << 6;
      v399 = (char *)qword_1C020BBE8 + v383;
      if ( *(_QWORD *)((char *)qword_1C020BBE8 + v383 + 40) )
      {
        **((_QWORD **)v399 + 6) = v384;
        v399 = (char *)qword_1C020BBE8 + v383;
      }
      else
      {
        *((_QWORD *)v399 + 5) = v384;
      }
      v10 = *(_DWORD *)v399 == 0;
      *((_QWORD *)v399 + 6) = v397;
      if ( v10 )
      {
        v400 = TcpQueryMicrosecondCount(v398, 0);
        TcpDeferExecution(v400 / 0x3E8, v398);
      }
    }
    if ( (v487[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
        goto LABEL_823;
      v401 = *(_QWORD **)(v8 + 544);
      if ( v401 )
        v402 = v401[4] + v401[9] + v401[10];
      else
        v402 = 0LL;
      if ( !(v402 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520)) )
      {
        v403 = *(_DWORD *)(v8 + 116);
        if ( (v403 & 0x80u) != 0 )
          goto LABEL_850;
        ++*(_DWORD *)(v8 + 408);
        v404 = v403 | 0x80;
        v10 = (*(_BYTE *)(v8 + 690) & 2) == 0;
        *(_DWORD *)(v8 + 116) = v404;
        if ( v10 && *(_QWORD *)(v8 + 32) )
        {
          TcpTcbSignalNotificationChannelEvent(v8, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb(v8, 0LL, 1, 0LL, 0LL);
          v404 = *(_DWORD *)(v8 + 116);
        }
        if ( *(_DWORD *)(v8 + 108) != 4 )
        {
          v383 = (unsigned int)(*(_DWORD *)(v8 + 108) - 5);
          if ( *(_DWORD *)(v8 + 108) != 5 )
          {
            if ( *(_DWORD *)(v8 + 108) == 6 )
            {
              TcpCreateTimeWaitTcb(v8, 1);
              TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
            }
            goto LABEL_850;
          }
          if ( dword_1C0200D24 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0208D81 & 4) != 0 )
          {
            v476 = *(_DWORD *)(v8 + 128);
            v557[1] = 0LL;
            v557[0] = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (unsigned int)v557,
              5,
              8,
              v476,
              v8);
          }
          *(_DWORD *)(v8 + 116) |= 0x2000u;
          *(_DWORD *)(v8 + 108) = 8;
LABEL_849:
          TcpTcbDelay(v8, HIDWORD(KeGetPcr()[1].LockArray));
          goto LABEL_850;
        }
        v383 = v404;
        if ( dword_1C0200D24 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v384 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v535 = 0LL;
            v383 = v404;
            if ( (byte_1C0208D81 & 4) != 0 )
            {
              v477 = *(_DWORD *)(v8 + 128);
              v535 = v8;
              McTemplateK0qqqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v404,
                (unsigned int)&v535,
                4,
                7,
                v477,
                v8);
              v383 = *(unsigned int *)(v8 + 116);
            }
          }
        }
        v10 = (*(_BYTE *)(v8 + 683) & 8) == 0;
        *(_DWORD *)(v8 + 108) = 7;
        if ( v10 )
        {
          *(_DWORD *)(v8 + 116) = v383 | 0x2000;
          goto LABEL_849;
        }
LABEL_850:
        if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
        {
          v383 = *(_QWORD *)(v8 + 544);
          v405 = v383 ? *(_QWORD *)(v383 + 24) : 0LL;
          if ( !(*(_QWORD *)(v8 + 464) + v405) )
          {
            v406 = *(_DWORD *)(v8 + 116);
            if ( (v406 & 0x100) == 0 )
            {
              v407 = 0;
              v562 = 0;
              v561 = 0LL;
              if ( (v406 & 0x200000) == 0 )
              {
                if ( *(_QWORD *)(v8 + 448) || v383 && *(_QWORD *)(v383 + 8) )
                  v407 = 1;
                if ( v407 )
                {
                  TcpFlushRequestReceive((PKSPIN_LOCK)v8);
                  v406 = *(_DWORD *)(v8 + 116);
                }
                if ( (v406 & 0x100) == 0 )
                {
                  v408 = v406 | 0x100;
                  *(_DWORD *)(v8 + 116) = v408;
                  v409 = v408;
                  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
                  {
                    v409 = v408;
                    if ( (byte_1C0208D82 & 0x10) != 0 )
                    {
                      v486 = *(_DWORD *)(v8 + 408);
                      v558[1] = 0LL;
                      v558[0] = v8;
                      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_FIN,
                        (unsigned int)v558,
                        v8,
                        v8 - 72,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v486);
                      v409 = *(_DWORD *)(v8 + 116);
                    }
                  }
                  *(_DWORD *)(v8 + 116) = v409 | 0x200000;
                  *(_QWORD *)(v8 + 440) = &v561;
                  KeReleaseSpinLock((PKSPIN_LOCK)v8, 2u);
                  v410 = *(_QWORD *)(v8 + 88);
                  v411 = *(_QWORD *)(v8 + 96);
                  v509 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v410 + 8))(v411, &v509);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
                  TcpLeaveTcbDelivery((_DWORD *)v8, (PKSPIN_LOCK)(v8 + 440), 0);
                  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 && (*(_BYTE *)(v8 + 120) & 2) == 0 )
                    TcpShutdownTcb((PKSPIN_LOCK)v8);
                }
              }
            }
          }
        }
        v388 = v488;
      }
LABEL_873:
      if ( (v487[0] & 1) != 0 && (*(_BYTE *)(v8 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v536 = 0LL;
          if ( (byte_1C0208D82 & 0x40) != 0 )
          {
            v463 = *(_DWORD *)(v8 + 124);
            v536 = v8;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v536,
              v8,
              v463,
              0,
              (__int64)L"FIN received",
              0);
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    goto LABEL_810;
  v412 = *(_QWORD **)(v8 + 544);
  v413 = v412 ? v412[4] + v412[9] + v412[10] : 0LL;
  if ( v413 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520) )
    goto LABEL_810;
  if ( !v502 || !(_DWORD)v385 )
  {
    v414 = (*(_BYTE *)(v8 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL);
    if ( !v414 && !v494 )
    {
      v415 = v388[1];
      v416 = *v388;
      v496 = v415;
      v417 = *((unsigned __int16 *)v499 + 26);
      v490 = v416;
      if ( !v417 )
        goto LABEL_810;
      while ( 2 )
      {
        --v417;
        v10 = (*(_BYTE *)(v8 + 168))++ == 0xFF;
        v418 = *(_BYTE *)(v8 + 168);
        v502 = v417;
        if ( v10 )
        {
          *(_BYTE *)(v8 + 168) = -1;
          goto LABEL_973;
        }
        if ( v418 == *(_BYTE *)(v8 + 675) )
        {
          v454 = *(_DWORD *)(v8 + 116) | 0x2000;
          *(_DWORD *)(v8 + 116) = v454;
          if ( (v454 & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
            v455 = (char *)qword_1C020BBE8;
            v456 = v8 + 592;
            *(_DWORD *)(v8 + 116) |= 0x800000u;
            v457 = (unsigned __int64)v416 << 6;
            *(_QWORD *)(v8 + 592) = 0LL;
            if ( *(_QWORD *)&v455[v457 + 8] )
            {
              **(_QWORD **)&v455[v457 + 16] = v456;
              v455 = (char *)qword_1C020BBE8;
            }
            else
            {
              *(_QWORD *)&v455[v457 + 8] = v456;
            }
            *(_QWORD *)&v455[v457 + 16] = v456;
            TcpScheduleFlushDelay(v416);
          }
          if ( v417 )
          {
            v458 = *(unsigned __int8 *)(v8 + 168);
            if ( (unsigned int)(v417 + v458) <= 0xFF )
              *(_BYTE *)(v8 + 168) = v417 + v458;
            else
              *(_BYTE *)(v8 + 168) = -1;
          }
          goto LABEL_810;
        }
        if ( v418 != 1 )
          goto LABEL_973;
        v419 = *(unsigned __int16 *)(v8 + 672);
        v420 = *(_QWORD *)(v8 + 56);
        v421 = *(_DWORD *)(v8 + 116);
        v491 = v419;
        memset(&v524, 0, sizeof(v524));
        if ( (v421 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v413, v383, v384);
        v422 = v419 + v415;
        if ( v419 + v415 != *(_DWORD *)(v8 + 1060) )
        {
          if ( !v422 )
            v422 = 1;
          *(_DWORD *)(v8 + 1060) = v422;
          v413 = *(unsigned int *)(v8 + 1048);
          if ( !(_DWORD)v413 || v422 - (int)v413 < 0 )
          {
            v423 = PartitionCount;
            v424 = (char *)PartitionTable + 192 * (v420 % (unsigned __int16)PartitionCount);
            v425 = *(PKSPIN_LOCK *)v424;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v424, &v524);
            while ( *((_DWORD *)v425 + 2) )
              ;
            if ( v423 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v524);
                v426 = PartitionCount;
                v424 = (char *)PartitionTable + 192 * (v420 % (unsigned __int16)PartitionCount);
                v427 = *(PKSPIN_LOCK *)v424;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v424, &v524);
                while ( *((_DWORD *)v427 + 2) )
                  ;
              }
              while ( v426 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v424 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v424 + 8), v496);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v424 + 8), v8 + 1032) )
            {
              v428 = *(int *)(v8 + 1048);
              v429 = *((_DWORD *)v424 + 40);
              if ( (_DWORD)v428 )
              {
                if ( !v429 || (int)v428 - v429 < 0 )
                {
                  *((_DWORD *)v424 + 40) = v428;
                  v430 = (__int64)((unsigned __int128)((v424 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                  v431 = &TimerTable[51 * (((v430 >> 63) + (unsigned int)v430) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v431);
                  if ( (v431[1] & 8) == 0 )
                    goto LABEL_963;
                  v432 = *((_DWORD *)v431 + 86);
                  v433 = 0;
                  if ( !v432 || (int)v428 - v432 < 0 )
                  {
                    *((_DWORD *)v431 + 86) = v428;
                    v433 = 1;
                  }
                  v434 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v436 = &TimerTable[51 * v434];
                    v437 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v436[3] )
                    {
                      v436[2] = TcpConvertPerformanceCounterToMicroseconds(
                                  (__int64)&TimerTable[51 * v434],
                                  MEMORY[0xFFFFF78000000008]);
                      v436[3] = v437;
                    }
                    v435 = v436[2];
                  }
                  else
                  {
                    v435 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v438 = v435 / 0x3E8;
                  if ( v433 )
                  {
LABEL_936:
                    v439 = *((_WORD *)v431 + 4);
                    if ( (v439 & 2) != 0 )
                      goto LABEL_963;
                    if ( (v439 & 4) != 0 )
                    {
                      v449 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_963;
                      }
                      v450 = (char *)v431
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v431 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v451 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v431 + 4) = v439 | 4;
                      v440 = v438 + 10;
                      *((_DWORD *)v431 + 86) = v438 + 10;
                      if ( (_DWORD)v438 == -10 )
                      {
                        *((_DWORD *)v431 + 86) = 1;
                        v440 = 1;
                      }
                      v441 = *((_WORD *)v431 + 4);
                      LOBYTE(v442.LowPart) = 0;
                      v443 = v431[18];
                      if ( v440 )
                      {
                        if ( (v441 & 1) != 0 )
                          *((_WORD *)v431 + 4) = v441 & 0xFFFE;
                        v444 = v440 - v438;
                        if ( v444 <= 0 )
                          v445 = 1LL;
                        else
                          v445 = 10000LL * v444;
                        v446 = v445 + MEMORY[0xFFFFF78000000008];
                        v442.QuadPart = -v445;
                        v431[20] = v442.QuadPart;
                        v431[18] = v446;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v10 = (v431[1] & 8) == 0;
                        v431[19] = UnbiasedInterruptTime;
                        v448 = 1;
                        if ( v10 )
                          v448 = 100;
                        KeSetTimerEx((PKTIMER)(v431 + 31), v442, v448, (PKDPC)(v431 + 23));
                      }
                      else if ( (v441 & 1) == 0 )
                      {
                        *((_WORD *)v431 + 4) = v441 | 1;
                        KeCancelTimer((PKTIMER)(v431 + 31));
                      }
                      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v431 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v431 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v431 - (char *)TimerTable) / 408,
                          v438,
                          *((_DWORD *)v431 + 86),
                          v443,
                          v431[18],
                          v442.QuadPart,
                          (v431[1] & 8) != 0);
                      v449 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_963;
                      }
                      v450 = (char *)v431
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v431 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v451 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v449 + 3),
                      v451,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v450 >> 63) + (v450 >> 8),
                      v438);
                    goto LABEL_963;
                  }
                  if ( 10000 * (v428 - (unsigned int)v438) < (__int64)(v431[19]
                                                                     - v431[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v431 + 42);
                    goto LABEL_936;
                  }
LABEL_963:
                  KeReleaseSpinLockFromDpcLevel(v431);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v524);
            v417 = v502;
            LOBYTE(v419) = v491;
            v416 = v490;
          }
          v415 = v496;
        }
        if ( byte_1C0208D81 < 0 )
        {
          v384 = (__int64)TimerTable;
          v413 = v416;
          v452 = 51LL * v416;
          v453 = LOWORD(TimerTable[v452 + 4]);
          v383 = (unsigned int)(v453 - 1);
          if ( !(_WORD)v453 )
            LOWORD(v383) = 2;
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v559[1] = 0LL;
            v559[0] = v8;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v416 + (unsigned __int16)v383,
              (unsigned int)v559,
              v8,
              2,
              v419,
              v416,
              TimerTable[v452 + 3],
              TimerTable[v452 + 2],
              TimerTable[51 * v416 + 5 + (unsigned __int16)v383],
              TimerTable[51 * v416 + 8 + (unsigned __int16)v383]);
          }
        }
LABEL_973:
        if ( !v417 )
          goto LABEL_810;
        continue;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
  return 1;
}
