/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C006D070
 * Callers:
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B880 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpInspectFin @ 0x1C002EF10 (TcpInspectFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004BDA8 (AleNotifyEndpointDeactivate.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     TcpInspectReceive @ 0x1C005C36C (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C005C558 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpFlushRequestReceive @ 0x1C005C904 (TcpFlushRequestReceive.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005DD64 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbReassemblySetDsack @ 0x1C005EA98 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005F068 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C005F458 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbSetReassembly @ 0x1C0061178 (TcpTcbSetReassembly.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007B0D8 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C007C294 (TcpValidateSynOptions.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C008047C (TcpBeginTcbRcvWndTuning.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0096CB8 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00974FC (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C009C3D0 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009DB08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE25C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FE75C (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C00FE848 (TcpEndProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateTcbSend @ 0x1C0100250 (TcpUpdateTcbSend.c)
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100594 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0102FD8 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0105CA0 (TcpSetFastopenPathInfoTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0108FEC (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C010969C (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C010A410 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C010A46C (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114414 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011562C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C01170E0 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117120 (TcpTcbReassemblyEmptyList.c)
 *     TcpSwitchTcbInput @ 0x1C01175D8 (TcpSwitchTcbInput.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0118DD8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119084 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpCcmEcnEcho @ 0x1C0119C1C (TcpCcmEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011A3E0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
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
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdi
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ebx
  UCHAR v35; // al
  __int64 v36; // r8
  int v37; // r11d
  int v38; // r13d
  __int16 v39; // cx
  __int64 v40; // rdx
  int v41; // edx
  int v42; // eax
  int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // r14d
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // ecx
  unsigned int *v49; // rcx
  int v50; // ecx
  int v51; // edx
  unsigned int v52; // r14d
  unsigned int v53; // r9d
  __int64 v54; // r8
  int v55; // eax
  unsigned int v56; // ebx
  char *v57; // rcx
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r8
  char *v60; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  volatile signed __int32 *v65; // r8
  volatile signed __int32 *v66; // rdx
  volatile signed __int32 ***v67; // rsi
  volatile signed __int32 *v68; // rcx
  int v69; // r15d
  char v70; // di
  int v71; // r14d
  int v72; // eax
  char v73; // di
  unsigned int v74; // eax
  _BYTE *v75; // rcx
  unsigned __int64 v76; // r8
  unsigned __int64 v77; // rax
  __int64 v78; // rdx
  signed __int64 v79; // rdx
  char v80; // r9
  __int64 v81; // rdx
  int v82; // edx
  _QWORD *v83; // rdx
  __int64 v84; // rcx
  int v85; // ebx
  int v86; // r14d
  int v87; // r14d
  char v88; // r13
  __int64 v89; // r14
  __int64 v90; // rdx
  int v91; // ecx
  __int64 v92; // rdx
  _OWORD *PoolWithTagPriority; // rax
  int v94; // eax
  int v95; // r9d
  int v96; // r10d
  int v97; // r8d
  int v98; // ecx
  __int64 v99; // rax
  unsigned int v100; // eax
  unsigned int v101; // eax
  __int64 v102; // rax
  unsigned int v103; // ecx
  unsigned int v104; // eax
  __int64 v105; // rcx
  int v106; // eax
  int v107; // eax
  ADDRESS_FAMILY v108; // r14
  __int64 v109; // rcx
  ADDRESS_FAMILY v110; // bx
  int v111; // r15d
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // r9
  __int64 v115; // rax
  __int64 v116; // rdi
  UCHAR v117; // al
  __int64 v118; // rdx
  int v119; // ebx
  UCHAR v120; // al
  __int64 v121; // r8
  int v122; // eax
  char v123; // al
  char **v124; // rcx
  char *v125; // rcx
  char v126; // al
  int v127; // eax
  ADDRESS_FAMILY v128; // r14
  __int64 v129; // rcx
  ADDRESS_FAMILY v130; // bx
  int v131; // r15d
  __int64 v132; // rdx
  int v133; // eax
  __int64 v134; // r9
  __int64 v135; // rax
  __int64 v136; // rdi
  UCHAR v137; // al
  __int64 v138; // rdx
  int v139; // ebx
  UCHAR v140; // al
  __int64 v141; // r8
  char v142; // di
  __int64 v143; // r8
  unsigned __int64 v144; // rcx
  unsigned int v146; // eax
  __int64 v147; // r14
  unsigned int v148; // edi
  int v149; // r13d
  __int64 v150; // rbx
  int v151; // eax
  int v152; // edx
  int v153; // eax
  __int64 v154; // rbx
  __int16 v155; // ax
  unsigned __int16 v156; // dx
  __int64 v157; // r9
  __int64 v158; // r8
  unsigned __int64 v159; // rcx
  char *v160; // rcx
  unsigned __int64 v161; // rdx
  char *v162; // rcx
  unsigned __int64 v163; // rax
  int v164; // eax
  int v165; // r13d
  unsigned int v166; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v168; // rdi
  __int64 v169; // rbx
  char *v170; // r14
  __int64 v171; // rbx
  int v172; // edx
  int v173; // ecx
  unsigned __int8 v174; // r15
  int v175; // r11d
  bool v176; // r14
  __int64 v177; // rax
  __int64 v178; // rcx
  unsigned int v179; // r10d
  __int64 v180; // rcx
  unsigned int v181; // r9d
  unsigned int v182; // r8d
  int v183; // edx
  unsigned int v184; // eax
  char v185; // dl
  unsigned __int8 v186; // cl
  __int64 v187; // rax
  unsigned int v188; // eax
  __int16 v189; // ax
  unsigned int v190; // r9d
  unsigned __int64 v191; // rcx
  unsigned int v192; // edx
  unsigned __int64 v193; // rdx
  unsigned __int64 v194; // kr00_8
  unsigned __int64 v195; // r14
  unsigned int v196; // eax
  unsigned int v197; // ecx
  _OWORD *v198; // rax
  unsigned int v199; // r14d
  unsigned int *v200; // rdi
  __int64 v201; // rax
  __int64 v202; // rbx
  char *v203; // rdi
  LARGE_INTEGER v204; // rax
  LARGE_INTEGER v205; // r9
  __int64 v206; // r11
  LARGE_INTEGER v207; // rcx
  unsigned __int64 v208; // r8
  unsigned __int16 v209; // ax
  unsigned __int16 v210; // ax
  unsigned int v211; // ecx
  int v213; // r8d
  int v214; // r9d
  unsigned int v215; // edx
  unsigned __int64 v216; // r8
  int v217; // r15d
  __int64 v218; // rdx
  int v219; // ecx
  unsigned int *v220; // r15
  unsigned int v221; // edx
  unsigned int v222; // eax
  unsigned int v223; // ecx
  unsigned int *v224; // rcx
  int v225; // eax
  __int64 v226; // rdx
  __int64 v227; // rax
  __int64 v228; // rcx
  volatile signed __int32 *v229; // r8
  volatile signed __int32 *v230; // rdx
  volatile signed __int32 ***v231; // rsi
  volatile signed __int32 *v232; // rcx
  __int64 *v233; // r14
  volatile signed __int32 *v234; // r8
  volatile signed __int32 *v235; // rdx
  volatile signed __int32 ***v236; // r13
  volatile signed __int32 *v237; // rcx
  unsigned int v238; // edx
  unsigned int v239; // eax
  unsigned int v240; // ecx
  unsigned int *v241; // rcx
  unsigned int *v242; // rcx
  unsigned int v243; // ebx
  char v244; // r10
  unsigned int v245; // eax
  unsigned int v246; // r8d
  unsigned int v247; // ecx
  unsigned int v248; // r9d
  unsigned __int8 v249; // dl
  unsigned int v250; // r11d
  unsigned int v251; // ecx
  unsigned int v252; // r9d
  int v253; // eax
  char v254; // r11
  unsigned int *v255; // r15
  char v256; // al
  char v257; // al
  char v258; // bl
  int v259; // ecx
  char v260; // al
  unsigned int v261; // edx
  int v262; // edx
  bool v263; // cc
  bool v264; // r14
  unsigned int v265; // ecx
  int v266; // eax
  _DWORD *v267; // rcx
  unsigned int v268; // ebx
  char v269; // r11
  unsigned int v270; // eax
  unsigned int v271; // ecx
  unsigned int v272; // r9d
  unsigned __int8 v273; // dl
  unsigned int v274; // r10d
  unsigned int v275; // ecx
  unsigned int v276; // r9d
  int v277; // eax
  char v278; // r10
  __int16 v280; // ax
  unsigned __int128 v281; // rax
  unsigned __int64 v282; // rcx
  __int64 v283; // r9
  unsigned int v284; // ebx
  char *v285; // rcx
  unsigned __int64 v286; // rdx
  char *v287; // rcx
  unsigned __int64 v288; // rax
  int v289; // eax
  unsigned int v290; // r14d
  unsigned __int64 v291; // rbx
  char *v292; // rdi
  __int64 v293; // rbx
  __int64 v294; // rdi
  __int64 v295; // rdx
  int v296; // r13d
  unsigned __int64 v297; // rbx
  int v298; // eax
  int v299; // edx
  __int64 v300; // rdi
  __int64 v301; // r9
  __int16 v302; // ax
  unsigned __int16 v303; // dx
  unsigned int v304; // edx
  __int16 v305; // r8
  int v306; // ebx
  __int16 v307; // ax
  __int64 *v309; // r9
  __int16 v310; // r8
  __int16 v311; // r11
  __int64 v312; // rax
  __int64 v313; // r10
  __int64 v314; // rdx
  __int64 *v315; // rcx
  int v316; // edx
  int v317; // r9d
  unsigned __int64 v318; // r15
  unsigned __int64 v319; // r14
  PRTL_DYNAMIC_HASH_TABLE *v320; // rbx
  PKSPIN_LOCK v321; // rdi
  __int16 v322; // r14
  PKSPIN_LOCK v323; // rdi
  unsigned __int64 v324; // r15
  __int16 v325; // r14
  char *v326; // rdi
  PKSPIN_LOCK v327; // rbx
  __int16 v328; // r14
  PKSPIN_LOCK v329; // rbx
  __int64 v330; // rbx
  int v331; // eax
  signed __int32 v332; // ecx
  unsigned int *v333; // rax
  PVOID v334; // rbx
  unsigned int v335; // r14d
  __int64 CompartmentUnderLock; // r14
  __int16 v337; // r15
  unsigned __int16 v338; // dx
  int v339; // eax
  unsigned __int16 v340; // cx
  unsigned __int16 v341; // bx
  __int64 v342; // r11
  __int64 ConnectionTuple; // r14
  KIRQL v344; // bl
  ADDRESS_FAMILY v345; // cx
  ADDRESS_FAMILY *v346; // r10
  UCHAR v347; // al
  int v348; // r8d
  __int64 v349; // r9
  __int64 v350; // r10
  unsigned int v351; // r8d
  __int64 v352; // r9
  __int64 v353; // rax
  __int64 v354; // rbx
  __int64 v355; // rax
  __int64 v356; // r15
  int v357; // eax
  ADDRESS_FAMILY v358; // r14
  __int64 v359; // rcx
  ADDRESS_FAMILY v360; // bx
  int v361; // r13d
  __int64 v362; // rdx
  int v363; // eax
  __int64 v364; // r9
  __int64 v365; // rdi
  UCHAR v366; // al
  __int64 v367; // rdx
  int v368; // ebx
  UCHAR v369; // al
  __int64 v370; // rdx
  __int64 v371; // rcx
  int v372; // r14d
  unsigned __int64 v373; // rax
  int v374; // ebx
  __int64 v375; // rax
  int v376; // ecx
  __int64 v377; // rdx
  __int64 v378; // rax
  int v379; // ecx
  _QWORD *v380; // rcx
  __int64 v381; // rdx
  int v382; // r14d
  int v383; // eax
  __int64 *v384; // rdx
  int v385; // ecx
  char v386; // al
  char v387; // al
  bool v388; // al
  __int64 v389; // rdx
  __int64 v390; // rcx
  char IsReachabilityInformationCurrent; // al
  unsigned int *v392; // rbx
  _QWORD *v393; // rcx
  char v394; // al
  unsigned int v395; // eax
  unsigned __int64 v396; // rdx
  __int64 v397; // r8
  __int64 v398; // rdi
  int v399; // ebx
  KSPIN_LOCK *v400; // rdx
  unsigned int *v401; // r15
  unsigned int v402; // ecx
  int v403; // eax
  _QWORD *v404; // rcx
  _QWORD *v405; // rdx
  _QWORD *v406; // rcx
  _QWORD *v407; // rdx
  int v409; // edi
  _QWORD *v410; // r9
  unsigned int v411; // ebx
  char *v412; // rcx
  unsigned __int64 v413; // rax
  _QWORD *v414; // rax
  __int64 v415; // rcx
  int v416; // ecx
  unsigned int v417; // ecx
  __int64 v418; // rcx
  int v419; // ecx
  char v420; // al
  int v421; // ecx
  int v422; // edx
  __int64 v423; // rax
  __int64 v424; // rcx
  _QWORD *v425; // rax
  __int64 v426; // rcx
  bool v427; // al
  unsigned int v428; // r13d
  unsigned int v429; // r14d
  int v430; // ebx
  char v431; // al
  int v432; // edi
  unsigned __int64 v433; // r15
  int v434; // eax
  int v435; // eax
  __int16 v436; // r14
  char *v437; // rbx
  PKSPIN_LOCK v438; // rdi
  __int16 v439; // r14
  PKSPIN_LOCK v440; // rdi
  __int64 v441; // r15
  int v442; // ecx
  unsigned __int64 v443; // rbx
  char *v444; // r14
  int v445; // ecx
  char v446; // r13
  unsigned int v447; // ecx
  unsigned __int64 v448; // rbx
  char *v449; // rdi
  __int64 v450; // rbx
  unsigned __int64 v451; // rbx
  __int16 v452; // ax
  int v453; // eax
  __int16 v454; // cx
  LARGE_INTEGER v455; // rdi
  __int64 v456; // r15
  int v457; // eax
  __int64 v458; // rdi
  __int64 v459; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v461; // r8d
  PDEVICE_OBJECT v462; // rcx
  __int64 v463; // r9
  __int64 v464; // rdx
  __int64 v465; // r9
  int v466; // eax
  int v467; // eax
  char *v468; // rax
  unsigned __int64 v469; // rcx
  unsigned __int64 v470; // rdx
  int v471; // ecx
  int v472; // [rsp+20h] [rbp-E0h]
  int v473; // [rsp+20h] [rbp-E0h]
  int v474; // [rsp+20h] [rbp-E0h]
  char v475; // [rsp+20h] [rbp-E0h]
  char v476; // [rsp+20h] [rbp-E0h]
  int v477[2]; // [rsp+28h] [rbp-D8h]
  int v478[2]; // [rsp+28h] [rbp-D8h]
  char v479; // [rsp+28h] [rbp-D8h]
  char v480; // [rsp+28h] [rbp-D8h]
  char v481; // [rsp+28h] [rbp-D8h]
  int v482; // [rsp+28h] [rbp-D8h]
  int v483; // [rsp+28h] [rbp-D8h]
  int v484; // [rsp+28h] [rbp-D8h]
  char v485; // [rsp+28h] [rbp-D8h]
  char v486; // [rsp+28h] [rbp-D8h]
  unsigned int v487; // [rsp+28h] [rbp-D8h]
  char v488; // [rsp+28h] [rbp-D8h]
  char v489; // [rsp+28h] [rbp-D8h]
  int v490; // [rsp+30h] [rbp-D0h]
  int v491; // [rsp+30h] [rbp-D0h]
  int v492; // [rsp+30h] [rbp-D0h]
  unsigned int v493; // [rsp+30h] [rbp-D0h]
  __int64 v494; // [rsp+38h] [rbp-C8h]
  char v495; // [rsp+38h] [rbp-C8h]
  int v496; // [rsp+38h] [rbp-C8h]
  char v497; // [rsp+38h] [rbp-C8h]
  int v498; // [rsp+60h] [rbp-A0h]
  char v499[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v500; // [rsp+78h] [rbp-88h]
  unsigned int v501; // [rsp+80h] [rbp-80h]
  unsigned int v502; // [rsp+84h] [rbp-7Ch]
  int v503; // [rsp+88h] [rbp-78h]
  char v504; // [rsp+8Ch] [rbp-74h]
  KIRQL v505; // [rsp+8Dh] [rbp-73h] BYREF
  char v506; // [rsp+8Eh] [rbp-72h]
  int *v507; // [rsp+90h] [rbp-70h]
  unsigned int v508; // [rsp+98h] [rbp-68h]
  __int64 v509; // [rsp+A0h] [rbp-60h]
  int v510; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v511; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v512; // [rsp+B8h] [rbp-48h]
  _QWORD *v513; // [rsp+C0h] [rbp-40h] BYREF
  int v514; // [rsp+C8h] [rbp-38h]
  _QWORD *v515; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v516; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v517; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v518; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 ***v519; // [rsp+F0h] [rbp-10h]
  unsigned int v520; // [rsp+F8h] [rbp-8h] BYREF
  int v521; // [rsp+FCh] [rbp-4h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v523; // [rsp+108h] [rbp+8h]
  _WORD Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v525; // [rsp+114h] [rbp+14h]
  __int64 v526; // [rsp+118h] [rbp+18h]
  __int64 v527; // [rsp+120h] [rbp+20h]
  __int64 v528; // [rsp+128h] [rbp+28h]
  __int16 v529; // [rsp+130h] [rbp+30h]
  __int16 v530; // [rsp+132h] [rbp+32h]
  int v531; // [rsp+134h] [rbp+34h]
  int v532; // [rsp+138h] [rbp+38h]
  int v533; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v534; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v535; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v536; // [rsp+170h] [rbp+70h] BYREF
  __int128 v537; // [rsp+188h] [rbp+88h] BYREF
  __int128 v538; // [rsp+198h] [rbp+98h]
  __int64 v539; // [rsp+1A8h] [rbp+A8h]
  struct _KLOCK_QUEUE_HANDLE v540; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v542; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v543[6]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v544; // [rsp+260h] [rbp+160h]
  __int128 v545; // [rsp+268h] [rbp+168h] BYREF
  __int128 v546; // [rsp+278h] [rbp+178h] BYREF
  __int128 v547; // [rsp+288h] [rbp+188h] BYREF
  __int128 v548; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v549; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v550; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v551; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v552; // [rsp+2C0h] [rbp+1C0h]
  __int128 v553; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int128 v554; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v555; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned __int64 v556; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v557; // [rsp+300h] [rbp+200h]
  __int128 v558; // [rsp+308h] [rbp+208h] BYREF
  __int128 v559; // [rsp+318h] [rbp+218h] BYREF
  __int128 v560; // [rsp+328h] [rbp+228h] BYREF
  _QWORD v561[2]; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v562[2]; // [rsp+348h] [rbp+248h] BYREF
  _QWORD v563[2]; // [rsp+358h] [rbp+258h] BYREF
  _QWORD v564[2]; // [rsp+368h] [rbp+268h] BYREF
  _QWORD v565[2]; // [rsp+378h] [rbp+278h] BYREF
  _QWORD v566[2]; // [rsp+388h] [rbp+288h] BYREF
  _QWORD v567[2]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v568[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v569[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  _QWORD v570[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v571[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _QWORD v572[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  __int128 v573; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v574; // [rsp+408h] [rbp+308h]

  v6 = 0;
  v7 = a5;
  v8 = a2;
  v507 = a6;
  v9 = a1;
  v519 = a4;
  v10 = *(_DWORD *)(a2 + 108) == 2;
  v11 = 8;
  v506 = 0;
  v13 = *a3;
  v511 = a3;
  v14 = a3[3];
  v15 = *((_BYTE *)a3 + 48);
  v16 = *((_DWORD *)a3 + 9);
  v17 = *((_DWORD *)a3 + 11);
  v18 = *((_DWORD *)a3 + 8);
  v509 = v13;
  v508 = *((_DWORD *)a3 + 10);
  v523 = a2;
  v516 = a1;
  v500 = a5;
  v514 = 0;
  v518 = 0LL;
  v517 = 0LL;
  v510 = 0;
  v512 = (volatile signed __int32 *)v14;
  v502 = v16;
  v499[0] = v15;
  v501 = v17;
  v503 = v18;
  if ( v10 )
  {
    v539 = 0LL;
    v537 = 0LL;
    v538 = 0LL;
    v19 = v15 & 0x10;
    if ( (v15 & 0x10) != 0 && ((int)(v16 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v16 - *(_DWORD *)(a2 + 132) - 1) >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v15 & 4) == 0 )
        TcpResetSend(
          v8,
          (_DWORD)v512,
          v516,
          *(_QWORD *)(v509 + 32),
          *(_QWORD *)(v509 + 24),
          *(_DWORD *)(v509 + 20),
          *(_BYTE *)(v509 + 16) & 1,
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
          TcpAbortTcbDelivery((_DWORD *)v8, -1073741258);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v557 = 0LL;
            if ( (byte_1C0206D45 & 0x20) != 0 )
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
              v27 = *(_QWORD *)(v8 + 24);
              v28 = *(_DWORD *)(v27 + 8);
              v29 = *(_QWORD *)(v27 + 16);
              LOBYTE(v27) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
              v30 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v24 + 24),
                      v27,
                      1,
                      v29,
                      v28,
                      *(_WORD *)(v8 + 114));
              v557 = 0LL;
              v31 = v30;
              v556 = v8;
              v32 = SOCKADDR_SIZE(v25);
              LOBYTE(v33) = v26 != 0;
              v34 = v32;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v8 + 16),
                v33,
                **(_QWORD **)(v8 + 24),
                *(unsigned __int16 *)(v8 + 112));
              v35 = SOCKADDR_SIZE(v23);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (unsigned int)&v556,
                v8,
                v35,
                v36,
                v34,
                v31,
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
          TcpStartTimerTcbAndTraceInternal(v8, 0LL, 500LL, a5[1], *a5, 0);
        }
        v11 = 10;
      }
      *v507 = v11;
      goto LABEL_31;
    }
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v507 = 9;
      return 0;
    }
    TcpValidateSynOptions(v14, &v537);
    v38 = v18 + 1;
    v39 = *(_WORD *)(v8 + 122) & 0x1F;
    v503 = v38;
    *(_DWORD *)(v8 + 408) = v38;
    *(_DWORD *)(v8 + 420) = v38;
    if ( v39 == 5 && v19 && (v40 = *(unsigned int *)(v8 + 124), v37 == (_DWORD)v40 + 1) )
    {
      if ( !v539 )
      {
        TcpTcbChangeFastopenState(v8, 15LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 104);
        TcpSetFastopenPathInfoTcb(v8, 0LL, 0LL, 1LL);
        v40 = *(unsigned int *)(v8 + 124);
      }
      TcpUpdateTcbSend(v8, v40);
    }
    else if ( v39 == 4 && !v539 )
    {
      TcpTcbChangeFastopenState(v8, 20LL);
    }
    TcpApplySynOptionsToTcb(v8, &v537, 1, v15, 0LL, 0, *a5);
    if ( !v19 )
    {
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206D41 & 4) != 0 )
      {
        v480 = *(_DWORD *)(v8 + 128);
        v561[1] = 0LL;
        v561[0] = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v41,
          (unsigned int)v561,
          2,
          3,
          v480,
          v8);
      }
      v72 = *(_DWORD *)(v8 + 692);
      v73 = v15 & 0xC0;
      *(_DWORD *)(v8 + 108) = 3;
      if ( (v72 & 0x2000) != 0 && v73 == -64 )
        v6 = 0x2000;
      v74 = v6 | v72 & 0xFFFFDFFF;
      *(_DWORD *)(v8 + 692) = v74;
      if ( (v74 & 0x2000) != 0 )
        *(_DWORD *)(v8 + 692) = v74 & 0xFFFF3FFF | 0x4000;
      TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
      TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
      *v507 = 12;
      return 0;
    }
    v42 = *(_DWORD *)(v8 + 692);
    if ( (v42 & 0x2000) == 0 || (v43 = 0x2000, (v15 & 0xC0) != 0x40) )
      v43 = 0;
    v44 = v43 | v42 & 0xFFFFDFFF;
    *(_DWORD *)(v8 + 692) = v44;
    if ( (v44 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v44 & 0xFFFF3FFF;
    v45 = v502;
    if ( (*(_BYTE *)(v8 + 122) & 0x1F) == 5 && (int)(v502 - *(_DWORD *)(v8 + 124) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(v8, 7LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 192LL * *a5 + 96);
    }
    TcpDequeueTcbSend(v8, v45, *((__int64 *)&v538 + 1), &v518, &v517, *a5, a5[1]);
    v46 = v508;
    v47 = v508;
    v48 = *(_DWORD *)(v8 + 152);
    v263 = v508 <= v48;
    *(_DWORD *)(v8 + 148) = v508;
    if ( v263 )
      v47 = v48;
    *(_DWORD *)(v8 + 140) = v38;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v47;
    if ( !v10 )
    {
      v49 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v49 > v46 )
        *v49 = v46;
    }
    v50 = *(_DWORD *)(v8 + 692);
    if ( (v50 & 0x1000) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(v8, *a5);
      v50 = *(_DWORD *)(v8 + 692);
    }
    LOWORD(v51) = v50;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v555 = 0LL;
      LOWORD(v51) = v50;
      if ( (byte_1C0206D41 & 4) != 0 )
      {
        v479 = *(_DWORD *)(v8 + 128);
        v555 = v8;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v50,
          (unsigned int)&v555,
          2,
          4,
          v479,
          v8);
        v51 = *(_DWORD *)(v8 + 692);
      }
    }
    v10 = (*(_BYTE *)(v8 + 682) & 2) == 0;
    *(_DWORD *)(v8 + 108) = 4;
    v52 = *a5;
    v53 = a5[1];
    if ( v10 )
    {
      if ( (v51 & 0x200) != 0 )
        TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
    }
    else
    {
      v54 = *(unsigned int *)(v8 + 652);
      *(_BYTE *)(v8 + 642) = 0;
      TcpStartTimerTcbAndTraceInternal(v8, 4LL, v54, v53, v52, 4);
      if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 776)) )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, v52);
      }
    }
    *(_DWORD *)(v8 + 692) &= ~0x200u;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v553 = 0LL;
      if ( (byte_1C0206D42 & 0x10) != 0 )
      {
        v478[0] = v38;
        v553 = v8;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)&v553,
          v8,
          v501,
          *(_QWORD *)v478);
      }
    }
    if ( *(_QWORD *)(v8 + 344) )
    {
      *(_WORD *)(v8 + 690) |= 0x1000u;
      v55 = 0x4000;
    }
    else
    {
      v55 = 0x2000;
    }
    *(_DWORD *)(v8 + 116) |= v55;
    v56 = *a5;
    if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
      v57 = (char *)qword_1C0209B48;
      v58 = v8 + 592;
      *(_DWORD *)(v8 + 116) |= 0x800000u;
      v59 = (unsigned __int64)v56 << 6;
      v60 = &v57[v59];
      *(_QWORD *)(v8 + 592) = 0LL;
      if ( *((_QWORD *)v60 + 1) )
      {
        **((_QWORD **)v60 + 2) = v58;
        v60 = (char *)qword_1C0209B48 + v59;
      }
      else
      {
        *((_QWORD *)v60 + 1) = v58;
      }
      *((_QWORD *)v60 + 2) = v58;
      if ( !*(_DWORD *)v60 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v56, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v56);
      }
      v15 = v499[0];
    }
    v62 = 192LL * *a5;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v62 + 16);
    v63 = *(_QWORD *)(v8 + 16);
    if ( *(_BYTE *)(v63 + 162) )
    {
      v64 = v62 + *(_QWORD *)(v63 + 128);
      if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
        ++*(_DWORD *)(v64 + 128);
      else
        ++*(_DWORD *)(v64 + 132);
    }
    if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((unsigned int *)v8, 0);
    else
      TcpCreateAndAcceptTcbComplete((unsigned __int16 *)v8, (__int64)a5, 0LL);
    v65 = v517;
    v66 = v518;
    if ( v518 != v517 )
    {
      v67 = v519;
      do
      {
        v68 = v66;
        v66 = *(volatile signed __int32 **)v66;
        if ( _InterlockedExchangeAdd(v68 + 15, 0xFFFFFFFF) == 1 )
        {
          **v67 = v68;
          *v67 = (volatile signed __int32 **)**v67;
        }
      }
      while ( v66 != v65 );
      v15 = v499[0];
      v8 = v523;
      v38 = v503;
    }
    **v519 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 || (v10 = v501 == 1, v69 = v501 - 1, --v501, v10) )
    {
LABEL_31:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 0;
    }
    v70 = v15 & 0xFD;
    v499[0] = v70;
    v71 = TcpExpectedReceiveNext(v8);
    goto LABEL_765;
  }
  if ( !*((_BYTE *)a3 + 49) )
  {
    v75 = (_BYTE *)(v14 + 20);
    v76 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4) + v14;
    a3[1] = 0LL;
    a3[2] = 0LL;
    if ( (unsigned __int64)v75 < v76 )
    {
      while ( *v75 )
      {
        if ( *v75 == 1 )
        {
          v78 = 1LL;
        }
        else if ( *v75 == 5 )
        {
          if ( v76 - (unsigned __int64)v75 < 2 )
            break;
          v79 = (unsigned __int8)v75[1];
          if ( (__int64)(v76 - (_QWORD)v75) < v79 || (unsigned __int8)v79 < 2u || (((_BYTE)v79 - 2) & 7) != 0 )
            break;
          a3[2] = (__int64)v75;
          v78 = (unsigned __int8)v75[1];
        }
        else
        {
          v77 = v76 - (_QWORD)v75;
          if ( *v75 == 8 )
          {
            if ( v77 < 0xA || v75[1] != 10 )
              break;
            a3[1] = (__int64)v75;
            v78 = 10LL;
          }
          else
          {
            if ( v77 < 2 )
              break;
            v78 = (unsigned __int8)v75[1];
            if ( (__int64)(v76 - (_QWORD)v75) < v78 || (unsigned __int8)v78 < 2u )
              break;
          }
        }
        v75 += v78;
        if ( (unsigned __int64)v75 >= v76 )
          break;
      }
      v9 = v516;
    }
  }
  v80 = *(_BYTE *)(v8 + 681);
  if ( (v80 & 4) != 0 && (v15 & 4) == 0 )
  {
    v81 = v511[1];
    if ( v81 )
    {
      if ( a5[1] - *(_DWORD *)(v8 + 620) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v81 + 2)) - *((_DWORD *)v511 + 14) - *(_DWORD *)(v8 + 616)) < 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v507 = 13;
        return 0;
      }
    }
  }
  if ( (v15 & 0x12) != 0 && *(_DWORD *)(v8 + 108) == 3 )
  {
    v82 = *(_DWORD *)(v8 + 408);
    if ( (v15 & 0x17) == 2 )
    {
      if ( v18 - v82 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v82 > 0 )
      {
        TcpUpdateTcbSend(v8, *(unsigned int *)(v8 + 124));
        TcpTcbSend((KSPIN_LOCK *)v8, 2u, *a5, a5[1]);
        *v507 = 15;
        return 0;
      }
      if ( v18 == v82 - 1 )
        goto LABEL_145;
    }
    else
    {
      if ( v18 - v82 + 1 < 0 || v18 - *(_DWORD *)(v8 + 424) - v82 > 0 )
      {
LABEL_145:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206B50);
        *v507 = 14;
        return 0;
      }
      if ( (v15 & 0x12) == 0x12
        && ((int)(v16 - *(_DWORD *)(v8 + 124)) <= 0
         || (int)(v16 - *(_DWORD *)(v8 + 132)) > 0
         || (*(_DWORD *)(v8 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206B50);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 0x20) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C0206B50,
            0);
        *v507 = 14;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 424) )
  {
    v83 = *(_QWORD **)(v8 + 544);
    if ( v83 )
      v84 = v83[4] + v83[9] + v83[10] - v83[11];
    else
      LODWORD(v84) = 0;
    v85 = *(_DWORD *)(v8 + 408)
        + v84
        + *(_DWORD *)(v8 + 472)
        + *(_DWORD *)(v8 + 512)
        + *(_DWORD *)(v8 + 520)
        - *(_DWORD *)(v8 + 528);
    v86 = v18 - v85;
    if ( v18 - v85 >= 0 )
    {
LABEL_169:
      v89 = v509;
LABEL_170:
      v90 = (unsigned int)(*(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424));
      v91 = v18 - v90;
      if ( (int)(v18 - v90 + v17) > 0 )
      {
        if ( v91 <= 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            --v17;
            v15 &= ~1u;
            v499[0] = v15;
          }
          v102 = *(_QWORD *)(v89 + 8);
          v103 = v17 + v91;
          v501 = v17 - v103;
          v90 = *(_QWORD *)(v102 + 8);
          v104 = *(_DWORD *)(v90 + 24);
          if ( v103 > v104 )
          {
            v15 &= ~2u;
            v103 = *(_DWORD *)(v90 + 24);
            v499[0] = v15;
          }
          *(_DWORD *)(v90 + 88) += v103;
          *(_DWORD *)(v90 + 24) = v104 - v103;
        }
        else if ( v18 != (_DWORD)v90 + 1 || v17 )
        {
          if ( (v15 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
          *v507 = 16;
          return 0;
        }
      }
      v7 = v500;
      v9 = v516;
      goto LABEL_208;
    }
    if ( (int)(v86 + v17) > 0 )
    {
      TcpTcbReassemblySetDsack(v8, v503, v85 - v503);
      v100 = v501;
      if ( (v15 & 2) != 0 )
      {
        v100 = v501 - 1;
        v15 &= ~2u;
        v499[0] = v15;
      }
      v10 = v86 + v100 == 0;
      v101 = v86 + v100;
      v89 = v509;
      v501 = v101;
      if ( v10 )
      {
        v15 &= ~1u;
        v503 = v85;
        v499[0] = v15;
        v18 = v85;
        v17 = v101;
      }
      else
      {
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v509 + 8) + 8LL), v85 - v503);
        v17 = v501;
        v18 = v85;
        v503 = v85;
      }
      goto LABEL_170;
    }
    v501 = 0;
    v87 = v17 - (v15 & 1);
    v17 = 0;
    v88 = v15 & 0x30;
    if ( (v15 & 0x30) != 0 && (int)(v16 - *(_DWORD *)(v8 + 124)) > 0 && (int)(v16 - *(_DWORD *)(v8 + 132)) <= 0 )
    {
      if ( v87 )
      {
        TcpTcbReassemblySetDsack(v8, v503, v87);
        v17 = 0;
      }
      v15 &= 0x30u;
      v499[0] = v88;
      v18 = v85;
      v503 = v85;
      goto LABEL_169;
    }
    if ( (v15 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v507 = 17;
      return 0;
    }
    if ( v87 && (v80 & 1) != 0 )
    {
      v92 = *(_QWORD *)(v8 + 792);
      if ( v92 )
        goto LABEL_183;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(v8 + 792) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
        v92 = *(_QWORD *)(v8 + 792);
LABEL_183:
        v94 = *(_DWORD *)(v92 + 48);
        v95 = *(_DWORD *)(v92 + 44);
        v96 = v503;
        v97 = v95 + v94;
        v98 = v87 + v503;
        if ( v94 )
        {
          if ( v503 - v95 >= 0 )
          {
            if ( v503 - v97 <= 0 && v98 - v97 > 0 )
              *(_DWORD *)(v92 + 48) = v98 - v95;
            goto LABEL_186;
          }
          if ( v98 - v95 < 0 )
          {
LABEL_186:
            TcpTcbSetReassembly(v8, 1);
            goto LABEL_187;
          }
          *(_DWORD *)(v92 + 44) = v503;
          v99 = *(_QWORD *)(v8 + 792);
          if ( v98 - v97 <= 0 )
          {
            *(_DWORD *)(v99 + 48) = v97 - v96;
            goto LABEL_186;
          }
        }
        else
        {
          *(_DWORD *)(v92 + 44) = v503;
          v99 = *(_QWORD *)(v8 + 792);
        }
        *(_DWORD *)(v99 + 48) = v87;
        goto LABEL_186;
      }
    }
