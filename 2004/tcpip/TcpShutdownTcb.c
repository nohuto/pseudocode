/*
 * XREFs of TcpShutdownTcb @ 0x1C0049D80
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C002F060 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0047540 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004BDA8 (AleNotifyEndpointDeactivate.c)
 *     Ipv6UnicastAddressScope @ 0x1C004BE8C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C004BF2C (IN6_IS_ADDR_LOOPBACK.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     TcpFlushRequestReceive @ 0x1C005C904 (TcpFlushRequestReceive.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     TcpFlushTcbInput @ 0x1C0094874 (TcpFlushTcbInput.c)
 *     NetioHistogramUpload @ 0x1C009D81C (NetioHistogramUpload.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009DB08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FDA40 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE25C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0100C24 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0102FD8 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C0107748 (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117120 (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, int a3, unsigned int a4)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned __int64 v9; // rbx
  __int64 v10; // rbx
  char *v11; // rdi
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // r9
  __int64 v14; // r11
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  KSPIN_LOCK v21; // r8
  __int64 v22; // r9
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v24; // rcx
  char v25; // di
  char ProcessStartKey; // al
  int v27; // r15d
  __int64 v28; // r12
  ADDRESS_FAMILY v29; // cx
  UCHAR v30; // al
  _QWORD *v31; // r8
  unsigned int v32; // edx
  __int64 v33; // rdx
  unsigned __int8 v34; // al
  KSPIN_LOCK v35; // rcx
  char v36; // di
  char v37; // al
  int v38; // edi
  int v39; // r15d
  __int16 v40; // cx
  __int16 v41; // ax
  unsigned int v42; // edi
  unsigned int v43; // eax
  unsigned __int16 v44; // r12
  KSPIN_LOCK v45; // rcx
  int v46; // r11d
  int v47; // r13d
  __int64 v48; // rdx
  int v49; // edi
  KSPIN_LOCK v50; // rax
  __int16 v51; // si
  unsigned int v52; // r10d
  __int128 *v53; // r8
  char *v54; // r15
  int v55; // edx
  int v56; // ecx
  int v57; // ecx
  unsigned int v58; // edx
  __int128 v59; // xmm0
  int v60; // r8d
  unsigned int v61; // r10d
  UCHAR v62; // r12
  KSPIN_LOCK v63; // rdx
  __int16 v64; // si
  __int64 v65; // rax
  __int64 v66; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v67; // r11d
  _BYTE *v68; // rcx
  __int64 v69; // rax
  char *v70; // r9
  int v71; // edx
  int v72; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v73; // ecx
  __int128 v74; // xmm0
  int v75; // r8d
  unsigned int v76; // r11d
  UCHAR v77; // cl
  unsigned int v78; // esi
  struct _KPROCESS *v79; // rdi
  _DWORD *v80; // rdi
  int v81; // eax
  KSPIN_LOCK v82; // r10
  KSPIN_LOCK v83; // rax
  void (__fastcall *v84)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  KSPIN_LOCK v85; // rcx
  KSPIN_LOCK v86; // rax
  unsigned int v87; // edx
  __int64 v88; // rdx
  __int64 v89; // rax
  int v90; // r13d
  char v91; // al
  char v92; // al
  unsigned __int32 v93; // r15d
  __int64 MaximumProcessorCount; // rdi
  unsigned __int64 v95; // r8
  __int64 v96; // rcx
  unsigned __int64 v97; // rdx
  KSPIN_LOCK v98; // r10
  unsigned int v99; // r10d
  unsigned int v100; // r9d
  int v101; // r11d
  unsigned __int64 v102; // rsi
  __int64 v103; // rdx
  __int64 *v104; // r8
  signed __int64 v105; // r10
  __int64 v106; // r9
  __int64 v107; // rcx
  _QWORD *v108; // rax
  int v109; // r9d
  __int16 v110; // r11
  __int64 v111; // rdx
  __int64 v112; // r12
  __int64 v113; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v115; // rdx
  KSPIN_LOCK v116; // r15
  __int16 v117; // si
  char *v118; // rdi
  PKSPIN_LOCK v119; // rbx
  __int16 v120; // si
  PKSPIN_LOCK v121; // rbx
  unsigned int v122; // eax
  int NextExpirationTimerWheelTick; // ebx
  KSPIN_LOCK v124; // r10
  __int16 v125; // r8
  __int16 v126; // r9
  __int64 v127; // r11
  __int64 v128; // rdx
  __int64 *v129; // rcx
  KSPIN_LOCK v130; // rbx
  int v131; // eax
  signed __int32 v132; // ecx
  unsigned int *v133; // rax
  PVOID v134; // rbx
  unsigned int v135; // esi
  __int64 CompartmentUnderLock; // rsi
  __int16 v137; // r15
  unsigned __int16 v138; // dx
  int v139; // eax
  unsigned __int16 v140; // cx
  unsigned __int16 v141; // bx
  __int64 v142; // r11
  __int64 ConnectionTuple; // rsi
  KIRQL v144; // bl
  ADDRESS_FAMILY v145; // cx
  ADDRESS_FAMILY *v146; // r10
  UCHAR v147; // al
  int v148; // r8d
  __int64 v149; // r9
  __int64 v150; // r10
  unsigned int v151; // edx
  __int64 v152; // r8
  __int64 v153; // rax
  __int64 v154; // rbx
  KSPIN_LOCK v155; // r15
  unsigned __int64 v156; // rsi
  PRTL_DYNAMIC_HASH_TABLE *v157; // rdi
  PKSPIN_LOCK v158; // rbx
  __int16 v159; // si
  PKSPIN_LOCK v160; // rbx
  __int64 v161; // rax
  int v162; // ebx
  KSPIN_LOCK v163; // rax
  int v164; // r8d
  unsigned int v165; // eax
  KSPIN_LOCK v166; // r10
  int v167; // edx
  ADDRESS_FAMILY v168; // bx
  ADDRESS_FAMILY v169; // r15
  int v170; // esi
  __int64 v171; // rdi
  UCHAR v172; // al
  __int64 v173; // rdx
  int v174; // ebx
  UCHAR v175; // al
  __int64 v176; // r9
  bool v177; // zf
  KSPIN_LOCK v178; // rcx
  __int64 v179; // rdx
  KSPIN_LOCK v180; // rax
  KSPIN_LOCK v181; // rax
  KSPIN_LOCK v182; // rcx
  KSPIN_LOCK v183; // rcx
  _QWORD *v184; // rdx
  __int64 v185; // r8
  KSPIN_LOCK v186; // rax
  _QWORD *v187; // rdi
  _QWORD *v188; // rsi
  unsigned __int64 v189; // r9
  _QWORD *v190; // rbx
  __int64 v191; // rdx
  int v192; // eax
  KSPIN_LOCK v193; // rax
  __int64 v194; // rcx
  KSPIN_LOCK v195; // rcx
  KSPIN_LOCK v196; // rax
  _QWORD *v198; // rdx
  KSPIN_LOCK v199; // rax
  KSPIN_LOCK v200; // rsi
  unsigned int v201; // eax
  ADDRESS_FAMILY v202; // r12
  KSPIN_LOCK v203; // r11
  int v204; // edx
  ADDRESS_FAMILY v205; // bx
  int v206; // r15d
  __int64 v207; // rax
  __int64 v208; // rdi
  UCHAR v209; // al
  __int64 v210; // rdx
  int v211; // ebx
  UCHAR v212; // al
  __int64 v213; // rdx
  PKSPIN_LOCK v214; // rcx
  KSPIN_LOCK v215; // rcx
  char v216; // dl
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char v220; // [rsp+28h] [rbp-D8h]
  char v221; // [rsp+28h] [rbp-D8h]
  char v222; // [rsp+28h] [rbp-D8h]
  int v223; // [rsp+30h] [rbp-D0h]
  char v224; // [rsp+40h] [rbp-C0h]
  char v226; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v227; // [rsp+65h] [rbp-9Bh]
  char v228; // [rsp+66h] [rbp-9Ah] BYREF
  unsigned __int8 v229; // [rsp+67h] [rbp-99h]
  unsigned __int16 v230; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v231; // [rsp+70h] [rbp-90h]
  __int16 v232; // [rsp+78h] [rbp-88h] BYREF
  int v233; // [rsp+7Ch] [rbp-84h] BYREF
  int v234; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v235; // [rsp+84h] [rbp-7Ch]
  unsigned int v236; // [rsp+88h] [rbp-78h]
  int v237; // [rsp+8Ch] [rbp-74h]
  int v238; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-68h] BYREF
  __int64 v240; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *i; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _WORD Argument2[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v244; // [rsp+CCh] [rbp-34h]
  __int64 v245; // [rsp+D0h] [rbp-30h]
  __int64 v246; // [rsp+D8h] [rbp-28h]
  __int64 v247; // [rsp+E0h] [rbp-20h]
  __int16 v248; // [rsp+E8h] [rbp-18h]
  __int16 v249; // [rsp+EAh] [rbp-16h]
  int v250; // [rsp+ECh] [rbp-14h]
  int v251; // [rsp+F0h] [rbp-10h]
  int v252; // [rsp+F4h] [rbp-Ch]
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v255[6]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v256; // [rsp+190h] [rbp+90h]
  __int128 v257; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v258; // [rsp+1B0h] [rbp+B0h]
  __int128 v259; // [rsp+1C0h] [rbp+C0h]
  __int128 v260; // [rsp+1D0h] [rbp+D0h]
  __int128 v261; // [rsp+1E0h] [rbp+E0h]
  __int128 v262; // [rsp+1F0h] [rbp+F0h]
  __int64 v263; // [rsp+200h] [rbp+100h]
  _QWORD v264[2]; // [rsp+210h] [rbp+110h] BYREF
  int v265; // [rsp+220h] [rbp+120h]
  int v266; // [rsp+224h] [rbp+124h]
  int v267; // [rsp+228h] [rbp+128h]
  int v268; // [rsp+22Ch] [rbp+12Ch]
  __int128 v269; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v270; // [rsp+240h] [rbp+140h] BYREF
  __int64 v271; // [rsp+248h] [rbp+148h]
  unsigned int *v272; // [rsp+250h] [rbp+150h] BYREF
  __int64 v273; // [rsp+258h] [rbp+158h]
  __int128 v274; // [rsp+260h] [rbp+160h] BYREF
  KSPIN_LOCK v275; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v276; // [rsp+278h] [rbp+178h]
  int v277; // [rsp+27Ch] [rbp+17Ch]
  _QWORD v278[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v279[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v280[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v281[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v282[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _OWORD Src[3]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v284; // [rsp+300h] [rbp+200h]
  __int128 v285; // [rsp+310h] [rbp+210h]
  __int128 v286; // [rsp+320h] [rbp+220h]
  char v287[32]; // [rsp+330h] [rbp+230h] BYREF
  __int16 *v288; // [rsp+350h] [rbp+250h]
  __int64 v289; // [rsp+358h] [rbp+258h]
  _BYTE *v290; // [rsp+360h] [rbp+260h]
  __int64 v291; // [rsp+368h] [rbp+268h]
  _BYTE v292[192]; // [rsp+370h] [rbp+270h] BYREF

  v235 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  LODWORD(v231) = v4;
  v237 = a3;
  v229 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = (char *)TimerTable + 408 * (unsigned int)v4;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v13 = PerformanceFrequency;
      v14 = *((unsigned __int16 *)v11 + 16);
      v15 = v12;
      v16 = (((1000000 * HIDWORD(v12.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v12.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v12.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v17 = v14 - 1;
      if ( !(_WORD)v14 )
        v17 = 2;
      if ( *(_QWORD *)&v11[8 * v17 + 40] - v15.QuadPart > 0 )
        v15 = *(LARGE_INTEGER *)&v11[8 * v17 + 40];
      *(LARGE_INTEGER *)&v11[8 * v14 + 40] = v15;
      if ( (__int64)(*(_QWORD *)&v11[8 * v17 + 88] - v16) <= 0 )
      {
        *(_QWORD *)&v11[8 * v14 + 88] = v16;
      }
      else
      {
        *(_QWORD *)&v11[8 * v14 + 88] = *(_QWORD *)&v11[8 * v17 + 88];
        v16 = *(_QWORD *)&v11[8 * v17 + 88];
      }
      *(LARGE_INTEGER *)&v11[8 * v14 + 64] = v13;
      *(_QWORD *)&v11[8 * v14 + 112] = v10;
      v18 = *((_WORD *)v11 + 16) + 1;
      *((_QWORD *)v11 + 2) = v16;
      *((_QWORD *)v11 + 3) = v10;
      *((_WORD *)v11 + 16) = v18 % 3u;
    }
    v9 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v19 = SpinLock[29];
  v20 = v9 / 0x3E8;
  if ( (v19 & 0x600000) == 0 )
  {
    v21 = *((_QWORD *)SpinLock + 3);
    v22 = 23LL;
    if ( !v21 )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v273 = 0LL;
        if ( (byte_1C0206D41 & 2) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v24 = *((_QWORD *)SpinLock + 91);
          v25 = ProcessId;
          v273 = 0LL;
          v272 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v272,
            0,
            0LL,
            0,
            0LL,
            a2,
            v25,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
      goto LABEL_157;
    }
    LOBYTE(v27) = 0;
    v28 = 0LL;
    if ( (byte_1C0206D41 & 2) != 0 )
    {
      if ( (v19 & 0x10) != 0 )
        v29 = 23;
      else
        v29 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v30 = SOCKADDR_SIZE(v29);
      v33 = v32 >> 4;
      LOBYTE(v33) = v33 & 1;
      v27 = v30;
      v28 = InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v33,
              *v31,
              *((unsigned __int16 *)SpinLock + 56));
      v5 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (SpinLock[29] & 0x10) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             *((_WORD *)SpinLock + 57));
      if ( dword_1C01FECA4 == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (v274 = 0LL, (byte_1C0206D41 & 2) != 0) )
        {
          v34 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v35 = *((_QWORD *)SpinLock + 91);
          v36 = v34;
          v274 = (unsigned __int64)SpinLock;
          v37 = PsGetProcessStartKey(v35);
          v224 = v36;
          v38 = a2;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v274,
            v27,
            v28,
            v27,
            v5,
            a2,
            v224,
            0,
            (char)SpinLock,
            v37);
        }
        else
        {
          v38 = a2;
        }
        v22 = 23LL;
LABEL_33:
        if ( !a4 || v38 >= 0 )
          goto LABEL_37;
        if ( (_BYTE)v27 )
        {
          TcpRecentFailureTrace(
            (unsigned __int8)v27,
            v28,
            (unsigned __int8)v27,
            v5,
            *((_QWORD *)SpinLock + 91),
            v38,
            SpinLock[27],
            a4);
LABEL_37:
          v39 = a2;
LABEL_38:
          if ( (*((_BYTE *)SpinLock + 686) & 2) != 0 && (SpinLock[29] & 1) != 0 )
          {
            v40 = *((_WORD *)SpinLock + 61);
            v41 = v40 & 0x1F;
            if ( (v40 & 0x1F) != 0 && v41 != 19 )
            {
              v268 = 0;
              v240 = 0LL;
              switch ( v41 )
              {
                case 21:
                  v267 = 1;
                  v42 = -1073741823;
                  break;
                case 22:
                  v267 = 7;
                  v42 = -1073741823;
                  break;
                case 16:
                  v42 = -1073741823;
                  v267 = 2;
                  break;
                case 18:
                  v267 = 3;
                  v42 = -1073741823;
                  break;
                default:
                  if ( v39 == -1073741643 )
                  {
                    v267 = 4;
                    v42 = -1073741823;
                  }
                  else if ( *((_QWORD *)SpinLock + 49) )
                  {
                    if ( v39 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                    {
                      v267 = 6;
                      v42 = -1073741823;
                    }
                    else
                    {
                      v267 = 0;
                      v42 = 0;
                      if ( v41 != 7 )
                        v42 = -1073741267;
                    }
                  }
                  else
                  {
                    v267 = 5;
                    v42 = -1073741823;
                  }
                  break;
              }
              if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 1) != 0 )
              {
                v220 = *((_QWORD *)SpinLock + 49);
                v280[1] = 0LL;
                v280[0] = SpinLock;
                McTemplateK0pqxqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  5,
                  (unsigned int)v280,
                  (_DWORD)SpinLock,
                  v40 & 0x1F,
                  v220,
                  v39,
                  v42);
              }
              v264[1] = *((_QWORD *)SpinLock + 49);
              v81 = *((_WORD *)SpinLock + 61) & 0x1F;
              v265 = v39;
              v266 = v81;
              KeQuerySystemTimePrecise(&v240);
              v82 = *((_QWORD *)SpinLock + 3);
              v83 = *((_QWORD *)SpinLock + 2);
              v264[0] = (v240 - *((_QWORD *)SpinLock + 93)) / 10000;
              v84 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v83 + 48) + 304LL);
              if ( v84 )
                v84(v82, 0LL, v42, v264);
            }
          }
          v85 = *((_QWORD *)SpinLock + 2);
          v86 = *((_QWORD *)SpinLock + 3);
          v87 = SpinLock[150];
          v258 = 0LL;
          v88 = v87 >> 3;
          v257 = v86;
          v89 = *(_QWORD *)(v85 + 48);
          v259 = 0LL;
          v263 = 0LL;
          v260 = 0LL;
          LODWORD(v258) = 1;
          v261 = 0LL;
          DWORD1(v258) = v88;
          v262 = 0LL;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, __int64))(v89 + 88))(&v257, v88, 0LL, v22);
          v4 = (unsigned int)v231;
LABEL_157:
          *((_WORD *)SpinLock + 60) |= 2u;
          v90 = SpinLock[27];
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && (byte_1C0206D41 & 4) != 0 )
          {
            v221 = SpinLock[32];
            v281[1] = 0LL;
            v281[0] = SpinLock;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              (unsigned int)v281,
              v90,
              0,
              v221,
              (char)SpinLock);
          }
          SpinLock[27] = 0;
          if ( byte_1C0206D47 < 0
            || !TcpipIsServerSKU
            && ((unsigned int)dword_1C01FECD0 <= 0x10
             || ((v19 = 0x200000000000LL, (qword_1C01FECE0 & 0x200000000000LL) == 0)
              || (qword_1C01FECE8 & 0x200000000000LL) != qword_1C01FECE8
               ? (v91 = 0)
               : (v91 = 1),
                 !v91)
              ? (v92 = 0)
              : (v92 = 1),
                v92) )
          {
            TcpTraceConnectionSummary(SpinLock, v19, v21, v22);
          }
          v93 = dword_1C0206EC8;
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          v96 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24 * v4;
          ++*((_QWORD *)P + v96);
          v97 = (unsigned __int64)qword_1C0206FD0;
          v98 = SpinLock[170] & 7;
          if ( qword_1C0206FD0 )
          {
            if ( TcpCongestionAlgorithmHistogram )
            {
              if ( TcpCongestionAlgorithmHistogram == 1 )
              {
                v95 = (unsigned int)dword_1C0206FC8;
                if ( dword_1C0206FCC >= (unsigned int)dword_1C0206FC8 )
                {
                  if ( (unsigned int)v98 >= dword_1C0206FC8 )
                  {
                    if ( (unsigned int)v98 < dword_1C0206FCC )
                    {
                      v99 = v98 - dword_1C0206FC8;
                      v100 = 0;
                      v101 = 60;
                      v102 = ((unsigned __int16)word_1C0206FC4 - 2LL)
                           * ((unsigned __int16)word_1C0206FC4 - 2LL)
                           * ((unsigned __int16)word_1C0206FC4 - 2LL)
                           * ((unsigned __int16)word_1C0206FC4 - 2LL)
                           * ((unsigned __int16)word_1C0206FC4 - 2LL)
                           * (unsigned __int64)v99
                           / (unsigned int)(dword_1C0206FCC - dword_1C0206FC8);
                      do
                      {
                        v100 = 2 * v100 + 1;
                        v95 = v100 * v100 * v100 * v100 * (unsigned __int64)v100;
                        v97 = v102 >> v101;
                        if ( v95 > v102 >> v101 )
                          --v100;
                        v101 -= 5;
                      }
                      while ( v101 >= 0 );
                      if ( v100 <= v99 )
                        v99 = v100;
                      ++*((_DWORD *)qword_1C0206FD0 + v99 + 1);
                    }
                    else
                    {
                      ++*((_DWORD *)qword_1C0206FD0 + (unsigned __int16)word_1C0206FC4 - 1);
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)qword_1C0206FD0;
                  }
                }
              }
            }
            else if ( (unsigned int)v98 < (unsigned __int16)word_1C0206FC4 )
            {
              ++*((_DWORD *)qword_1C0206FD0 + v98);
            }
          }
          if ( (unsigned int)v20 > v93 && v93 == _InterlockedCompareExchange(&dword_1C0206EC8, v20 + 7200000, v93) )
          {
            memset(v292, 0, sizeof(v292));
            v104 = (__int64 *)v292;
            v105 = (_BYTE *)P - v292;
            v106 = 24LL;
            do
            {
              if ( (_DWORD)MaximumProcessorCount )
              {
                v107 = *v104;
                v108 = (__int64 *)((char *)v104 + v105);
                v103 = MaximumProcessorCount;
                do
                {
                  v107 += *v108;
                  *v108 = 0LL;
                  v108 += 24;
                  --v103;
                }
                while ( v103 );
                *v104 = v107;
              }
              ++v104;
              --v106;
            }
            while ( v106 );
            if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
            {
              v232 = v110;
              v288 = &v232;
              v289 = 2LL;
              v290 = v292;
              v291 = 192LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FECD0,
                (int)&dword_1C01CE86E,
                0,
                v109,
                4u,
                (PEVENT_DATA_DESCRIPTOR)v287);
            }
            NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v103, "TcpCongestionAlgorithm");
            NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v111, "TcpConnectionSetupTime");
          }
          v112 = 192 * v4;
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v112 + 136) += *((_QWORD *)SpinLock + 34);
          v113 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
          *(_QWORD *)(v113 + v112 + 144) += SpinLock[250];
          if ( *((char *)SpinLock + 690) < 0 )
          {
            if ( !*((_QWORD *)SpinLock + 42) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v113, v97, v95) )
              KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
            BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
            LOBYTE(v115) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v115, BindingHandleByTcb);
            *((_WORD *)SpinLock + 345) &= ~0x80u;
          }
          v116 = *((_QWORD *)SpinLock + 7);
          v117 = PartitionCount;
          v118 = (char *)PartitionTable + 192 * (v116 % (unsigned __int16)PartitionCount);
          v119 = *(PKSPIN_LOCK *)v118;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, &LockHandle);
          while ( *((_DWORD *)v119 + 2) )
            ;
          if ( v117 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v120 = PartitionCount;
              v118 = (char *)PartitionTable + 192 * (v116 % (unsigned __int16)PartitionCount);
              v121 = *(PKSPIN_LOCK *)v118;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, &LockHandle);
              while ( *((_DWORD *)v121 + 2) )
                ;
            }
            while ( v120 != PartitionCount );
          }
          v122 = SpinLock[29];
          if ( (v122 & 4) != 0 )
          {
            v226 = 0;
            if ( (v122 & 8) != 0 )
            {
              SpinLock[29] = v122 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v118 + 8), SpinLock + 258, &v226);
              if ( v226 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v118 + 8));
                if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v118 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v118 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v118, NextExpirationTimerWheelTick);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            v124 = *((_QWORD *)SpinLock + 3);
            v125 = *((_WORD *)SpinLock + 56);
            v126 = *((_WORD *)SpinLock + 57);
            v127 = *(_QWORD *)v124;
            v128 = *(_QWORD *)(v124 + 16);
            Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v129 = *(__int64 **)(v127 + 16);
            v244 = v90 + 1;
            Argument2[1] = 0;
            v245 = 1LL;
            v246 = *v129;
            v247 = v128;
            v248 = v125;
            v249 = v126;
            v250 = *((_DWORD *)v129 + 2);
            v251 = *(_DWORD *)(v124 + 8);
            v252 = *(_DWORD *)(*(_QWORD *)(v127 + 8) + 8LL);
            ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
            SpinLock[29] &= ~4u;
            v255[5] = 0LL;
            v256 = 0LL;
            RtlRemoveEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v118 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
              0LL);
            if ( (SpinLock[173] & 0x10) != 0 )
              TcpDropSynRcvdFromPartition(v118, (SpinLock[173] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
            v130 = *((_QWORD *)SpinLock + 95);
            if ( v130 )
            {
              v131 = *(_DWORD *)(v130 + 32);
              memset(&v254, 0, sizeof(v254));
              if ( (v131 & 4) != 0 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v130 + 320) + 24LL) + 36LL));
              if ( (unsigned int)AleNotifyEndpointDeactivate(v130, SpinLock, 3LL) != 259 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v130, &v254);
                while ( *(_DWORD *)(v130 + 8) )
                  ;
                v231 = (volatile signed __int32 *)(v130 + 104);
                while ( 1 )
                {
                  v132 = *v231;
                  if ( (*v231 & 1) == 0 )
                    break;
                  if ( v132 == _InterlockedCompareExchange(v231, v132 & 0xFFFFFFFE, v132) )
                  {
                    if ( (v132 & 0xFFFFFFFE) < 4 )
                      (*((void (__fastcall **)(_QWORD))v231 + 2))(*((_QWORD *)v231 + 1));
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v254);
              }
            }
            v133 = (unsigned int *)*((_QWORD *)SpinLock + 123);
            v134 = TcpCompartmentSet;
            memset(v255, 0, 80);
            v227 = 0;
            v135 = *v133;
            v236 = 0;
            if ( v135 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v134, v135, 0LL);
              RtlReleaseScalableReadLock(v134, v236, v227);
            }
            v137 = *((_WORD *)SpinLock + 56);
            v138 = __ROR2__(v137, 8);
            v139 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
            v140 = __ROR2__(v139, 8);
            if ( v140 && v138 >= v140 && v138 <= (unsigned __int16)(v140 + HIWORD(v139) - 1) )
            {
              v141 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              INETADDR_SETSOCKADDR(
                v141,
                (unsigned int)&v255[3] + 4,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                0,
                *((_WORD *)SpinLock + 57));
              INETADDR_SETSOCKADDR(v141, (unsigned int)&v255[1] + 8, **(_QWORD **)(*(_QWORD *)v142 + 16LL), 0, v137);
              ConnectionTuple = TcpFindConnectionTuple(v118, v255, *((_QWORD *)SpinLock + 7));
              v144 = KfRaiseIrql(2u);
              if ( dword_1C01FECA4 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
                && (byte_1C0206D48 & 0x20) != 0 )
              {
                v145 = *(_WORD *)(ConnectionTuple + 52);
                v282[1] = 0LL;
                v282[0] = SpinLock;
                SOCKADDR_SIZE(v145);
                v147 = SOCKADDR_SIZE(*v146);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                  (unsigned int)v282,
                  (_DWORD)SpinLock,
                  v147,
                  v150,
                  v148,
                  v149,
                  0,
                  0);
              }
              KeLowerIrql(v144);
              RtlRemoveEntryHashTable(
                (PRTL_DYNAMIC_HASH_TABLE)(v118 + 24),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
                0LL);
              v151 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
              v152 = *((_QWORD *)TcpConnectionTuplePool + 4);
              v153 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
              if ( v151 < *(_DWORD *)TcpConnectionTuplePool )
                v153 = v151;
              v154 = *(_QWORD *)(v152 + 8 * v153);
              if ( !*(_BYTE *)(v154 + 112) )
                PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v152 + 8 * v153));
              ++*(_DWORD *)(v154 + 28);
              if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, (PSLIST_ENTRY)ConnectionTuple);
              }
              else
              {
                ++*(_DWORD *)(v154 + 32);
                (*(void (__fastcall **)(__int64, __int64))(v154 + 56))(ConnectionTuple, v154);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v155 = *((_QWORD *)SpinLock + 10);
            v156 = (unsigned __int16)PartitionCount;
            SpinLock[29] &= ~4u;
            memset(&v253, 0, sizeof(v253));
            v157 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v155 % v156));
            v158 = (PKSPIN_LOCK)*v157;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v157)->Flags, &v253);
            while ( *((_DWORD *)v158 + 2) )
              ;
            if ( (_WORD)v156 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
                v159 = PartitionCount;
                v157 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                 + 192 * (v155 % (unsigned __int16)PartitionCount));
                v160 = (PKSPIN_LOCK)*v157;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v157)->Flags, &v253);
                while ( *((_DWORD *)v160 + 2) )
                  ;
              }
              while ( v159 != PartitionCount );
            }
            RtlRemoveEntryHashTable(v157[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
            LODWORD(v161) = HIDWORD(KeGetPcr()[1].LockArray);
            --*(_DWORD *)(192 * v161 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 68);
          }
          else
          {
            v228 = 0;
            if ( (v122 & 8) != 0 )
            {
              SpinLock[29] = v122 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v118 + 8), SpinLock + 258, &v228);
              if ( v228 )
              {
                v162 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v118 + 8));
                if ( !v162 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v118 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v118 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v118, v162);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v163 = SpinLock[173];
          if ( (v163 & 8) == 0 && v90 >= 3 )
          {
            v164 = a2;
            if ( v90 == 10 || (v163 = a2 + 0x80000000, (v163 & 0x80000000) != 0LL) || a2 == -1073741299 )
            {
LABEL_289:
              if ( (*((_BYTE *)SpinLock + 690) & 4) != 0 )
              {
                v163 = *((_QWORD *)SpinLock + 97);
                if ( v163 )
                {
                  v163 = *(_QWORD *)(v163 + 8);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v163 + 24) + 144LL));
                }
              }
              if ( v90 )
              {
                v177 = v90 == 4;
                if ( v90 < 4 )
                {
                  LODWORD(v163) = HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(192 * v163 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                  v229 = SpinLock[30] & 1;
                  if ( (SpinLock[29] & 1) != 0 )
                  {
                    if ( *((_QWORD *)SpinLock + 71) )
                      TcpCreateAndConnectTcbComplete(SpinLock, v164);
                  }
                  else if ( v90 == 3 )
                  {
                    if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
                    {
                      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                      {
                        v178 = *((_QWORD *)SpinLock + 88);
                        v277 = 0;
                        v275 = *((_QWORD *)SpinLock + 69);
                        v276 = SpinLock[140];
                        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v178 + 208) + 24LL))(
                          *(_QWORD *)(v178 + 216),
                          &v275);
                        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                      }
                      *((_WORD *)SpinLock + 345) &= ~0x400u;
                    }
                    *((_QWORD *)SpinLock + 69) = 0LL;
                  }
LABEL_307:
                  if ( (v237 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v181 = *((_QWORD *)SpinLock + 11);
                    v182 = *((_QWORD *)SpinLock + 12);
                    v238 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v181 + 8))(v182, &v238);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v183 = *((_QWORD *)SpinLock + 43);
                  v184 = &i;
                  v185 = 0LL;
                  for ( i = 0LL; v183; v183 = *((_QWORD *)SpinLock + 43) )
                  {
                    *((_QWORD *)SpinLock + 43) = *(_QWORD *)v183;
                    *(_DWORD *)(v183 + 56) = a2;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v183 + 60), 0xFFFFFFFF) == 1 )
                    {
                      *v184 = v183;
                      v184 = (_QWORD *)v183;
                    }
                  }
                  *v184 = 0LL;
                  v186 = *((_QWORD *)SpinLock + 2);
                  v187 = i;
                  *((_QWORD *)SpinLock + 44) = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v186 + 128) + v112 + 80) -= *((_QWORD *)SpinLock + 42);
                  LODWORD(v186) = SpinLock[31];
                  *((_QWORD *)SpinLock + 42) = 0LL;
                  SpinLock[32] = v186;
                  *((_QWORD *)SpinLock + 45) = 0LL;
                  if ( v187 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    do
                    {
                      v188 = v187 + 10;
                      v189 = v187[10];
                      v190 = v187;
                      v187 = (_QWORD *)*v187;
                      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v189 + 690) & 0x200) != 0) )
                      {
                        v269 = 0LL;
                        if ( (byte_1C0206D42 & 4) != 0 )
                        {
                          v223 = *((_DWORD *)v190 + 23);
                          v222 = *((_BYTE *)v190 + 64) - *((_BYTE *)v190 + 24);
                          v269 = v189;
                          McTemplateK0pzqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SEND_COMPLETE,
                            (unsigned int)&v269,
                            v189,
                            (__int64)L"normal",
                            v222,
                            v223);
                        }
                      }
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v190[5])(
                        v190[6],
                        *((unsigned int *)v190 + 14),
                        v190[8] - v190[3],
                        v189);
                      v191 = *v188;
                      if ( !*(_DWORD *)(*v188 + 104LL) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v191 + 104), 0xFFFFFFFF) == 1 )
                      {
                        v192 = *(_DWORD *)(v191 + 116);
                        if ( ((v192 & 0x40000000) == 0 || (v192 & 1) != 0) && KeGetCurrentIrql() )
                        {
                          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v191 + 584);
                        }
                        else
                        {
                          *(_QWORD *)(v191 + 584) = 0LL;
                          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v191 + 584));
                        }
                      }
                      FsbFree(v190);
                    }
                    while ( v187 );
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v193 = *((_QWORD *)SpinLock + 68);
                  if ( v193 )
                    v194 = *(_QWORD *)(v193 + 24);
                  else
                    v194 = 0LL;
                  v195 = *((_QWORD *)SpinLock + 58) + v194;
                  if ( v195 )
                  {
                    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  if ( *((_QWORD *)SpinLock + 56) || (v196 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v196 + 8) )
                    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
                  v198 = (_QWORD *)*((_QWORD *)SpinLock + 100);
                  if ( v198 )
                  {
                    v195 = v198[3];
                    v198 += 3;
                    if ( v195 )
                    {
                      do
                      {
                        *v198 = *(_QWORD *)v195;
                        FsbFree(v195);
                        v199 = *((_QWORD *)SpinLock + 100);
                        v195 = *(_QWORD *)(v199 + 24);
                        v198 = (_QWORD *)(v199 + 24);
                      }
                      while ( v195 );
                      *(_DWORD *)(v199 + 32) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 36LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 40LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 48LL) = 0;
                      v195 = *((_QWORD *)SpinLock + 100);
                      *(_DWORD *)(v195 + 52) = SpinLock[31];
                    }
                    if ( dword_1C01FECA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v195 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206D42 & 8) != 0 )
                        {
                          BugCheckParameter4 = SpinLock[31];
                          v278[1] = 0LL;
                          v278[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_SACK,
                            (unsigned int)v278,
                            (_DWORD)SpinLock,
                            BugCheckParameter4,
                            0,
                            (__int64)L"Connection shutdown",
                            0);
                        }
                      }
                    }
                  }
                  if ( (SpinLock[30] & 0x10) != 0 )
                  {
                    TcpTcbReassemblyEmptyList(SpinLock);
                    if ( dword_1C01FECA4 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v195 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0206D42 & 0x40) != 0 )
                        {
                          BugCheckParameter4a = SpinLock[31];
                          v279[1] = 0LL;
                          v279[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_REASSEMBLY,
                            (unsigned int)v279,
                            (_DWORD)SpinLock,
                            BugCheckParameter4a,
                            0,
                            (__int64)L"Connection shutdown",
                            0);
                        }
                      }
                    }
                  }
                  if ( *((_QWORD *)SpinLock + 4) && (*((_BYTE *)SpinLock + 690) & 2) == 0 )
                  {
                    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
                    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
                  }
                  if ( (*((_BYTE *)SpinLock + 690) & 0x40) != 0 )
                    KeSetEvent(*((PRKEVENT *)SpinLock + 122), 0, 0);
                  if ( *((_QWORD *)SpinLock + 71) )
                  {
                    if ( v90 == 6 || v90 <= 2 || v90 >= 10 )
                      MicrosoftTelemetryAssertTriggeredNoArgsKM(v195, v198, v185);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
                  }
                  v200 = *((_QWORD *)SpinLock + 72);
                  if ( v200 )
                  {
                    *((_QWORD *)SpinLock + 72) = 0LL;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                    {
                      v271 = 0LL;
                      if ( (byte_1C0206D41 & 2) != 0 )
                      {
                        v201 = SpinLock[29];
                        v202 = 23;
                        v203 = *((_QWORD *)SpinLock + 2);
                        v204 = v201 & 0x10;
                        v205 = 23;
                        if ( (v201 & 0x10) == 0 )
                          v205 = *(_WORD *)(v203 + 24);
                        v206 = v201 & 0x10;
                        if ( (v201 & 0x10) == 0 )
                        {
                          v203 = *((_QWORD *)SpinLock + 2);
                          v202 = *(_WORD *)(v203 + 24);
                        }
                        LOBYTE(v204) = v204 != 0;
                        v207 = InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v203 + 24),
                                 v204,
                                 1,
                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                                 *((_WORD *)SpinLock + 57));
                        v270 = SpinLock;
                        v271 = 0LL;
                        v208 = v207;
                        v209 = SOCKADDR_SIZE(v205);
                        LOBYTE(v210) = v206 != 0;
                        v211 = v209;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 2),
                          v210,
                          **((_QWORD **)SpinLock + 3),
                          *((unsigned __int16 *)SpinLock + 56));
                        v212 = SOCKADDR_SIZE(v202);
                        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                          (unsigned int)&v270,
                          v212,
                          v213,
                          v211,
                          v208,
                          0,
                          0,
                          0,
                          (char)SpinLock,
                          0);
                      }
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v200)(*(_QWORD *)(v200 + 8), 0LL, 0LL);
                    FsbFree(v200);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  return v229;
                }
              }
              else
              {
                v177 = 0;
              }
              if ( v177 || v90 == 7 )
              {
                LODWORD(v163) = HIDWORD(KeGetPcr()[1].LockArray);
                v179 = 3 * v163;
                v180 = *((_QWORD *)SpinLock + 2);
                --*(_DWORD *)((v179 << 6) + *(_QWORD *)(v180 + 128) + 16);
                LODWORD(v180) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v180 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
              }
              goto LABEL_307;
            }
            if ( (byte_1C0206D41 & 8) != 0 && dword_1C01FECA4 == 1 )
            {
              v165 = SpinLock[29];
              v166 = *((_QWORD *)SpinLock + 2);
              v167 = v165 & 0x10;
              v168 = 23;
              if ( (v165 & 0x10) == 0 )
                v168 = *(_WORD *)(v166 + 24);
              v169 = 23;
              v170 = v165 & 0x10;
              if ( (v165 & 0x10) == 0 )
                v169 = *(_WORD *)(v166 + 24);
              LOBYTE(v167) = v167 != 0;
              v171 = InetFormatSockAddrAtDispatchLevel(
                       *(unsigned __int16 *)(v166 + 24),
                       v167,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v172 = SOCKADDR_SIZE(v168);
              LOBYTE(v173) = v170 != 0;
              v174 = v172;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v173,
                **((_QWORD **)SpinLock + 3),
                *((unsigned __int16 *)SpinLock + 56));
              v175 = SOCKADDR_SIZE(v169);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RST_SEND,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)SpinLock,
                6,
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v175,
                v176,
                v174,
                v171,
                10);
            }
            TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v164 = a2;
          goto LABEL_289;
        }
        v43 = SpinLock[29];
        v44 = 23;
        v45 = *((_QWORD *)SpinLock + 2);
        v46 = v43 & 0x10;
        if ( (v43 & 0x10) == 0 )
          v44 = *(_WORD *)(v45 + 24);
        v47 = v43 & 0x10;
        if ( (v43 & 0x10) != 0 )
          v230 = 23;
        else
          v230 = *(_WORD *)(v45 + 24);
        v48 = *(unsigned __int16 *)(v45 + 24);
        v49 = 14;
        v50 = *((_QWORD *)SpinLock + 3);
        v51 = *((_WORD *)SpinLock + 57);
        v52 = *(_DWORD *)(v50 + 8);
        v53 = *(__int128 **)(v50 + 16);
        v54 = (char *)InetSockAddrStorage + 256 * HIDWORD(KeGetPcr()[1].LockArray) + 128;
        if ( v46 )
          LOWORD(v48) = 23;
        if ( (_WORD)v48 != 23 )
        {
          *((_DWORD *)v54 + 1) = *(_DWORD *)v53;
          *(_WORD *)v54 = 2;
          *((_WORD *)v54 + 1) = v51;
          *((_QWORD *)v54 + 1) = 0LL;
          goto LABEL_82;
        }
        *(_WORD *)v54 = 23;
        *((_WORD *)v54 + 1) = v51;
        *((_DWORD *)v54 + 1) = 0;
        if ( !v46 )
        {
          v59 = *v53;
          *((_DWORD *)v54 + 6) = v52;
          *(_OWORD *)(v54 + 8) = v59;
          if ( v54[8] != -1 )
            Ipv6UnicastAddressScope(v54 + 8, v48, v53, 23LL);
          if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v54 + 8)) || v60 == 14 )
          {
            *((_DWORD *)v54 + 6) = 0;
            v61 = 0;
          }
          if ( v61 >> 28 == v60 )
            *((_DWORD *)v54 + 6) = v61 & 0xFFFFFFF;
LABEL_82:
          if ( v44 >= 0x23u )
            v62 = 0;
          else
            v62 = sockaddr_size[v44];
          v63 = *((_QWORD *)SpinLock + 2);
          v64 = *((_WORD *)SpinLock + 56);
          v65 = **((_QWORD **)SpinLock + 3);
          v66 = *(unsigned __int16 *)(v63 + 24);
          if ( v65 )
          {
            v69 = *(_QWORD *)(v65 + 16);
            v68 = *(_BYTE **)v69;
            v67 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v69 + 8);
          }
          else
          {
            v67 = scopeid_unspecified.0;
            v68 = &in6addr_any;
            if ( (_WORD)v66 != 23 )
              v68 = &in4addr_any;
          }
          v70 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v47 )
            LOWORD(v66) = 23;
          if ( (_WORD)v66 != 23 )
          {
            *((_DWORD *)v70 + 1) = *(_DWORD *)v68;
            *(_WORD *)v70 = 2;
            *((_WORD *)v70 + 1) = v64;
            *((_QWORD *)v70 + 1) = 0LL;
LABEL_123:
            if ( v230 >= 0x23u )
              v77 = 0;
            else
              v77 = sockaddr_size[v230];
            v78 = SpinLock[27];
            v79 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
            memset(Src, 0, sizeof(Src));
            v284 = 0LL;
            v285 = 0LL;
            v286 = 0LL;
            if ( v77 )
              memmove(Src, v70, v77);
            if ( v62 )
              memmove((char *)&Src[1] + 12, v54, v62);
            v39 = a2;
            DWORD2(v284) = a2;
            *((_QWORD *)&v286 + 1) = __PAIR64__(v235, v78);
            *(_QWORD *)&v285 = MEMORY[0xFFFFF78000000014];
            if ( v79 )
            {
              DWORD2(v285) = (unsigned int)PsGetProcessId(v79);
              *(_QWORD *)&v286 = PsGetProcessStartKey(v79);
            }
            else
            {
              DWORD2(v285) = -1;
              *(_QWORD *)&v286 = -1LL;
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
              ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
            v80 = TcpFailureTraceRingBuffer;
            memmove(
              (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                     + *(_DWORD *)TcpFailureTraceRingBuffer
                     * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                    + 1)
                                                                                  - 1))),
              Src,
              *(unsigned int *)TcpFailureTraceRingBuffer);
            ++v80[2];
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            goto LABEL_38;
          }
          *(_WORD *)v70 = 23;
          *((_WORD *)v70 + 1) = v64;
          *((_DWORD *)v70 + 1) = 0;
          if ( !v47 )
          {
            v74 = *(_OWORD *)v68;
            *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v70 + 6) = v67;
            *(_OWORD *)(v70 + 8) = v74;
            if ( v70[8] != -1 )
              Ipv6UnicastAddressScope(v70 + 8, v63, v66, v70);
            if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v70 + 8)) || v75 == 14 )
            {
              *((_DWORD *)v70 + 6) = 0;
              v76 = 0;
            }
            if ( v76 >> 28 == v75 )
              *((_DWORD *)v70 + 6) = v76 & 0xFFFFFFF;
            goto LABEL_123;
          }
          *(IN6_ADDR *)(v70 + 8) = in6addr_v4mappedprefix;
          v70[20] = *v68;
          v70[21] = v68[1];
          v70[22] = v68[2];
          v70[23] = v68[3];
          *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v70 + 6) = v67;
          v71 = *(_DWORD *)v68;
          v234 = v71;
          if ( v71 != -1 )
          {
            v72 = v71;
            if ( (v71 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v234 & 3) != 0 )
                v72 = v71;
              if ( (v72 & 0xFFFFFF) != 0xE0 )
              {
                if ( (_WORD)v72 == 0xFFEF )
                {
                  v49 = 4;
                }
                else if ( (_BYTE)v72 == 0xEF )
                {
                  v49 = 5;
                }
                goto LABEL_109;
              }
            }
            else
            {
              if ( ((unsigned __int8)&v234 & 3) != 0 )
                LOWORD(v72) = v71;
              if ( (_WORD)v72 != 0xFEA9 && (_BYTE)v72 != 127 )
                goto LABEL_109;
            }
          }
          v49 = 2;
LABEL_109:
          if ( (_BYTE)v71 == 127 || v49 == 14 )
          {
            *((_DWORD *)v70 + 6) = 0;
            v73 = 0;
          }
          else
          {
            v73 = v67;
          }
          if ( *(unsigned int *)&v73 >> 28 == v49 )
            *((_DWORD *)v70 + 6) = *(_DWORD *)&v73 & 0xFFFFFFF;
          goto LABEL_123;
        }
        *(IN6_ADDR *)(v54 + 8) = in6addr_v4mappedprefix;
        v54[20] = *(_BYTE *)v53;
        v54[21] = *((_BYTE *)v53 + 1);
        v54[22] = *((_BYTE *)v53 + 2);
        v54[23] = *((_BYTE *)v53 + 3);
        *((_DWORD *)v54 + 6) = v52;
        v55 = *(_DWORD *)v53;
        v233 = v55;
        if ( v55 != -1 )
        {
          v56 = v55;
          if ( (v55 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v233 & 3) != 0 )
              v56 = v55;
            if ( (v56 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v56 == 0xFFEF )
              {
                v57 = 4;
              }
              else
              {
                v177 = (_BYTE)v56 == 0xEF;
                v57 = 14;
                if ( v177 )
                  v57 = 5;
              }
              goto LABEL_68;
            }
          }
          else
          {
            if ( ((unsigned __int8)&v233 & 3) != 0 )
              LOWORD(v56) = v55;
            if ( (_WORD)v56 != 0xFEA9 )
            {
              v177 = (_BYTE)v56 == 127;
              v57 = 14;
              if ( !v177 )
                goto LABEL_68;
            }
          }
        }
        v57 = 2;
LABEL_68:
        if ( (_BYTE)v55 == 127 || v57 == 14 )
        {
          *((_DWORD *)v54 + 6) = 0;
          v58 = 0;
        }
        else
        {
          v58 = v52;
        }
        if ( v58 >> 28 == v57 )
          *((_DWORD *)v54 + 6) = v58 & 0xFFFFFFF;
        goto LABEL_82;
      }
      v22 = 23LL;
    }
    v38 = a2;
    goto LABEL_33;
  }
  v214 = (PKSPIN_LOCK)(SpinLock + 110);
  if ( (v19 & 0x200000) == 0 )
    v214 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v215 = *v214;
  v216 = *(_BYTE *)v215;
  if ( (*(_BYTE *)v215 & 1) == 0 )
  {
    *(_DWORD *)(v215 + 4) = a2;
    *(_BYTE *)v215 = v216 | 1;
    *(_DWORD *)(v215 + 16) = a4;
  }
  return v229;
}