LABEL_187:
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    *v507 = 17;
    return 0;
  }
  v90 = *(unsigned int *)(v8 + 408);
  if ( v18 != (_DWORD)v90 )
  {
    if ( (v15 & 4) == 0 || v18 - 1 != (_DWORD)v90 )
    {
      if ( (v15 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      else
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      *v507 = 18;
      return 0;
    }
    v18 = *(_DWORD *)(v8 + 408);
    v503 = v18;
  }
  if ( v17 )
  {
    v106 = *(_DWORD *)(v8 + 692);
    if ( (v106 & 0x2000) != 0 && *((_BYTE *)v511 + 50) )
      *(_DWORD *)(v8 + 692) = v106 | 0x4000;
    v15 &= 0xFCu;
    v501 = 0;
    v499[0] = v15;
    if ( (v15 & 4) == 0 )
    {
      *(_DWORD *)(v8 + 116) |= 0x2000u;
      TcpTcbDelay(v8, *a5);
LABEL_208:
      v16 = v502;
    }
  }
  if ( (*(_BYTE *)(v8 + 681) & 4) != 0 )
  {
    v105 = v511[1];
    if ( v105 )
    {
      if ( v18 - *(_DWORD *)(v8 + 632) <= 0 )
      {
        *(_DWORD *)(v8 + 616) = _byteswap_ulong(*(_DWORD *)(v105 + 2));
        *(_DWORD *)(v8 + 620) = v7[1];
      }
    }
  }
  if ( (v15 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v552 = 0LL;
        if ( (byte_1C0206D45 & 0x20) != 0 )
        {
          v107 = *(_DWORD *)(v8 + 116);
          v108 = 23;
          v109 = *(_QWORD *)(v8 + 16);
          v110 = 23;
          if ( (v107 & 0x10) == 0 )
            v110 = *(_WORD *)(v109 + 24);
          v111 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v107 & 0x10) == 0 )
          {
            v109 = *(_QWORD *)(v8 + 16);
            v108 = *(_WORD *)(v109 + 24);
          }
          v112 = *(_QWORD *)(v8 + 24);
          v113 = *(_DWORD *)(v112 + 8);
          v114 = *(_QWORD *)(v112 + 16);
          LOBYTE(v112) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
          v115 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v109 + 24),
                   v112,
                   1,
                   v114,
                   v113,
                   *(_WORD *)(v8 + 114));
          v552 = 0LL;
          v116 = v115;
          v551 = v8;
          v117 = SOCKADDR_SIZE(v110);
          LOBYTE(v118) = v111 != 0;
          v119 = v117;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v118,
            **(_QWORD **)(v8 + 24),
            *(unsigned __int16 *)(v8 + 112));
          v120 = SOCKADDR_SIZE(v108);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
            (unsigned int)&v551,
            v8,
            v120,
            v121,
            v119,
            v116,
            0,
            0);
        }
      }
      v122 = *(_DWORD *)(v8 + 116) | 0x200;
      *(_DWORD *)(v8 + 116) = v122;
      if ( (v122 & 0x600000) != 0 )
      {
        v124 = (char **)(v8 + 440);
        if ( (v122 & 0x200000) == 0 )
          v124 = *(char ***)(v8 + 544);
        v125 = *v124;
        v126 = *v125;
        if ( (*v125 & 2) == 0 )
        {
          *((_DWORD *)v125 + 2) = -1073741299;
          *v125 = v126 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v8 + 690) & 2) != 0 )
          v123 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v8);
        else
          v123 = TcpShutdownTcb((unsigned int *)v8, -1073741299, 1, 0x11u);
        if ( v123 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
          TcpCloseTcb((unsigned __int16 *)v8, 0LL);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        }
      }
    }
    else if ( (*(_BYTE *)(v8 + 120) & 1) == 0 && (*(_DWORD *)(v8 + 692) & 0x200) == 0 )
    {
      TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v507 = 10;
    return 0;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(v8 + 408) )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v550 = 0LL;
        if ( (byte_1C0206D45 & 0x20) != 0 )
        {
          v127 = *(_DWORD *)(v8 + 116);
          v128 = 23;
          v129 = *(_QWORD *)(v8 + 16);
          v130 = 23;
          if ( (v127 & 0x10) == 0 )
            v130 = *(_WORD *)(v129 + 24);
          v131 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( (v127 & 0x10) == 0 )
          {
            v129 = *(_QWORD *)(v8 + 16);
            v128 = *(_WORD *)(v129 + 24);
          }
          v132 = *(_QWORD *)(v8 + 24);
          v133 = *(_DWORD *)(v132 + 8);
          v134 = *(_QWORD *)(v132 + 16);
          LOBYTE(v132) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
          v135 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v129 + 24),
                   v132,
                   1,
                   v134,
                   v133,
                   *(_WORD *)(v8 + 114));
          v550 = 0LL;
          v136 = v135;
          v549 = v8;
          v137 = SOCKADDR_SIZE(v130);
          LOBYTE(v138) = v131 != 0;
          v139 = v137;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v8 + 16),
            v138,
            **(_QWORD **)(v8 + 24),
            *(unsigned __int16 *)(v8 + 112));
          v140 = SOCKADDR_SIZE(v128);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (unsigned int)&v549,
            v8,
            v140,
            v141,
            v139,
            v136,
            *(_DWORD *)(v8 + 108),
            0);
        }
      }
      *(_DWORD *)(v8 + 116) |= 0x200u;
      TcpAbortTcbDelivery((_DWORD *)v8, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v512,
        v516,
        *(_QWORD *)(v509 + 32),
        *(_QWORD *)(v509 + 24),
        *(_DWORD *)(v509 + 20),
        *(_BYTE *)(v509 + 16) & 1,
        7);
      *v507 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v8 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v8, *v7, v7[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v507 = 11;
    }
    return 0;
  }
  v142 = v15 & 0x10;
  if ( !v142 )
    goto LABEL_986;
  v143 = *(unsigned int *)(v8 + 132);
  v144 = 0x1C0000000uLL;
  if ( v16 != (_DWORD)v143 )
  {
    if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    {
      v90 = 1000LL;
      v146 = 2 * (*(_DWORD *)(v8 + 600) >> 13);
      if ( v146 > 0x3E8 )
        v90 = v146;
      v144 = v7[1] - *(_DWORD *)(v8 + 352);
      if ( (unsigned int)v144 >= (unsigned int)v90 )
        goto LABEL_986;
    }
    if ( (int)(v16 - v143) > 0 || (int)(v16 + 2 * *(_DWORD *)(v8 + 152) - *(_DWORD *)(v8 + 124)) < 0 )
    {
LABEL_986:
      TcpTcbReassemblyClearDsack(v8);
      if ( *(_DWORD *)(v8 + 108) == 3 && v142 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        TcpResetSend(
          v8,
          (_DWORD)v512,
          v9,
          *(_QWORD *)(v509 + 32),
          *(_QWORD *)(v509 + 24),
          *(_DWORD *)(v509 + 20),
          *(_BYTE *)(v509 + 16) & 1,
          8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_990;
    }
  }
  v147 = *v7;
  v148 = v500[1];
  if ( (*(_BYTE *)(v8 + 682) & 2) != 0 )
  {
    v149 = *(_DWORD *)(v8 + 652);
    *(_BYTE *)(v8 + 642) = 0;
    v150 = *(_QWORD *)(v8 + 56);
    v151 = *(_DWORD *)(v8 + 116);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v151 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v144, v90, v143);
    v152 = v148 + v149;
    if ( v148 + v149 != *(_DWORD *)(v8 + 1068) )
    {
      if ( !v152 )
        v152 = 1;
      *(_DWORD *)(v8 + 1068) = v152;
      v153 = *(_DWORD *)(v8 + 1048);
      if ( !v153 || v152 - v153 < 0 )
      {
        v154 = TcpGetAndWriteLockPartitionAtDpcLevel(v150, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v154 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v154 + 64), v148);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v154 + 64), v8 + 1032) )
          TcpPartitionUpdateNextExpirationTick(v154, *(_DWORD *)(v8 + 1048));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206D41 < 0 )
    {
      v155 = *((_WORD *)TimerTable + 204 * v147 + 16);
      v156 = v155 - 1;
      if ( !v155 )
        v156 = 2;
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v562[1] = 0LL;
        v562[0] = v8;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v147 + v156,
          (unsigned int)v562,
          v8,
          4,
          v149,
          v147,
          *((_QWORD *)TimerTable + 51 * v147 + 3),
          *((_QWORD *)TimerTable + 51 * v147 + 2),
          *((_QWORD *)TimerTable + 51 * v147 + v156 + 5),
          *((_QWORD *)TimerTable + 51 * v147 + v156 + 8));
      }
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) == 0 )
    {
      v157 = *(_QWORD *)(v8 + 24);
      v158 = *(_QWORD *)(v8 + 776);
      if ( !v157
        || !v158
        || (v159 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v157 + 32) != (_DWORD)v159)
        || *(_DWORD *)(v158 + 24) != (_DWORD)v159 )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
          v160 = (char *)qword_1C0209B48;
          v161 = v8 + 592;
          *(_DWORD *)(v8 + 116) |= 0x800000u;
          v162 = &v160[64 * v147];
          *(_QWORD *)(v8 + 592) = 0LL;
          if ( *((_QWORD *)v162 + 1) )
          {
            **((_QWORD **)v162 + 2) = v161;
            v162 = (char *)qword_1C0209B48 + 64 * v147;
          }
          else
          {
            *((_QWORD *)v162 + 1) = v161;
          }
          *((_QWORD *)v162 + 2) = v161;
          if ( !*(_DWORD *)v162 )
          {
            v163 = TcpQueryMicrosecondCount(v147, 0);
            TcpDeferExecution(v163 / 0x3E8, v147);
          }
        }
      }
    }
    goto LABEL_312;
  }
  v164 = *(_DWORD *)(v8 + 692);
  if ( (v164 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v8, 4LL, 4LL);
LABEL_312:
    v164 = *(_DWORD *)(v8 + 692);
  }
  *(_DWORD *)(v8 + 692) = v164 & 0xFFFFFDFF;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
  {
    v165 = v503;
    v166 = v501;
    v554 = 0LL;
    if ( (byte_1C0206D42 & 0x10) != 0 )
    {
      v477[0] = v503;
      v554 = v8;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v554,
        v8,
        v501,
        *(_QWORD *)v477);
    }
  }
  else
  {
    v166 = v501;
    v165 = v503;
  }
  if ( *(char *)(v8 + 664) >= 0 )
  {
    v199 = v501;
    goto LABEL_381;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v168 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v170 = (char *)TimerTable + 408 * LockArray_high;
    v171 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v170 + 3) )
    {
      *((_QWORD *)v170 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                (__int64)TimerTable + 408 * LockArray_high,
                                MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v170 + 3) = v171;
    }
    v169 = *((_QWORD *)v170 + 2);
  }
  else
  {
    LODWORD(v169) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, v8, v166);
  }
  v172 = *(_DWORD *)(v168 + 20);
  v173 = *(_DWORD *)(v168 + 24);
  if ( (int)v169 - v172 - v173 >= 0 )
  {
    if ( v168 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(v8);
      v173 = *(_DWORD *)(v168 + 24);
      v172 = *(_DWORD *)(v168 + 20);
      v504 = 1;
    }
    else
    {
      v504 = 0;
    }
    v174 = 0;
    v175 = v172 + v173;
    v176 = (*(_WORD *)(v8 + 664) & 0x100) != 0 && v168 == *(_QWORD *)(*(_QWORD *)(v8 + 784) + 56LL);
    while ( (int)v169 - v175 >= 0 )
    {
      if ( v174 >= 0x10u )
        goto LABEL_356;
      if ( v176 )
      {
        v177 = *(_QWORD *)(v8 + 544);
        if ( v177 )
          v178 = *(_QWORD *)(v177 + 24);
        else
          LODWORD(v178) = 0;
        v179 = v178 + *(_DWORD *)(v8 + 464);
        v180 = *(_QWORD *)(*(_QWORD *)(v8 + 784) + 64LL);
        v181 = *(_DWORD *)(v180 + 16);
        v182 = *(_DWORD *)(v180 + 8);
        if ( v181 )
          v183 = v181 + v182 - (v181 >> 4);
        else
          v183 = 16 * v182;
        *(_DWORD *)(v180 + 16) = v183;
        v184 = *(_DWORD *)(v180 + 12);
        *(_DWORD *)(v180 + 8) = 0;
        if ( v184 <= v182 )
          v184 = v182;
        *(_DWORD *)(v180 + 12) = v184;
        if ( v179 >= *(_DWORD *)(v8 + 648) >> 3 )
        {
          if ( v179 < *(_DWORD *)(v8 + 648) - (*(_DWORD *)(v8 + 648) >> 4) )
            *(_BYTE *)(v180 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v180 + 24) |= 3u;
        }
      }
      v185 = *(_BYTE *)(v168 + 16);
      v186 = v185 + 1;
      v187 = *(_QWORD *)(v168 + 32);
      if ( v185 == 15 )
        v186 = 0;
      *(_BYTE *)(v168 + 16) = v186;
      *(_DWORD *)(v187 + 4LL * v186) = 0;
      *(_DWORD *)(v168 + 20) = v175;
      v175 += *(_DWORD *)(v168 + 24);
      ++v174;
    }
    if ( v174 < 0x10u )
      goto LABEL_359;
LABEL_356:
    v188 = 1000;
    *(_DWORD *)(v168 + 20) = v169;
    if ( *(_DWORD *)(v8 + 600) >> 3 > 0x3E8u )
      v188 = *(_DWORD *)(v8 + 600) >> 3;
    *(_DWORD *)(v168 + 24) = v188 / 0xF;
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
        v174,
        16);
    }
    TcpBwUpdateEre(v8, (unsigned int *)v168, v174 >= 0x10u, v169);
    v189 = *(_WORD *)(v8 + 664);
    if ( v504 )
    {
      if ( (v189 & 0x80u) != 0 )
        goto LABEL_367;
    }
    else if ( (v189 & 0x40) != 0 )
    {
LABEL_367:
      v190 = *(_DWORD *)(v168 + 24);
      v191 = 1000LL;
      v192 = *(_DWORD *)(v8 + 600) >> 3;
      if ( v192 > 0x3E8 )
        v191 = v192;
      v194 = v191;
      v193 = (v191 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v195 = v191 / 0xF;
      v196 = v190 - v191 / 0xF;
      v197 = v191 / 0xF - v190;
      if ( (unsigned int)(v194 / 0xF) <= v190 )
        v197 = v196;
      if ( v190 >> 2 <= v197 )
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
            v190,
            v193 >> 3);
        }
        *(_DWORD *)(v168 + 24) = v195;
        if ( v174 < 0x10u )
        {
          v198 = *(_OWORD **)(v168 + 32);
          *v198 = 0LL;
          v198[1] = 0LL;
          v198[2] = 0LL;
          v198[3] = 0LL;
          *(_DWORD *)(v168 + 20) = v169;
        }
      }
    }
  }
  v199 = v501;
  if ( *(char *)(v8 + 664) < 0 )
    *(_DWORD *)(*(_QWORD *)(v168 + 32) + 4LL * *(unsigned __int8 *)(v168 + 16)) += v501;
LABEL_381:
  v200 = v500;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v202 = MEMORY[0xFFFFF78000000008];
    v203 = (char *)TimerTable + 408 * *v500;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v203 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v204 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v205 = PerformanceFrequency;
      v206 = *((unsigned __int16 *)v203 + 16);
      v207 = v204;
      v208 = (((1000000 * HIDWORD(v204.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v204.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v204.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v209 = v206 - 1;
      if ( !(_WORD)v206 )
        v209 = 2;
      if ( *(_QWORD *)&v203[8 * v209 + 40] - v207.QuadPart > 0 )
        v207 = *(LARGE_INTEGER *)&v203[8 * v209 + 40];
      *(LARGE_INTEGER *)&v203[8 * v206 + 40] = v207;
      if ( (__int64)(*(_QWORD *)&v203[8 * v209 + 88] - v208) <= 0 )
      {
        *(_QWORD *)&v203[8 * v206 + 88] = v208;
      }
      else
      {
        *(_QWORD *)&v203[8 * v206 + 88] = *(_QWORD *)&v203[8 * v209 + 88];
        v208 = *(_QWORD *)&v203[8 * v209 + 88];
      }
      *(LARGE_INTEGER *)&v203[8 * v206 + 64] = v205;
      *(_QWORD *)&v203[8 * v206 + 112] = v202;
      v210 = *((_WORD *)v203 + 16) + 1;
      *((_QWORD *)v203 + 2) = v208;
      *((_QWORD *)v203 + 3) = v202;
      *((_WORD *)v203 + 16) = v210 % 3u;
    }
    v201 = *((_QWORD *)v203 + 2);
    v200 = v500;
  }
  else
  {
    LODWORD(v201) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_WORD *)(v8 + 664) & 0x100) == 0 && (*(char *)(v8 + 680) >= 0 || (*(_BYTE *)(v8 + 684) & 0x10) != 0) )
  {
    v211 = *(_DWORD *)(v8 + 432);
    if ( ((unsigned int)v201 >= v211 || v211 - (unsigned int)v201 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v213 = *(_DWORD *)(v8 + 648);
        if ( (0xFFFF << *(_BYTE *)(v8 + 689)) - v213 >= *(_DWORD *)(v8 + 164) )
        {
          v214 = *(_DWORD *)(v8 + 428);
          v215 = *(_DWORD *)(v8 + 600) >> 3;
          if ( v214 && *(_DWORD *)(v8 + 408) - v214 > 0 )
          {
            *(_QWORD *)(v8 + 428) = 0LL;
            TcpBeginTcbRcvWndTuning(v8, (unsigned int)v201);
          }
          else if ( v215 < 0x3E8 )
          {
            if ( *(char *)(v8 + 122) >= 0 && *(char *)(v8 + 680) >= 0 && (*(_DWORD *)(v8 + 692) & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(v8);
          }
          else
          {
            *(_DWORD *)(v8 + 428) = *(_DWORD *)(v8 + 408) + ((unsigned int)(3 * v213) >> 2);
            *(_DWORD *)(v8 + 432) = v215 + v201;
          }
        }
      }
    }
  }
  v216 = v502;
  v217 = *(_DWORD *)(v8 + 124);
  v218 = v502 - v217;
  v219 = *(_DWORD *)(v8 + 108);
  if ( v219 == 3 )
  {
    if ( (int)v218 <= 0 || (int)(v502 - *(_DWORD *)(v8 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpResetSend(
        v8,
        (_DWORD)v512,
        v516,
        *(_QWORD *)(v509 + 32),
        *(_QWORD *)(v509 + 24),
        *(_DWORD *)(v509 + 20),
        *(_BYTE *)(v509 + 16) & 1,
        8);
LABEL_990:
      *v507 = 8;
      return 0;
    }
    v220 = v500;
    TcpDequeueTcbSend(v8, v502, v511[1], &v518, &v517, *v500, v500[1]);
    v221 = v508;
    v222 = v508;
    v223 = *(_DWORD *)(v8 + 152);
    v263 = v508 <= v223;
    *(_DWORD *)(v8 + 148) = v508;
    if ( v263 )
      v222 = v223;
    *(_DWORD *)(v8 + 140) = v165;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v222;
    if ( !v10 )
    {
      v224 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v224 > v221 )
        *v224 = v221;
    }
    if ( *(_QWORD *)(v8 + 336) )
    {
      *(_DWORD *)(v8 + 116) |= 0x4000u;
      TcpTcbDelay(v8, *v220);
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v8, *v220);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
      && (byte_1C0206D41 & 4) != 0 )
    {
      v481 = *(_DWORD *)(v8 + 128);
      v563[1] = 0LL;
      v563[0] = v8;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v221,
        (unsigned int)v563,
        3,
        4,
        v481,
        v8);
    }
    v225 = *(_DWORD *)(v8 + 692);
    *(_DWORD *)(v8 + 108) = 4;
    if ( (v225 & 0x2000) != 0 )
      *(_DWORD *)(v8 + 692) = v225 & 0xFFFF3FFF;
    if ( (*(_BYTE *)(v8 + 120) & 1) != 0 )
    {
      v226 = 192LL * *v220;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + v226 + 16);
      v227 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v227 + 162) )
      {
        v228 = v226 + *(_QWORD *)(v227 + 128);
        if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 )
          ++*(_DWORD *)(v228 + 128);
        else
          ++*(_DWORD *)(v228 + 132);
      }
      if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((unsigned int *)v8, 0);
      else
        TcpCreateAndAcceptTcbComplete((unsigned __int16 *)v8, (__int64)v220, 0LL);
    }
    v229 = v517;
    v230 = v518;
    if ( v518 != v517 )
    {
      v231 = v519;
      do
      {
        v232 = v230;
        v230 = *(volatile signed __int32 **)v230;
        if ( _InterlockedExchangeAdd(v232 + 15, 0xFFFFFFFF) == 1 )
        {
          **v231 = v232;
          *v231 = (volatile signed __int32 **)**v231;
        }
      }
      while ( v230 != v229 );
      v8 = v523;
    }
    **v519 = 0LL;
    if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v507 = 19;
      return 0;
    }
    goto LABEL_650;
  }
  if ( (int)v218 > 0 && (int)(v502 - *(_DWORD *)(v8 + 132)) <= 0 )
  {
    v70 = v499[0];
    if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v499[0] & 0x40) != 0 && (int)(v502 - *(_DWORD *)(v8 + 700)) > 0 )
    {
      TcpCcmEcnEcho(v8, v218, v502);
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206D42 & 0x10) != 0 )
      {
        v495 = *(_DWORD *)(v8 + 164);
        v490 = *(_DWORD *)(v8 + 124);
        v482 = *(_DWORD *)(v8 + 196);
        v472 = *(_DWORD *)(v8 + 192);
        v564[1] = 0LL;
        v564[0] = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v564,
          v8,
          v472,
          v482,
          v490,
          v495,
          v502,
          0,
          0);
      }
    }
    v233 = v511;
    TcpDequeueTcbSend(v8, v502, v511[1], &v518, &v517, *v500, v500[1]);
    v234 = v517;
    v235 = v518;
    if ( v518 != v517 )
    {
      v236 = v519;
      do
      {
        v237 = v235;
        v235 = *(volatile signed __int32 **)v235;
        if ( _InterlockedExchangeAdd(v237 + 15, 0xFFFFFFFF) == 1 )
        {
          **v236 = v237;
          *v236 = (volatile signed __int32 **)**v236;
        }
      }
      while ( v235 != v234 );
      v70 = v499[0];
      v165 = v503;
    }
    v238 = v508;
    **v519 = 0LL;
    v239 = v238;
    v240 = *(_DWORD *)(v8 + 152);
    *(_DWORD *)(v8 + 148) = v238;
    if ( v238 <= v240 )
      v239 = v240;
    *(_DWORD *)(v8 + 140) = v165;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v239;
    if ( !v10 )
    {
      v241 = *(unsigned int **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v241 > v238 )
        *v241 = v238;
    }
    v242 = v500;
    if ( (*(_DWORD *)(v8 + 692) & 0x1000) != 0 )
    {
      v243 = *v500;
      v244 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v245 = *(unsigned __int8 *)(v8 + 678);
        if ( (_BYTE)v245 )
        {
          v246 = *(_DWORD *)(v8 + 156);
          v247 = *(_DWORD *)(v8 + 148) & (-1024 * v245);
          if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v246 >> 1
            || (v248 = *(_DWORD *)(v8 + 192), v248 < (v245 >> 2) + v246)
            && (v248 >= *(_DWORD *)(v8 + 196) || v248 < v246 - (v245 >> 2)) )
          {
            v242 = v500;
            goto LABEL_497;
          }
          if ( v246 >= v247 )
            goto LABEL_495;
          *(_DWORD *)(v8 + 156) = v247;
LABEL_489:
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0206D42 & 1) != 0 )
          {
            v565[1] = 0LL;
            v565[0] = v8;
            v253 = TcpComputeBacklogTcbSend(v8);
            LODWORD(v494) = *(_DWORD *)(v8 + 196);
            McTemplateK0qqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v565,
              v253,
              *(_DWORD *)(v8 + 192),
              v254,
              *(_DWORD *)(v8 + 336),
              v494);
          }
          *(_DWORD *)(v8 + 116) |= 0x10000u;
          TcpTcbDelay(v8, v243);
LABEL_495:
          v242 = v500;
          goto LABEL_497;
        }
        v249 = *(_BYTE *)(v8 + 161);
        if ( v249 < 0xFu )
        {
          v250 = *(_DWORD *)(v8 + 148);
          while ( 1 )
          {
            v251 = TcpBackLogRange[v249];
            if ( v250 < v251 )
              break;
            if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v251 >> 1 )
              break;
            v252 = *(_DWORD *)(v8 + 192);
            if ( v252 < (v251 >> 2) + v251 && (v252 >= *(_DWORD *)(v8 + 196) || v252 < v251 - (v251 >> 2)) )
              break;
            ++v249;
            v244 = 1;
            *(_BYTE *)(v8 + 161) = v249;
            if ( v249 >= 0xFu )
              goto LABEL_489;
          }
          if ( !v244 )
            goto LABEL_495;
          goto LABEL_489;
        }
      }
    }
LABEL_497:
    if ( (*(_BYTE *)(v8 + 681) & 1) != 0 && v233[2] )
      TcpEnqueueTcbSack(v8, v502, (__int64)(v233 + 1), *v242, &v510);
    if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)v8, v502, v217, v501) )
      return 0;
    goto LABEL_584;
  }
  if ( (int)(v502 - *(_DWORD *)(v8 + 132)) > 0 )
  {
    if ( v219 == 6 && (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(
        v8,
        0LL,
        (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL)),
        v200[1],
        *v200,
        0);
    TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
    goto LABEL_990;
  }
  if ( v219 == 6 )
  {
    v255 = v500;
    if ( (*(_WORD *)(v8 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(
        v8,
        0LL,
        (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL)),
        v500[1],
        *v500,
        0);
LABEL_510:
    v70 = v499[0];
    goto LABEL_593;
  }
  v256 = *(_BYTE *)(v8 + 681) & 1;
  if ( v502 != v217 )
  {
    v255 = v500;
    if ( v256 && v511[2] )
      TcpEnqueueTcbSack(v8, v502, (__int64)(v511 + 1), *v500, &v510);
    if ( (*(_DWORD *)(v8 + 116) & 0x2000000) == 0 )
    {
      v70 = v499[0];
      *(_WORD *)(v8 + 120) &= ~0x40u;
      *(_BYTE *)(v8 + 160) = 0;
      goto LABEL_593;
    }
    goto LABEL_510;
  }
  if ( v256 && v511[2] )
  {
    v255 = v500;
    v257 = TcpEnqueueTcbSack(v8, v502, (__int64)(v511 + 1), *v500, &v510);
    v216 = v502;
    v258 = v257;
  }
  else
  {
    v255 = v500;
    v258 = 0;
  }
  if ( !v199 )
  {
    if ( v508 )
    {
      if ( v508 == *(_DWORD *)(v8 + 148) )
      {
        v259 = *(_DWORD *)(v8 + 124);
        if ( v259 - *(_DWORD *)(v8 + 132) < 0 )
        {
          v10 = (*(_BYTE *)(v8 + 160))++ == 0xFF;
          v260 = *(_BYTE *)(v8 + 160);
          if ( v10 )
            v260 = 4;
          *(_WORD *)(v8 + 120) |= 0x40u;
          ++*(_DWORD *)(v8 + 1008);
          v10 = (*(_DWORD *)(v8 + 692) & 0x2000) == 0;
          *(_BYTE *)(v8 + 160) = v260;
          if ( !v10 && (v499[0] & 0x40) != 0 && (int)v216 - *(_DWORD *)(v8 + 700) > 0 )
          {
            TcpCcmEcnEcho(v8, (unsigned int)(v216 - v259), v216);
            if ( dword_1C01FECA4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
              && (byte_1C0206D42 & 0x10) != 0 )
            {
              v496 = *(_DWORD *)(v8 + 164);
              v491 = *(_DWORD *)(v8 + 124);
              v483 = *(_DWORD *)(v8 + 196);
              v473 = *(_DWORD *)(v8 + 192);
              v566[1] = 0LL;
              v566[0] = v8;
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                (unsigned int)v566,
                v8,
                v473,
                v483,
                v491,
                v496,
                v502,
                0,
                0);
            }
          }
          TcpTcbProcessDuplicateAcknowledgement((_WORD *)v8, v258);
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
  v261 = *(unsigned __int16 *)(v8 + 120);
  if ( (v261 & 0x300) != 0 )
    TcpTerminateSpuriousRtoDetection(v8, (v261 >> 8) & 3);
  v70 = v499[0];
  if ( (*(_DWORD *)(v8 + 692) & 0x2000) != 0 && (v499[0] & 0x40) != 0 && (int)(v502 - *(_DWORD *)(v8 + 700)) > 0 )
  {
    TcpCcmEcnEcho(v8, v502 - *(_DWORD *)(v8 + 124), v216);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v558 = 0LL;
      if ( (byte_1C0206D42 & 0x10) != 0 )
      {
        v497 = *(_DWORD *)(v8 + 164);
        v492 = *(_DWORD *)(v8 + 124);
        v484 = *(_DWORD *)(v8 + 196);
        v474 = *(_DWORD *)(v8 + 192);
        v558 = v8;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)&v558,
          v8,
          v474,
          v484,
          v492,
          v497,
          v502,
          0,
          0);
      }
    }
  }
  v262 = *(_DWORD *)(v8 + 140);
  if ( v165 - v262 > 0 )
  {
    v216 = v508;
    goto LABEL_551;
  }
  if ( v165 != v262 )
  {
LABEL_549:
    v264 = 0;
    goto LABEL_557;
  }
  v216 = v508;
  v263 = v508 <= *(_DWORD *)(v8 + 148);
  if ( v508 == *(_DWORD *)(v8 + 148) )
  {
    if ( v508 )
      goto LABEL_549;
LABEL_551:
    v264 = 1;
LABEL_552:
    v265 = *(_DWORD *)(v8 + 152);
    v266 = v216;
    *(_DWORD *)(v8 + 148) = v216;
    *(_DWORD *)(v8 + 140) = v165;
    if ( (unsigned int)v216 <= v265 )
      v266 = v265;
    v10 = (*(_BYTE *)(v8 + 664) & 0x10) == 0;
    *(_DWORD *)(v8 + 152) = v266;
    if ( !v10 )
    {
      v267 = *(_DWORD **)(*(_QWORD *)(v8 + 784) + 32LL);
      if ( *v267 > (unsigned int)v216 )
        *v267 = v216;
    }
    goto LABEL_557;
  }
  v264 = v508 > *(_DWORD *)(v8 + 148);
  *(_DWORD *)(v8 + 140) = v262 - 1;
  if ( !v263 )
    goto LABEL_552;
LABEL_557:
  if ( (*(_DWORD *)(v8 + 692) & 0x1000) == 0 )
    goto LABEL_583;
  if ( !v264 )
    goto LABEL_593;
  v268 = *v255;
  v269 = 0;
  if ( !SystemHasMemoryAvailable )
    goto LABEL_583;
  v270 = *(unsigned __int8 *)(v8 + 678);
  if ( (_BYTE)v270 )
  {
    v216 = *(unsigned int *)(v8 + 156);
    v271 = *(_DWORD *)(v8 + 148) & (-1024 * v270);
    if ( *(_QWORD *)(v8 + 336) < v216 >> 1 )
      goto LABEL_583;
    v272 = *(_DWORD *)(v8 + 192);
    if ( v272 < (v270 >> 2) + (unsigned int)v216
      && (v272 >= *(_DWORD *)(v8 + 196) || v272 < (unsigned int)v216 - (v270 >> 2)) )
    {
      goto LABEL_583;
    }
    if ( (unsigned int)v216 >= v271 )
      goto LABEL_583;
    *(_DWORD *)(v8 + 156) = v271;
    goto LABEL_577;
  }
  v273 = *(_BYTE *)(v8 + 161);
  if ( v273 < 0xFu )
  {
    v274 = *(_DWORD *)(v8 + 148);
    while ( 1 )
    {
      v275 = TcpBackLogRange[v273];
      if ( v274 < v275 )
        break;
      if ( *(_QWORD *)(v8 + 336) < (unsigned __int64)v275 >> 1 )
        break;
      v276 = *(_DWORD *)(v8 + 192);
      v216 = v275 >> 2;
      if ( v276 < v275 + (unsigned int)v216 && (v276 >= *(_DWORD *)(v8 + 196) || v276 < v275 - (unsigned int)v216) )
        break;
      ++v273;
      v269 = 1;
      *(_BYTE *)(v8 + 161) = v273;
      if ( v273 >= 0xFu )
        goto LABEL_577;
    }
    if ( v269 )
    {
LABEL_577:
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
        && (byte_1C0206D42 & 1) != 0 )
      {
        v567[1] = 0LL;
        v567[0] = v8;
        v277 = TcpComputeBacklogTcbSend(v8);
        LODWORD(v494) = *(_DWORD *)(v8 + 196);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v567,
          v277,
          *(_DWORD *)(v8 + 192),
          v278,
          *(_DWORD *)(v8 + 336),
          v494);
      }
      *(_DWORD *)(v8 + 116) |= 0x10000u;
      TcpTcbDelay(v8, v268);
    }
  }
LABEL_583:
  if ( !v264 )
    goto LABEL_593;
LABEL_584:
  if ( !*(_QWORD *)(v8 + 336) && (TcpThFlags[*(int *)(v8 + 108)] & 3) == 0 )
    goto LABEL_592;
  v280 = *(_WORD *)(v8 + 120) & 0x20;
  if ( !*(_DWORD *)(v8 + 148) )
  {
    if ( v280 )
      TcpContinueProbeTcbSend(v8);
    else
      TcpBeginProbeTcbSend(v8);
LABEL_592:
    v255 = v500;
    goto LABEL_593;
  }
  if ( v280 )
    TcpEndProbeTcbSend(v8);
  *(_DWORD *)(v8 + 116) |= 0x4000u;
  v255 = v500;
  v284 = *v500;
  if ( (*(_DWORD *)(v8 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
    v285 = (char *)qword_1C0209B48;
    v286 = v8 + 592;
    *(_DWORD *)(v8 + 116) |= 0x800000u;
    v216 = (unsigned __int64)v284 << 6;
    v287 = &v285[v216];
    *(_QWORD *)(v8 + 592) = 0LL;
    if ( *((_QWORD *)v287 + 1) )
    {
      **((_QWORD **)v287 + 2) = v286;
      v287 = (char *)qword_1C0209B48 + v216;
    }
    else
    {
      *((_QWORD *)v287 + 1) = v286;
    }
    *((_QWORD *)v287 + 2) = v286;
    if ( !*(_DWORD *)v287 )
    {
      v288 = TcpQueryMicrosecondCount(v284, 0);
      TcpDeferExecution(v288 / 0x3E8, v284);
      v70 = v499[0];
      goto LABEL_593;
    }
    goto LABEL_510;
  }
LABEL_593:
  if ( (*(_BYTE *)(v8 + 120) & 4) == 0 )
    goto LABEL_651;
  DWORD2(v281) = *(_DWORD *)(v8 + 132);
  if ( v502 != DWORD2(v281) )
    goto LABEL_651;
  v282 = *(unsigned int *)(v8 + 692);
  if ( (v282 & 0x40) == 0 )
  {
    v283 = *(_QWORD *)(v8 + 24);
    v216 = *(_QWORD *)(v8 + 776);
    *(_DWORD *)(v8 + 144) = DWORD2(v281);
    if ( v283 && v216 )
    {
      v281 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v282 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v283 + 32) == (_DWORD)v282 && *(_DWORD *)(v216 + 24) == (_DWORD)v282 )
      {
        v70 = v499[0];
        goto LABEL_617;
      }
      v70 = v499[0];
    }
    *(_DWORD *)(v8 + 116) |= 0x20000u;
    TcpTcbDelay(v8, *v255);
  }
LABEL_617:
  *(_DWORD *)(v8 + 692) &= ~0x400u;
  v289 = *(_DWORD *)(v8 + 108);
  switch ( v289 )
  {
    case 5:
      if ( dword_1C01FECA4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v282 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v559 = 0LL;
          if ( (byte_1C0206D41 & 4) != 0 )
          {
            v485 = *(_DWORD *)(v8 + 128);
            v559 = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              DWORD2(v281),
              (unsigned int)&v559,
              5,
              6,
              v485,
              v8);
          }
        }
      }
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      v10 = (*(_BYTE *)(v8 + 120) & 0x20) == 0;
      *(_DWORD *)(v8 + 108) = 6;
      if ( !v10 )
        TcpEndProbeTcbSend(v8);
      v290 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v292 = (char *)TimerTable + 408 * v290;
        v293 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v292 + 3) )
        {
          *((_QWORD *)v292 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                    (__int64)TimerTable + 408 * v290,
                                    MEMORY[0xFFFFF78000000008]);
          *((_QWORD *)v292 + 3) = v293;
        }
        v291 = *((_QWORD *)v292 + 2);
      }
      else
      {
        v291 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v294 = *(_QWORD *)(v8 + 56);
      v295 = (v291 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      memset(&v540, 0, sizeof(v540));
      v296 = 1000 * *(_DWORD *)(*(_QWORD *)(v8 + 16) + 180LL);
      v297 = v291 / 0x3E8;
      if ( (*(_DWORD *)(v8 + 116) & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v282, v295, v216);
      v298 = v297 + v296;
      if ( (_DWORD)v297 + v296 != *(_DWORD *)(v8 + 1052) )
      {
        if ( !v298 )
          v298 = 1;
        *(_DWORD *)(v8 + 1052) = v298;
        v299 = *(_DWORD *)(v8 + 1048);
        if ( !v299 || v298 - v299 < 0 )
        {
          v300 = TcpGetAndWriteLockPartitionAtDpcLevel(v294, &v540);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v300 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v300 + 64), (unsigned int)v297);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v300 + 64), v8 + 1032) )
            TcpPartitionUpdateNextExpirationTick(v300, *(_DWORD *)(v8 + 1048));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v540);
        }
      }
      if ( byte_1C0206D41 < 0 )
      {
        v301 = 408LL * v290;
        v302 = *(_WORD *)((char *)TimerTable + v301 + 32);
        v303 = v302 - 1;
        if ( !v302 )
          v303 = 2;
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v568[1] = 0LL;
          v568[0] = v8;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v290 + v303,
            (unsigned int)v568,
            v8,
            0,
            v296,
            v290,
            *(_QWORD *)((char *)TimerTable + v301 + 24),
            *(_QWORD *)((char *)TimerTable + v301 + 16),
            *((_QWORD *)TimerTable + 51 * v290 + v303 + 5),
            *((_QWORD *)TimerTable + 51 * v290 + v303 + 8));
        }
      }
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      if ( (*(_DWORD *)(v8 + 116) & 4) != 0 )
      {
LABEL_650:
        v70 = v499[0];
        break;
      }
LABEL_726:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      *v507 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v8 + 116) &= ~0x4000u;
      TcpCreateTimeWaitTcb(v8, SDWORD2(v281));
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v8);
      goto LABEL_726;
    case 9:
      v309 = *(__int64 **)(v8 + 24);
      v310 = *(_WORD *)(v8 + 112);
      v311 = *(_WORD *)(v8 + 114);
      v312 = *(_QWORD *)(v8 + 16);
      memset(&v534, 0, sizeof(v534));
      v313 = *v309;
      v314 = v309[2];
      Argument2[0] = *(_WORD *)(v312 + 24);
      v315 = *(__int64 **)(v313 + 16);
      Argument2[1] = 0;
      v526 = 1LL;
      v525 = 10;
      v527 = *v315;
      v528 = v314;
      v529 = v310;
      v530 = v311;
      v531 = *((_DWORD *)v315 + 2);
      v532 = *((_DWORD *)v309 + 2);
      v533 = *(_DWORD *)(*(_QWORD *)(v313 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
      {
        v560 = 0LL;
        if ( (byte_1C0206D41 & 4) != 0 )
        {
          v317 = *(_DWORD *)(v8 + 108);
          v486 = *(_DWORD *)(v8 + 128);
          v560 = v8;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v316,
            (unsigned int)&v560,
            v317,
            0,
            v486,
            v8);
        }
      }
      v318 = *(_QWORD *)(v8 + 80);
      v319 = (unsigned __int16)PartitionCount;
      *(_DWORD *)(v8 + 116) &= ~4u;
      *(_QWORD *)&v535.OldIrql = 0LL;
      *(_DWORD *)(v8 + 108) = 0;
      v535.LockQueue = 0LL;
      v320 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v318 % v319));
      v321 = (PKSPIN_LOCK)*v320;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v320)->Flags, &v535);
      while ( *((_DWORD *)v321 + 2) )
        ;
      if ( (_WORD)v319 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v535);
          v322 = PartitionCount;
          v320 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v318 % (unsigned __int16)PartitionCount));
          v323 = (PKSPIN_LOCK)*v320;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v320)->Flags, &v535);
          while ( *((_DWORD *)v323 + 2) )
            ;
        }
        while ( v322 != PartitionCount );
      }
      RtlRemoveEntryHashTable(v320[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v535);
      v324 = *(_QWORD *)(v8 + 56);
      v325 = PartitionCount;
      v326 = (char *)PartitionTable + 192 * (v324 % (unsigned __int16)PartitionCount);
      v327 = *(PKSPIN_LOCK *)v326;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v326, &v534);
      while ( *((_DWORD *)v327 + 2) )
        ;
      if ( v325 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v534);
          v328 = PartitionCount;
          v326 = (char *)PartitionTable + 192 * (v324 % (unsigned __int16)PartitionCount);
          v329 = *(PKSPIN_LOCK *)v326;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v326, &v534);
          while ( *((_DWORD *)v329 + 2) )
            ;
        }
        while ( v328 != PartitionCount );
      }
      *(_DWORD *)(v8 + 116) &= ~4u;
      v543[5] = 0LL;
      v544 = 0LL;
      RtlRemoveEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v326 + 1), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 40), 0LL);
      if ( (*(_DWORD *)(v8 + 692) & 0x10) != 0 )
        TcpDropSynRcvdFromPartition(v326, (*(_DWORD *)(v8 + 692) & 0x20) != 0, (*(_WORD *)(v8 + 122) & 0x1000) != 0);
      v330 = *(_QWORD *)(v8 + 760);
      if ( v330 )
      {
        v331 = *(_DWORD *)(v330 + 32);
        memset(&v542, 0, sizeof(v542));
        if ( (v331 & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v330 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v330, v8, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v330, &v542);
          while ( *(_DWORD *)(v330 + 8) )
            ;
          v512 = (volatile signed __int32 *)(v330 + 104);
          do
          {
            v332 = *v512;
            if ( (*v512 & 1) == 0 )
              goto LABEL_696;
          }
          while ( v332 != _InterlockedCompareExchange(v512, v332 & 0xFFFFFFFE, v332) );
          if ( (v332 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v512 + 2))(*((_QWORD *)v512 + 1));
LABEL_696:
          KeReleaseInStackQueuedSpinLock(&v542);
        }
      }
      v333 = *(unsigned int **)(v8 + 984);
      v334 = TcpCompartmentSet;
      memset(v543, 0, 80);
      v505 = 0;
      v335 = *v333;
      v520 = 0;
      if ( v335 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v520, &v505);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v334, v335, 0LL);
        RtlReleaseScalableReadLock((__int64)v334, v520, v505);
      }
      v337 = *(_WORD *)(v8 + 112);
      v338 = __ROR2__(v337, 8);
      v339 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
      v340 = __ROR2__(v339, 8);
      if ( v340 && v338 >= v340 && v338 <= (unsigned __int16)(v340 + HIWORD(v339) - 1) )
      {
        v341 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 24LL);
        INETADDR_SETSOCKADDR(
          v341,
          (unsigned int)&v543[3] + 4,
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL),
          0,
          *(_WORD *)(v8 + 114));
        INETADDR_SETSOCKADDR(v341, (unsigned int)&v543[1] + 8, **(_QWORD **)(*(_QWORD *)v342 + 16LL), 0, v337);
        ConnectionTuple = TcpFindConnectionTuple(v326, v543, *(_QWORD *)(v8 + 56));
        v344 = KfRaiseIrql(2u);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v545 = 0LL;
          if ( (byte_1C0206D48 & 0x20) != 0 )
          {
            v345 = *(_WORD *)(ConnectionTuple + 52);
            v545 = v8;
            SOCKADDR_SIZE(v345);
            v347 = SOCKADDR_SIZE(*v346);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
              (unsigned int)&v545,
              v8,
              v347,
              v350,
              v348,
              v349,
              0,
              0);
          }
        }
        KeLowerIrql(v344);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v326 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v351 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v352 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v353 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        if ( v351 < *(_DWORD *)TcpConnectionTuplePool )
          v353 = v351;
        v354 = *(_QWORD *)(v352 + 8 * v353);
        if ( !*(_BYTE *)(v354 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v352 + 8 * v353));
        ++*(_DWORD *)(v354 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v354) < *(_WORD *)(v354 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v354, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v354 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v354 + 56))(ConnectionTuple, v354);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v534);
      LODWORD(v355) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v355 + *(_QWORD *)(*(_QWORD *)(v8 + 16) + 128LL) + 68);
      v356 = *(_QWORD *)(v8 + 568);
      *(_QWORD *)(v8 + 568) = 0LL;
      *(_DWORD *)(v356 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v356 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v546 = 0LL;
          if ( (byte_1C0206D41 & 2) != 0 )
          {
            v357 = *(_DWORD *)(v8 + 116);
            v358 = 23;
            v359 = *(_QWORD *)(v8 + 16);
            v360 = 23;
            if ( (v357 & 0x10) == 0 )
              v360 = *(_WORD *)(v359 + 24);
            v361 = *(_DWORD *)(v8 + 116) & 0x10;
            if ( (v357 & 0x10) == 0 )
            {
              v359 = *(_QWORD *)(v8 + 16);
              v358 = *(_WORD *)(v359 + 24);
            }
            v362 = *(_QWORD *)(v8 + 24);
            v363 = *(_DWORD *)(v362 + 8);
            v364 = *(_QWORD *)(v362 + 16);
            LOBYTE(v362) = (*(_DWORD *)(v8 + 116) & 0x10) != 0;
            v365 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v359 + 24),
                     v362,
                     1,
                     v364,
                     v363,
                     *(_WORD *)(v8 + 114));
            v546 = v8;
            v366 = SOCKADDR_SIZE(v360);
            LOBYTE(v367) = v361 != 0;
            v368 = v366;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v8 + 16),
              v367,
              **(_QWORD **)(v8 + 24),
              *(unsigned __int16 *)(v8 + 112));
            v369 = SOCKADDR_SIZE(v358);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v546,
              v369,
              v370,
              v368,
              v365,
              0,
              0,
              0,
              v8,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v356)(
          *(_QWORD *)(v356 + 8),
          *(unsigned int *)(v356 + 20),
          *(_QWORD *)(v356 + 24));
        FsbFree(v356);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      }
      goto LABEL_726;
  }
LABEL_651:
  if ( (v70 & 0x20) != 0 )
  {
    v304 = *(unsigned __int8 *)(v8 + 681);
    if ( (v304 & 0x20) == 0 )
    {
      v305 = *(_WORD *)(v8 + 120);
      if ( (v305 & 1) == 0 && (unsigned int)(*(_DWORD *)(v8 + 108) - 4) <= 2 )
      {
        v306 = *((_DWORD *)v511 + 8) - ((v304 >> 6) & 1) + (unsigned __int16)__ROR2__(*((_WORD *)v512 + 9), 8);
        if ( (v305 & 0x80u) == 0 )
        {
          v372 = TcpExpectedReceiveNext(v8) + *(_DWORD *)(v8 + 408);
          if ( v306 - v372 > 0 )
          {
            v373 = v8 + 440;
            if ( (*(_BYTE *)(v8 + 682) & 4) == 0 )
              v373 = *(_QWORD *)(v8 + 544);
            if ( !v373 && !TcpAllocateUrgentTcbDelivery(v371) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v507 = 24;
              return 0;
            }
            *(_DWORD *)(v8 + 416) = v306;
            *(_WORD *)(v8 + 120) |= 0x80u;
            if ( *(char *)(v8 + 681) >= 0 )
              v374 = v306 - 1;
            else
              v374 = v372;
            *(_DWORD *)(v8 + 412) = v374;
            if ( v372 == v374 )
            {
              *(_DWORD *)(v8 + 116) |= 0x4000000u;
              TcpSwitchTcbInput(v8);
            }
            TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v8);
            if ( (*(_DWORD *)(v8 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
              *v507 = 25;
              return 0;
            }
          }
        }
        else if ( v306 - *(_DWORD *)(v8 + 416) > 0 )
        {
          if ( (v304 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(v8 + 116) & 0x4000000) == 0 )
            {
              *(_DWORD *)(v8 + 416) = v306;
              *(_DWORD *)(v8 + 412) = v306 - 1;
            }
          }
          else
          {
            *(_DWORD *)(v8 + 416) = v306;
          }
        }
      }
    }
  }
  v69 = v501;
  v307 = *(_WORD *)(v8 + 120) & 0x10;
  if ( !v501 )
  {
    if ( v307 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL) > v501 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    goto LABEL_31;
  }
  if ( v307 )
  {
    v375 = *(_QWORD *)(v509 + 8);
    if ( v375 )
      v376 = *(_DWORD *)(*(_QWORD *)(v375 + 8) + 24LL);
    else
      v376 = 0;
    v377 = *(_QWORD *)(v8 + 792);
    v378 = *(_QWORD *)(v377 + 8);
    if ( v378 )
    {
      if ( (v379 = v503 + v376 - *(_DWORD *)(v378 + 24) - *(_DWORD *)(v378 + 20), (*(_BYTE *)(v378 + 16) & 1) != 0)
        && v379 > 0
        || (v70 & 1) != 0 && v379 < 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
          && (byte_1C0206D42 & 0x40) != 0 )
        {
          v475 = *(_DWORD *)(v8 + 124);
          v572[1] = 0LL;
          v572[0] = v8;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v572,
            v8,
            v475,
            0,
            (__int64)L"Reassembly conflict",
            0);
        }
        TcpTcbReassemblyClearDsack(v8);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v507 = 21;
        return 0;
      }
    }
    v514 = *(_DWORD *)(v377 + 24);
  }
  v380 = *(_QWORD **)(v8 + 544);
  if ( v380 )
    v381 = v380[4] + v380[9] + v380[10] - v380[11];
  else
    LODWORD(v381) = 0;
  v38 = v503;
  v71 = v381 + *(_DWORD *)(v8 + 472) + *(_DWORD *)(v8 + 512) + *(_DWORD *)(v8 + 520) - *(_DWORD *)(v8 + 528);
LABEL_765:
  v382 = *(_DWORD *)(v8 + 408) + v71;
  v383 = *(_DWORD *)(v8 + 108);
  if ( v383 < 4 )
  {
LABEL_802:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    *v507 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( v383 > 6 )
      goto LABEL_802;
    v384 = v511;
    v385 = *(_DWORD *)(v8 + 692);
    v386 = *((_BYTE *)v511 + 50);
    if ( (v385 & 0x2000) != 0 )
    {
      if ( v70 < 0 )
      {
        v385 &= ~0x4000u;
        *(_DWORD *)(v8 + 692) = v385;
      }
      if ( v386 )
      {
        v385 |= 0x4000u;
        v387 = *(_BYTE *)(v8 + 680) & 7;
        *(_DWORD *)(v8 + 692) = v385;
        if ( v387 == 3 )
          *(_DWORD *)(v8 + 228) += v69;
      }
    }
    if ( (*(_BYTE *)(v8 + 680) & 7) == 3 )
    {
      if ( (v385 & 0x10000) == 0 )
      {
        if ( *((_BYTE *)v384 + 50) )
        {
LABEL_778:
          v506 = 1;
          *(_DWORD *)(v8 + 692) = v385 ^ (v385 ^ ~v385) & 0x10000;
          goto LABEL_779;
        }
        if ( (v385 & 0x10000) == 0 )
          goto LABEL_779;
      }
      if ( *((_BYTE *)v384 + 50) )
        goto LABEL_779;
      goto LABEL_778;
    }
LABEL_779:
    if ( v38 - v382 >= 0 )
    {
      v388 = v38 == v382;
    }
    else
    {
      v69 += v38 - v382;
      if ( v69 <= 0 )
      {
        v403 = v70 & 1;
        if ( v501 != v403 )
          TcpTcbReassemblySetDsack(v8, v38, v501 - v403);
        TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
        *v507 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v8, v38, v382 - v38);
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v509 + 8) + 8LL), v382 - v38);
      v388 = 1;
      v38 = v382;
    }
    if ( !v388 )
    {
      TcpTcbReassemblyInsertSegment(v8, *(_QWORD *)(v509 + 8), v38, v70);
      TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(v8 + 692) & 0x40) != 0 || v69 + v38 - *(_DWORD *)(v8 + 420) <= 0 )
    {
      v392 = v500;
    }
    else
    {
      v389 = *(_QWORD *)(v8 + 776);
      v390 = *(_QWORD *)(v8 + 24);
      *(_DWORD *)(v8 + 420) = *(_DWORD *)(v8 + 408) + *(_DWORD *)(v8 + 424);
      IsReachabilityInformationCurrent = NlppIsReachabilityInformationCurrent(v390, v389);
      v392 = v500;
      if ( !IsReachabilityInformationCurrent )
      {
        *(_DWORD *)(v8 + 116) |= 0x20000u;
        TcpTcbDelay(v8, *v392);
      }
      TcpTcbIncrementReceiverDetectionRound(v8);
    }
    v393 = *(_QWORD **)(v509 + 8);
    *(_QWORD *)(v509 + 8) = 0LL;
    v394 = *(_BYTE *)(v8 + 120);
    v515 = v393;
    v513 = v393;
    if ( v394 >= 0 )
      break;
    v395 = TcpCanonicalizeUrgentTcbDatagram(
             v8,
             (unsigned int)&v513,
             (unsigned int)&v515,
             v69 - (v70 & 1u),
             v38,
             (__int64)v499);
    v398 = v395;
    if ( (v499[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v8);
      v406 = v513;
      if ( v513 )
      {
        v407 = v515;
        *v515 = 0LL;
        TcpNetBufferListChainDelay((__int64)v406, (__int64)v407, *v392);
      }
LABEL_810:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      return 1;
    }
    if ( !v395 )
    {
      v404 = v513;
      v401 = v500;
      if ( v513 )
      {
        v405 = v515;
        *v515 = 0LL;
        TcpNetBufferListChainDelay((__int64)v404, (__int64)v405, *v401);
      }
      goto LABEL_873;
    }
    v399 = *(_DWORD *)(v8 + 116) & 0x4000000;
    if ( v399 )
      v400 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v8);
    else
      v400 = (KSPIN_LOCK *)(v8 + 440);
    v401 = v500;
    v493 = v500[1];
    v487 = *v500;
    if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
      TcpInspectReceive((volatile signed __int32 *)v8, v400, (__int64)v513, (__int64)v515, v398, v487, v493);
    else
      TcpDeliverReceive((_DWORD *)v8, v400, v513, v515, v398, v487, v493);
    v402 = *(_DWORD *)(v8 + 116);
    if ( (v402 & 4) == 0 || ((v402 >> 26) & 1) == (v399 != 0) )
      goto LABEL_873;
    v70 = 0;
    v382 = *(_DWORD *)(v8 + 408) + TcpExpectedReceiveNext(v8);
    v499[0] = 0;
    v38 = v382;
    v501 = 0;
    v383 = *(_DWORD *)(v8 + 108);
    v69 = 0;
    if ( v383 < 4 )
      goto LABEL_802;
  }
  if ( v393 )
    v409 = *(_DWORD *)(v393[1] + 24LL);
  else
    v409 = 0;
  LODWORD(v398) = TcpTcbReassemblyRetrieveSegments(v8, (__int64)&v513, &v515, v38, v69 + v38, v499) + v409;
  if ( (_DWORD)v398 )
  {
    if ( (*(_DWORD *)(v8 + 692) & 0x800) == 0 )
    {
      if ( (v499[0] & 1) != 0 )
        *(_WORD *)(v8 + 120) |= 8u;
      v401 = v500;
      TcpDeliverReceive((_DWORD *)v8, (KSPIN_LOCK *)(v8 + 440), v513, v515, (unsigned int)v398, *v500, v500[1]);
      goto LABEL_873;
    }
    v401 = v500;
    TcpInspectReceive(
      (volatile signed __int32 *)v8,
      (PKSPIN_LOCK)(v8 + 440),
      (__int64)v513,
      (__int64)v515,
      (unsigned int)v398,
      *v500,
      v500[1]);
    if ( (v499[0] & 1) != 0 )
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
    v397 = (__int64)v513;
    v401 = v500;
    if ( v513 )
    {
      v410 = v515;
      *v515 = 0LL;
      v411 = *v401;
      v396 = (unsigned __int64)*v401 << 6;
      v412 = (char *)qword_1C0209B48 + v396;
      if ( *(_QWORD *)((char *)qword_1C0209B48 + v396 + 40) )
      {
        **((_QWORD **)v412 + 6) = v397;
        v412 = (char *)qword_1C0209B48 + v396;
      }
      else
      {
        *((_QWORD *)v412 + 5) = v397;
      }
      v10 = *(_DWORD *)v412 == 0;
      *((_QWORD *)v412 + 6) = v410;
      if ( v10 )
      {
        v413 = TcpQueryMicrosecondCount(v411, 0);
        TcpDeferExecution(v413 / 0x3E8, v411);
      }
    }
    if ( (v499[0] & 1) != 0 )
    {
      *(_WORD *)(v8 + 120) |= 8u;
      if ( (*(_DWORD *)(v8 + 692) & 0x800) != 0 )
        goto LABEL_823;
      v414 = *(_QWORD **)(v8 + 544);
      if ( v414 )
        v415 = v414[4] + v414[9] + v414[10];
      else
        v415 = 0LL;
      if ( !(v415 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520)) )
      {
        v416 = *(_DWORD *)(v8 + 116);
        if ( (v416 & 0x80u) != 0 )
          goto LABEL_850;
        ++*(_DWORD *)(v8 + 408);
        v417 = v416 | 0x80;
        v10 = (*(_BYTE *)(v8 + 690) & 2) == 0;
        *(_DWORD *)(v8 + 116) = v417;
        if ( v10 && *(_QWORD *)(v8 + 32) )
        {
          TcpTcbSignalNotificationChannelEvent(v8, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb(v8, 0LL, 1, 0LL, 0LL);
          v417 = *(_DWORD *)(v8 + 116);
        }
        if ( *(_DWORD *)(v8 + 108) != 4 )
        {
          v396 = (unsigned int)(*(_DWORD *)(v8 + 108) - 5);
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
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0)
            && (byte_1C0206D41 & 4) != 0 )
          {
            v488 = *(_DWORD *)(v8 + 128);
            v569[1] = 0LL;
            v569[0] = v8;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (unsigned int)v569,
              5,
              8,
              v488,
              v8);
          }
          *(_DWORD *)(v8 + 116) |= 0x2000u;
          *(_DWORD *)(v8 + 108) = 8;
LABEL_849:
          TcpTcbDelay(v8, HIDWORD(KeGetPcr()[1].LockArray));
          goto LABEL_850;
        }
        v396 = v417;
        if ( dword_1C01FECA4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v397 = 512LL, (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v547 = 0LL;
            v396 = v417;
            if ( (byte_1C0206D41 & 4) != 0 )
            {
              v489 = *(_DWORD *)(v8 + 128);
              v547 = v8;
              McTemplateK0qqqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v417,
                (unsigned int)&v547,
                4,
                7,
                v489,
                v8);
              v396 = *(unsigned int *)(v8 + 116);
            }
          }
        }
        v10 = (*(_BYTE *)(v8 + 683) & 8) == 0;
        *(_DWORD *)(v8 + 108) = 7;
        if ( v10 )
        {
          *(_DWORD *)(v8 + 116) = v396 | 0x2000;
          goto LABEL_849;
        }
LABEL_850:
        if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
        {
          v396 = *(_QWORD *)(v8 + 544);
          v418 = v396 ? *(_QWORD *)(v396 + 24) : 0LL;
          if ( !(*(_QWORD *)(v8 + 464) + v418) )
          {
            v419 = *(_DWORD *)(v8 + 116);
            if ( (v419 & 0x100) == 0 )
            {
              v420 = 0;
              v574 = 0;
              v573 = 0LL;
              if ( (v419 & 0x200000) == 0 )
              {
                if ( *(_QWORD *)(v8 + 448) || v396 && *(_QWORD *)(v396 + 8) )
                  v420 = 1;
                if ( v420 )
                {
                  TcpFlushRequestReceive((PKSPIN_LOCK)v8);
                  v419 = *(_DWORD *)(v8 + 116);
                }
                if ( (v419 & 0x100) == 0 )
                {
                  v421 = v419 | 0x100;
                  *(_DWORD *)(v8 + 116) = v421;
                  v422 = v421;
                  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
                  {
                    v422 = v421;
                    if ( (byte_1C0206D42 & 0x10) != 0 )
                    {
                      v498 = *(_DWORD *)(v8 + 408);
                      v570[1] = 0LL;
                      v570[0] = v8;
                      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_FIN,
                        (unsigned int)v570,
                        v8,
                        v8 - 72,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v498);
                      v422 = *(_DWORD *)(v8 + 116);
                    }
                  }
                  *(_DWORD *)(v8 + 116) = v422 | 0x200000;
                  *(_QWORD *)(v8 + 440) = &v573;
                  KeReleaseSpinLock((PKSPIN_LOCK)v8, 2u);
                  v423 = *(_QWORD *)(v8 + 88);
                  v424 = *(_QWORD *)(v8 + 96);
                  v521 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v423 + 8))(v424, &v521);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
                  TcpLeaveTcbDelivery((_DWORD *)v8, (PKSPIN_LOCK)(v8 + 440), 0);
                  if ( (*(_DWORD *)(v8 + 116) & 4) == 0 && (*(_BYTE *)(v8 + 120) & 2) == 0 )
                    TcpShutdownTcb((unsigned int *)v8, 0, 0, 0);
                }
              }
            }
          }
        }
        v401 = v500;
      }
LABEL_873:
      if ( (v499[0] & 1) != 0 && (*(_BYTE *)(v8 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(v8);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
        {
          v548 = 0LL;
          if ( (byte_1C0206D42 & 0x40) != 0 )
          {
            v476 = *(_DWORD *)(v8 + 124);
            v548 = v8;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v548,
              v8,
              v476,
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
  v425 = *(_QWORD **)(v8 + 544);
  v426 = v425 ? v425[4] + v425[9] + v425[10] : 0LL;
  if ( v426 + *(_QWORD *)(v8 + 472) + *(_QWORD *)(v8 + 512) + *(_QWORD *)(v8 + 520) )
    goto LABEL_810;
  if ( !v514 || !(_DWORD)v398 )
  {
    v427 = (*(_BYTE *)(v8 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v8 + 792) + 48LL);
    if ( !v427 && !v506 )
    {
      v428 = v401[1];
      v429 = *v401;
      v508 = v428;
      v430 = *((unsigned __int16 *)v511 + 26);
      v502 = v429;
      if ( !v430 )
        goto LABEL_810;
      while ( 2 )
      {
        --v430;
        v10 = (*(_BYTE *)(v8 + 168))++ == 0xFF;
        v431 = *(_BYTE *)(v8 + 168);
        v514 = v430;
        if ( v10 )
        {
          *(_BYTE *)(v8 + 168) = -1;
          goto LABEL_973;
        }
        if ( v431 == *(_BYTE *)(v8 + 675) )
        {
          v467 = *(_DWORD *)(v8 + 116) | 0x2000;
          *(_DWORD *)(v8 + 116) = v467;
          if ( (v467 & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 104));
            v468 = (char *)qword_1C0209B48;
            v469 = v8 + 592;
            *(_DWORD *)(v8 + 116) |= 0x800000u;
            v470 = (unsigned __int64)v429 << 6;
            *(_QWORD *)(v8 + 592) = 0LL;
            if ( *(_QWORD *)&v468[v470 + 8] )
            {
              **(_QWORD **)&v468[v470 + 16] = v469;
              v468 = (char *)qword_1C0209B48;
            }
            else
            {
              *(_QWORD *)&v468[v470 + 8] = v469;
            }
            *(_QWORD *)&v468[v470 + 16] = v469;
            TcpScheduleFlushDelay(v429);
          }
          if ( v430 )
          {
            v471 = *(unsigned __int8 *)(v8 + 168);
            if ( (unsigned int)(v430 + v471) <= 0xFF )
              *(_BYTE *)(v8 + 168) = v430 + v471;
            else
              *(_BYTE *)(v8 + 168) = -1;
          }
          goto LABEL_810;
        }
        if ( v431 != 1 )
          goto LABEL_973;
        v432 = *(unsigned __int16 *)(v8 + 672);
        v433 = *(_QWORD *)(v8 + 56);
        v434 = *(_DWORD *)(v8 + 116);
        v503 = v432;
        memset(&v536, 0, sizeof(v536));
        if ( (v434 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v426, v396, v397);
        v435 = v432 + v428;
        if ( v432 + v428 != *(_DWORD *)(v8 + 1060) )
        {
          if ( !v435 )
            v435 = 1;
          *(_DWORD *)(v8 + 1060) = v435;
          v426 = *(unsigned int *)(v8 + 1048);
          if ( !(_DWORD)v426 || v435 - (int)v426 < 0 )
          {
            v436 = PartitionCount;
            v437 = (char *)PartitionTable + 192 * (v433 % (unsigned __int16)PartitionCount);
            v438 = *(PKSPIN_LOCK *)v437;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v437, &v536);
            while ( *((_DWORD *)v438 + 2) )
              ;
            if ( v436 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v536);
                v439 = PartitionCount;
                v437 = (char *)PartitionTable + 192 * (v433 % (unsigned __int16)PartitionCount);
                v440 = *(PKSPIN_LOCK *)v437;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v437, &v536);
                while ( *((_DWORD *)v440 + 2) )
                  ;
              }
              while ( v439 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v437 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v437 + 8), v508);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v437 + 8), v8 + 1032) )
            {
              v441 = *(int *)(v8 + 1048);
              v442 = *((_DWORD *)v437 + 40);
              if ( (_DWORD)v441 )
              {
                if ( !v442 || (int)v441 - v442 < 0 )
                {
                  *((_DWORD *)v437 + 40) = v441;
                  v443 = (__int64)((unsigned __int128)((v437 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                  v444 = (char *)TimerTable
                       + 408 * (((v443 >> 63) + (unsigned int)v443) % KeQueryActiveProcessorCountEx(0xFFFFu));
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v444);
                  if ( (v444[8] & 8) == 0 )
                    goto LABEL_963;
                  v445 = *((_DWORD *)v444 + 86);
                  v446 = 0;
                  if ( !v445 || (int)v441 - v445 < 0 )
                  {
                    *((_DWORD *)v444 + 86) = v441;
                    v446 = 1;
                  }
                  v447 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v449 = (char *)TimerTable + 408 * v447;
                    v450 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v449 + 3) )
                    {
                      *((_QWORD *)v449 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                                (__int64)TimerTable + 408 * v447,
                                                MEMORY[0xFFFFF78000000008]);
                      *((_QWORD *)v449 + 3) = v450;
                    }
                    v448 = *((_QWORD *)v449 + 2);
                  }
                  else
                  {
                    v448 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v451 = v448 / 0x3E8;
                  if ( v446 )
                  {
LABEL_936:
                    v452 = *((_WORD *)v444 + 4);
                    if ( (v452 & 2) != 0 )
                      goto LABEL_963;
                    if ( (v452 & 4) != 0 )
                    {
                      v462 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_963;
                      }
                      v463 = v444
                           - (_BYTE *)TimerTable
                           + ((unsigned __int128)((v444 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v464 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v444 + 4) = v452 | 4;
                      v453 = v451 + 10;
                      *((_DWORD *)v444 + 86) = v451 + 10;
                      if ( (_DWORD)v451 == -10 )
                      {
                        *((_DWORD *)v444 + 86) = 1;
                        v453 = 1;
                      }
                      v454 = *((_WORD *)v444 + 4);
                      LOBYTE(v455.LowPart) = 0;
                      v456 = *((_QWORD *)v444 + 18);
                      if ( v453 )
                      {
                        if ( (v454 & 1) != 0 )
                          *((_WORD *)v444 + 4) = v454 & 0xFFFE;
                        v457 = v453 - v451;
                        if ( v457 <= 0 )
                          v458 = 1LL;
                        else
                          v458 = 10000LL * v457;
                        v459 = v458 + MEMORY[0xFFFFF78000000008];
                        v455.QuadPart = -v458;
                        *((LARGE_INTEGER *)v444 + 20) = v455;
                        *((_QWORD *)v444 + 18) = v459;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v10 = (v444[8] & 8) == 0;
                        *((_QWORD *)v444 + 19) = UnbiasedInterruptTime;
                        v461 = 1;
                        if ( v10 )
                          v461 = 100;
                        KeSetTimerEx((PKTIMER)(v444 + 248), v455, v461, (PKDPC)(v444 + 184));
                      }
                      else if ( (v454 & 1) == 0 )
                      {
                        *((_WORD *)v444 + 4) = v454 | 1;
                        KeCancelTimer((PKTIMER)(v444 + 248));
                      }
                      if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (v444 - (_BYTE *)TimerTable) / 408,
                          (*((unsigned __int16 *)v444 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          (v444 - (_BYTE *)TimerTable) / 408,
                          v451,
                          *((_DWORD *)v444 + 86),
                          v456,
                          *((_QWORD *)v444 + 18),
                          v455.QuadPart,
                          (*((_WORD *)v444 + 4) & 8) != 0);
                      v462 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_963;
                      }
                      v463 = v444
                           - (_BYTE *)TimerTable
                           + ((unsigned __int128)((v444 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v464 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v462 + 3),
                      v464,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v463 >> 63) + (v463 >> 8),
                      v451);
                    goto LABEL_963;
                  }
                  if ( 10000 * (v441 - (unsigned int)v451) < (__int64)(*((_QWORD *)v444 + 19)
                                                                     - *((_QWORD *)v444 + 20)
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v444 + 42);
                    goto LABEL_936;
                  }
LABEL_963:
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v444);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v536);
            v430 = v514;
            LOBYTE(v432) = v503;
            v429 = v502;
          }
          v428 = v508;
        }
        if ( byte_1C0206D41 < 0 )
        {
          v397 = (__int64)TimerTable;
          v426 = v429;
          v465 = 408LL * v429;
          v466 = *(unsigned __int16 *)((char *)TimerTable + v465 + 32);
          v396 = (unsigned int)(v466 - 1);
          if ( !(_WORD)v466 )
            LOWORD(v396) = 2;
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
          {
            v571[1] = 0LL;
            v571[0] = v8;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v429 + (unsigned __int16)v396,
              (unsigned int)v571,
              v8,
              2,
              v432,
              v429,
              *(_QWORD *)((char *)TimerTable + v465 + 24),
              *(_QWORD *)((char *)TimerTable + v465 + 16),
              *((_QWORD *)TimerTable + 51 * v429 + (unsigned __int16)v396 + 5),
              *((_QWORD *)TimerTable + 51 * v429 + (unsigned __int16)v396 + 8));
          }
        }
LABEL_973:
        if ( !v430 )
          goto LABEL_810;
        continue;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)v8, 16, 2u);
  return 1;
}
