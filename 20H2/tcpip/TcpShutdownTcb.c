/*
 * XREFs of TcpShutdownTcb @ 0x1C0068030
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0009318 (TcpDeliverFinToClient.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C000E498 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0024020 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpAbortTcbDelivery @ 0x1C006499C (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C00657F0 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpFlushRequestReceive @ 0x1C004F238 (TcpFlushRequestReceive.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0064674 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCleanupTcb @ 0x1C006593C (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006A058 (AleNotifyEndpointDeactivate.c)
 *     Ipv6UnicastAddressScope @ 0x1C006A13C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006A1DC (IN6_IS_ADDR_LOOPBACK.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C008827C (TcpRecentFailureTrace.c)
 *     TcpFlushTcbInput @ 0x1C00A2624 (TcpFlushTcbInput.c)
 *     NetioHistogramUpload @ 0x1C00A491C (NetioHistogramUpload.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4C08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDFAC (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE2A4 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FEBA0 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0101484 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101D18 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101E70 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0103838 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C0107FA8 (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117980 (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, int a3, unsigned int a4)
{
  __int64 v4; // r12
  char *v5; // r13
  unsigned __int64 v9; // rbx
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rdi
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
  __int64 *v31; // r8
  unsigned int v32; // edx
  unsigned __int8 v33; // al
  KSPIN_LOCK v34; // rcx
  char v35; // di
  char v36; // al
  int v37; // edi
  int v38; // r15d
  __int16 v39; // cx
  __int16 v40; // ax
  unsigned int v41; // edi
  unsigned int v42; // eax
  unsigned __int16 v43; // r12
  KSPIN_LOCK v44; // rcx
  int v45; // r11d
  int v46; // r13d
  __int64 v47; // rdx
  int v48; // edi
  KSPIN_LOCK v49; // rax
  __int16 v50; // si
  unsigned int v51; // r10d
  __int128 *v52; // r8
  char *v53; // r15
  int v54; // edx
  int v55; // ecx
  int v56; // ecx
  unsigned int v57; // edx
  __int128 v58; // xmm0
  int v59; // r8d
  unsigned int v60; // r10d
  UCHAR v61; // r12
  KSPIN_LOCK v62; // rdx
  __int16 v63; // si
  __int64 v64; // rax
  __int64 v65; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v66; // r11d
  _BYTE *v67; // rcx
  __int64 v68; // rax
  char *v69; // r9
  int v70; // edx
  int v71; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v72; // ecx
  __int128 v73; // xmm0
  int v74; // r8d
  unsigned int v75; // r11d
  UCHAR v76; // cl
  unsigned int v77; // esi
  struct _KPROCESS *v78; // rdi
  _DWORD *v79; // rdi
  int v80; // eax
  KSPIN_LOCK v81; // r10
  KSPIN_LOCK v82; // rax
  void (__fastcall *v83)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  KSPIN_LOCK v84; // rcx
  KSPIN_LOCK v85; // rax
  unsigned int v86; // edx
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // r13d
  char v90; // al
  char v91; // al
  unsigned __int32 v92; // r15d
  __int64 MaximumProcessorCount; // rdi
  unsigned __int64 v94; // r8
  __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  KSPIN_LOCK v97; // r10
  unsigned int v98; // r10d
  unsigned int v99; // r9d
  int v100; // r11d
  unsigned __int64 v101; // rsi
  __int64 v102; // rdx
  __int64 *v103; // r8
  signed __int64 v104; // r10
  __int64 v105; // r9
  __int64 v106; // rcx
  _QWORD *v107; // rax
  int v108; // r9d
  __int16 v109; // r11
  __int64 v110; // rdx
  __int64 v111; // r12
  __int64 v112; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v114; // rdx
  KSPIN_LOCK v115; // r15
  __int16 v116; // si
  char *v117; // rdi
  PKSPIN_LOCK v118; // rbx
  __int16 v119; // si
  PKSPIN_LOCK v120; // rbx
  unsigned int v121; // eax
  int NextExpirationTimerWheelTick; // ebx
  KSPIN_LOCK v123; // r10
  __int16 v124; // r8
  __int16 v125; // r9
  __int64 v126; // r11
  __int64 v127; // rdx
  __int64 *v128; // rcx
  KSPIN_LOCK v129; // rbx
  int v130; // eax
  signed __int32 v131; // ecx
  unsigned int *v132; // rax
  PVOID v133; // rbx
  unsigned int v134; // esi
  __int64 CompartmentUnderLock; // rsi
  __int16 v136; // r15
  unsigned __int16 v137; // dx
  int v138; // eax
  unsigned __int16 v139; // cx
  __int16 v140; // bx
  __int64 v141; // r11
  __int64 ConnectionTuple; // rsi
  KIRQL v143; // bl
  ADDRESS_FAMILY v144; // cx
  ADDRESS_FAMILY *v145; // r10
  UCHAR v146; // al
  int v147; // r8d
  __int64 v148; // r9
  __int64 v149; // r10
  unsigned int v150; // edx
  __int64 v151; // r8
  __int64 v152; // rax
  __int64 v153; // rbx
  KSPIN_LOCK v154; // r15
  unsigned __int64 v155; // rsi
  PRTL_DYNAMIC_HASH_TABLE *v156; // rdi
  PKSPIN_LOCK v157; // rbx
  __int16 v158; // si
  PKSPIN_LOCK v159; // rbx
  __int64 v160; // rax
  int v161; // ebx
  KSPIN_LOCK v162; // rax
  int v163; // r8d
  unsigned int v164; // eax
  KSPIN_LOCK v165; // r10
  ADDRESS_FAMILY v166; // bx
  ADDRESS_FAMILY v167; // r15
  int v168; // esi
  char *v169; // rdi
  UCHAR v170; // al
  int v171; // edx
  int v172; // ebx
  UCHAR v173; // al
  __int64 v174; // r9
  bool v175; // zf
  KSPIN_LOCK v176; // rcx
  __int64 v177; // rdx
  KSPIN_LOCK v178; // rax
  KSPIN_LOCK v179; // rax
  KSPIN_LOCK v180; // rcx
  KSPIN_LOCK v181; // rcx
  _QWORD *v182; // rdx
  __int64 v183; // r8
  KSPIN_LOCK v184; // rax
  _QWORD *v185; // rdi
  _QWORD *v186; // rsi
  unsigned __int64 v187; // r9
  _QWORD *v188; // rbx
  __int64 v189; // rdx
  int v190; // eax
  KSPIN_LOCK v191; // rax
  __int64 v192; // rcx
  KSPIN_LOCK v193; // rcx
  KSPIN_LOCK v194; // rax
  _QWORD *v196; // rdx
  KSPIN_LOCK v197; // rax
  KSPIN_LOCK v198; // rsi
  unsigned int v199; // eax
  ADDRESS_FAMILY v200; // r12
  KSPIN_LOCK v201; // r11
  ADDRESS_FAMILY v202; // bx
  int v203; // r15d
  char *v204; // rax
  __int64 v205; // rdi
  UCHAR v206; // al
  int v207; // edx
  int v208; // ebx
  UCHAR v209; // al
  __int64 v210; // rdx
  PKSPIN_LOCK v211; // rcx
  KSPIN_LOCK v212; // rcx
  char v213; // dl
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char v217; // [rsp+28h] [rbp-D8h]
  char v218; // [rsp+28h] [rbp-D8h]
  char v219; // [rsp+28h] [rbp-D8h]
  int v220; // [rsp+30h] [rbp-D0h]
  char v221; // [rsp+40h] [rbp-C0h]
  char v223; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v224; // [rsp+65h] [rbp-9Bh]
  char v225; // [rsp+66h] [rbp-9Ah] BYREF
  unsigned __int8 v226; // [rsp+67h] [rbp-99h]
  unsigned __int16 v227; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v228; // [rsp+70h] [rbp-90h]
  __int16 v229; // [rsp+78h] [rbp-88h] BYREF
  int v230; // [rsp+7Ch] [rbp-84h] BYREF
  int v231; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v232; // [rsp+84h] [rbp-7Ch]
  unsigned int v233; // [rsp+88h] [rbp-78h]
  int v234; // [rsp+8Ch] [rbp-74h]
  int v235; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-68h] BYREF
  __int64 v237; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *i; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _WORD Argument2[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v241; // [rsp+CCh] [rbp-34h]
  __int64 v242; // [rsp+D0h] [rbp-30h]
  __int64 v243; // [rsp+D8h] [rbp-28h]
  __int64 v244; // [rsp+E0h] [rbp-20h]
  __int16 v245; // [rsp+E8h] [rbp-18h]
  __int16 v246; // [rsp+EAh] [rbp-16h]
  int v247; // [rsp+ECh] [rbp-14h]
  int v248; // [rsp+F0h] [rbp-10h]
  int v249; // [rsp+F4h] [rbp-Ch]
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v252[6]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v253; // [rsp+190h] [rbp+90h]
  __int128 v254; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v255; // [rsp+1B0h] [rbp+B0h]
  __int128 v256; // [rsp+1C0h] [rbp+C0h]
  __int128 v257; // [rsp+1D0h] [rbp+D0h]
  __int128 v258; // [rsp+1E0h] [rbp+E0h]
  __int128 v259; // [rsp+1F0h] [rbp+F0h]
  __int64 v260; // [rsp+200h] [rbp+100h]
  _QWORD v261[2]; // [rsp+210h] [rbp+110h] BYREF
  int v262; // [rsp+220h] [rbp+120h]
  int v263; // [rsp+224h] [rbp+124h]
  int v264; // [rsp+228h] [rbp+128h]
  int v265; // [rsp+22Ch] [rbp+12Ch]
  __int128 v266; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v267; // [rsp+240h] [rbp+140h] BYREF
  __int64 v268; // [rsp+248h] [rbp+148h]
  unsigned int *v269; // [rsp+250h] [rbp+150h] BYREF
  __int64 v270; // [rsp+258h] [rbp+158h]
  __int128 v271; // [rsp+260h] [rbp+160h] BYREF
  KSPIN_LOCK v272; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v273; // [rsp+278h] [rbp+178h]
  int v274; // [rsp+27Ch] [rbp+17Ch]
  _QWORD v275[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v276[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v277[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v278[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v279[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _OWORD Src[3]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v281; // [rsp+300h] [rbp+200h]
  __int128 v282; // [rsp+310h] [rbp+210h]
  __int128 v283; // [rsp+320h] [rbp+220h]
  char v284[32]; // [rsp+330h] [rbp+230h] BYREF
  __int16 *v285; // [rsp+350h] [rbp+250h]
  __int64 v286; // [rsp+358h] [rbp+258h]
  _BYTE *v287; // [rsp+360h] [rbp+260h]
  __int64 v288; // [rsp+368h] [rbp+268h]
  _BYTE v289[192]; // [rsp+370h] [rbp+270h] BYREF

  v232 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  LODWORD(v228) = v4;
  v234 = a3;
  v226 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * (unsigned int)v4];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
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
      if ( (__int64)(v11[v17 + 5] - v15.QuadPart) > 0 )
        v15.QuadPart = v11[v17 + 5];
      v11[v14 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v17 + 11] - v16) <= 0 )
      {
        v11[v14 + 11] = v16;
      }
      else
      {
        v11[v14 + 11] = v11[v17 + 11];
        v16 = v11[v17 + 11];
      }
      v11[v14 + 8] = v13.QuadPart;
      v11[v14 + 14] = v10;
      v18 = *((_WORD *)v11 + 16) + 1;
      v11[2] = v16;
      v11[3] = v10;
      *((_WORD *)v11 + 16) = v18 % 3u;
    }
    v9 = v11[2];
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
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v270 = 0LL;
        if ( (byte_1C0208D81 & 2) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v24 = *((_QWORD *)SpinLock + 91);
          v25 = ProcessId;
          v270 = 0LL;
          v269 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v269,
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
    if ( (byte_1C0208D81 & 2) != 0 )
    {
      if ( (v19 & 0x10) != 0 )
        v29 = 23;
      else
        v29 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v30 = SOCKADDR_SIZE(v29);
      v32 >>= 4;
      LOBYTE(v32) = v32 & 1;
      v27 = v30;
      v28 = InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v32, *v31, *((_WORD *)SpinLock + 56));
      v5 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (SpinLock[29] & 0x10) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             *((_WORD *)SpinLock + 57));
      if ( dword_1C0200D24 == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (v271 = 0LL, (byte_1C0208D81 & 2) != 0) )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
          v34 = *((_QWORD *)SpinLock + 91);
          v35 = v33;
          v271 = (unsigned __int64)SpinLock;
          v36 = PsGetProcessStartKey(v34);
          v221 = v35;
          v37 = a2;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v271,
            v27,
            v28,
            v27,
            (__int64)v5,
            a2,
            v221,
            0,
            (char)SpinLock,
            v36);
        }
        else
        {
          v37 = a2;
        }
        v22 = 23LL;
LABEL_33:
        if ( !a4 || v37 >= 0 )
          goto LABEL_37;
        if ( (_BYTE)v27 )
        {
          TcpRecentFailureTrace(
            (unsigned __int8)v27,
            v28,
            (unsigned __int8)v27,
            v5,
            *((_QWORD *)SpinLock + 91),
            v37,
            SpinLock[27],
            a4);
LABEL_37:
          v38 = a2;
LABEL_38:
          if ( (*((_BYTE *)SpinLock + 686) & 2) != 0 && (SpinLock[29] & 1) != 0 )
          {
            v39 = *((_WORD *)SpinLock + 61);
            v40 = v39 & 0x1F;
            if ( (v39 & 0x1F) != 0 && v40 != 19 )
            {
              v265 = 0;
              v237 = 0LL;
              switch ( v40 )
              {
                case 21:
                  v264 = 1;
                  v41 = -1073741823;
                  break;
                case 22:
                  v264 = 7;
                  v41 = -1073741823;
                  break;
                case 16:
                  v41 = -1073741823;
                  v264 = 2;
                  break;
                case 18:
                  v264 = 3;
                  v41 = -1073741823;
                  break;
                default:
                  if ( v38 == -1073741643 )
                  {
                    v264 = 4;
                    v41 = -1073741823;
                  }
                  else if ( *((_QWORD *)SpinLock + 49) )
                  {
                    if ( v38 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                    {
                      v264 = 6;
                      v41 = -1073741823;
                    }
                    else
                    {
                      v264 = 0;
                      v41 = 0;
                      if ( v40 != 7 )
                        v41 = -1073741267;
                    }
                  }
                  else
                  {
                    v264 = 5;
                    v41 = -1073741823;
                  }
                  break;
              }
              if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 1) != 0 )
              {
                v217 = *((_QWORD *)SpinLock + 49);
                v277[1] = 0LL;
                v277[0] = SpinLock;
                McTemplateK0pqxqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  5,
                  (unsigned int)v277,
                  (_DWORD)SpinLock,
                  v39 & 0x1F,
                  v217,
                  v38,
                  v41);
              }
              v261[1] = *((_QWORD *)SpinLock + 49);
              v80 = *((_WORD *)SpinLock + 61) & 0x1F;
              v262 = v38;
              v263 = v80;
              KeQuerySystemTimePrecise(&v237);
              v81 = *((_QWORD *)SpinLock + 3);
              v82 = *((_QWORD *)SpinLock + 2);
              v261[0] = (v237 - *((_QWORD *)SpinLock + 93)) / 10000;
              v83 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v82 + 48) + 304LL);
              if ( v83 )
                v83(v81, 0LL, v41, v261);
            }
          }
          v84 = *((_QWORD *)SpinLock + 2);
          v85 = *((_QWORD *)SpinLock + 3);
          v86 = SpinLock[150];
          v255 = 0LL;
          v87 = v86 >> 3;
          v254 = v85;
          v88 = *(_QWORD *)(v84 + 48);
          v256 = 0LL;
          v260 = 0LL;
          v257 = 0LL;
          LODWORD(v255) = 1;
          v258 = 0LL;
          DWORD1(v255) = v87;
          v259 = 0LL;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, __int64))(v88 + 88))(&v254, v87, 0LL, v22);
          v4 = (unsigned int)v228;
LABEL_157:
          *((_WORD *)SpinLock + 60) |= 2u;
          v89 = SpinLock[27];
          if ( dword_1C0200D24 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && (byte_1C0208D81 & 4) != 0 )
          {
            v218 = SpinLock[32];
            v278[1] = 0LL;
            v278[0] = SpinLock;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v19,
              (unsigned int)v278,
              v89,
              0,
              v218,
              (char)SpinLock);
          }
          SpinLock[27] = 0;
          if ( byte_1C0208D87 < 0
            || !TcpipIsServerSKU
            && ((unsigned int)dword_1C0200D50 <= 0x10
             || ((v19 = 0x200000000000LL, (qword_1C0200D60 & 0x200000000000LL) == 0)
              || (qword_1C0200D68 & 0x200000000000LL) != qword_1C0200D68
               ? (v90 = 0)
               : (v90 = 1),
                 !v90)
              ? (v91 = 0)
              : (v91 = 1),
                v91) )
          {
            TcpTraceConnectionSummary(SpinLock, v19, v21, v22);
          }
          v92 = dword_1C0208F48;
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          v95 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24 * v4;
          ++*((_QWORD *)P + v95);
          v96 = (unsigned __int64)qword_1C0209030;
          v97 = SpinLock[170] & 7;
          if ( qword_1C0209030 )
          {
            if ( TcpCongestionAlgorithmHistogram )
            {
              if ( TcpCongestionAlgorithmHistogram == 1 )
              {
                v94 = (unsigned int)dword_1C0209028;
                if ( dword_1C020902C >= (unsigned int)dword_1C0209028 )
                {
                  if ( (unsigned int)v97 >= dword_1C0209028 )
                  {
                    if ( (unsigned int)v97 < dword_1C020902C )
                    {
                      v98 = v97 - dword_1C0209028;
                      v99 = 0;
                      v100 = 60;
                      v101 = ((unsigned __int16)word_1C0209024 - 2LL)
                           * ((unsigned __int16)word_1C0209024 - 2LL)
                           * ((unsigned __int16)word_1C0209024 - 2LL)
                           * ((unsigned __int16)word_1C0209024 - 2LL)
                           * ((unsigned __int16)word_1C0209024 - 2LL)
                           * (unsigned __int64)v98
                           / (unsigned int)(dword_1C020902C - dword_1C0209028);
                      do
                      {
                        v99 = 2 * v99 + 1;
                        v94 = v99 * v99 * v99 * v99 * (unsigned __int64)v99;
                        v96 = v101 >> v100;
                        if ( v94 > v101 >> v100 )
                          --v99;
                        v100 -= 5;
                      }
                      while ( v100 >= 0 );
                      if ( v99 <= v98 )
                        v98 = v99;
                      ++*((_DWORD *)qword_1C0209030 + v98 + 1);
                    }
                    else
                    {
                      ++*((_DWORD *)qword_1C0209030 + (unsigned __int16)word_1C0209024 - 1);
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)qword_1C0209030;
                  }
                }
              }
            }
            else if ( (unsigned int)v97 < (unsigned __int16)word_1C0209024 )
            {
              ++*((_DWORD *)qword_1C0209030 + v97);
            }
          }
          if ( (unsigned int)v20 > v92 && v92 == _InterlockedCompareExchange(&dword_1C0208F48, v20 + 7200000, v92) )
          {
            memset(v289, 0, sizeof(v289));
            v103 = (__int64 *)v289;
            v104 = (_BYTE *)P - v289;
            v105 = 24LL;
            do
            {
              if ( (_DWORD)MaximumProcessorCount )
              {
                v106 = *v103;
                v107 = (__int64 *)((char *)v103 + v104);
                v102 = MaximumProcessorCount;
                do
                {
                  v106 += *v107;
                  *v107 = 0LL;
                  v107 += 24;
                  --v102;
                }
                while ( v102 );
                *v103 = v106;
              }
              ++v103;
              --v105;
            }
            while ( v105 );
            if ( (unsigned int)dword_1C0200D50 > 5 && tlgKeywordOn((__int64)&dword_1C0200D50, 0x400000000000LL) )
            {
              v229 = v109;
              v285 = &v229;
              v286 = 2LL;
              v287 = v289;
              v288 = 192LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C0200D50,
                (int)&dword_1C01D007E,
                0,
                v108,
                4u,
                (PEVENT_DATA_DESCRIPTOR)v284);
            }
            NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v102, "TcpCongestionAlgorithm");
            NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v110, "TcpConnectionSetupTime");
          }
          v111 = 192 * v4;
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v111 + 136) += *((_QWORD *)SpinLock + 34);
          v112 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
          *(_QWORD *)(v112 + v111 + 144) += SpinLock[250];
          if ( *((char *)SpinLock + 690) < 0 )
          {
            if ( !*((_QWORD *)SpinLock + 42) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v112, v96, v94) )
              KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
            BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
            LOBYTE(v114) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v114, BindingHandleByTcb);
            *((_WORD *)SpinLock + 345) &= ~0x80u;
          }
          v115 = *((_QWORD *)SpinLock + 7);
          v116 = PartitionCount;
          v117 = (char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount);
          v118 = *(PKSPIN_LOCK *)v117;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v117, &LockHandle);
          while ( *((_DWORD *)v118 + 2) )
            ;
          if ( v116 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v119 = PartitionCount;
              v117 = (char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount);
              v120 = *(PKSPIN_LOCK *)v117;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v117, &LockHandle);
              while ( *((_DWORD *)v120 + 2) )
                ;
            }
            while ( v119 != PartitionCount );
          }
          v121 = SpinLock[29];
          if ( (v121 & 4) != 0 )
          {
            v223 = 0;
            if ( (v121 & 8) != 0 )
            {
              SpinLock[29] = v121 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v117 + 8), SpinLock + 258, &v223);
              if ( v223 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v117 + 8));
                if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v117 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v117 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v117, NextExpirationTimerWheelTick);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            v123 = *((_QWORD *)SpinLock + 3);
            v124 = *((_WORD *)SpinLock + 56);
            v125 = *((_WORD *)SpinLock + 57);
            v126 = *(_QWORD *)v123;
            v127 = *(_QWORD *)(v123 + 16);
            Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v128 = *(__int64 **)(v126 + 16);
            v241 = v89 + 1;
            Argument2[1] = 0;
            v242 = 1LL;
            v243 = *v128;
            v244 = v127;
            v245 = v124;
            v246 = v125;
            v247 = *((_DWORD *)v128 + 2);
            v248 = *(_DWORD *)(v123 + 8);
            v249 = *(_DWORD *)(*(_QWORD *)(v126 + 8) + 8LL);
            ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
            SpinLock[29] &= ~4u;
            v252[5] = 0LL;
            v253 = 0LL;
            RtlRemoveEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v117 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
              0LL);
            if ( (SpinLock[173] & 0x10) != 0 )
              TcpDropSynRcvdFromPartition(v117, (SpinLock[173] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
            v129 = *((_QWORD *)SpinLock + 95);
            if ( v129 )
            {
              v130 = *(_DWORD *)(v129 + 32);
              memset(&v251, 0, sizeof(v251));
              if ( (v130 & 4) != 0 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v129 + 320) + 24LL) + 36LL));
              if ( (unsigned int)AleNotifyEndpointDeactivate(v129, SpinLock, 3LL) != 259 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v129, &v251);
                while ( *(_DWORD *)(v129 + 8) )
                  ;
                v228 = (volatile signed __int32 *)(v129 + 104);
                while ( 1 )
                {
                  v131 = *v228;
                  if ( (*v228 & 1) == 0 )
                    break;
                  if ( v131 == _InterlockedCompareExchange(v228, v131 & 0xFFFFFFFE, v131) )
                  {
                    if ( (v131 & 0xFFFFFFFE) < 4 )
                      (*((void (__fastcall **)(_QWORD))v228 + 2))(*((_QWORD *)v228 + 1));
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v251);
              }
            }
            v132 = (unsigned int *)*((_QWORD *)SpinLock + 123);
            v133 = TcpCompartmentSet;
            memset(v252, 0, 80);
            v224 = 0;
            v134 = *v132;
            v233 = 0;
            if ( v134 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v133, v134, 0LL);
              RtlReleaseScalableReadLock(v133, v233, v224);
            }
            v136 = *((_WORD *)SpinLock + 56);
            v137 = __ROR2__(v136, 8);
            v138 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
            v139 = __ROR2__(v138, 8);
            if ( v139 && v137 >= v139 && v137 <= (unsigned __int16)(v139 + HIWORD(v138) - 1) )
            {
              v140 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              INETADDR_SETSOCKADDR(
                v140,
                (__int64)&v252[3] + 4,
                *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                0,
                *((_WORD *)SpinLock + 57));
              INETADDR_SETSOCKADDR(v140, (__int64)&v252[1] + 8, **(__int128 ***)(*(_QWORD *)v141 + 16LL), 0, v136);
              ConnectionTuple = TcpFindConnectionTuple(v117, v252, *((_QWORD *)SpinLock + 7));
              v143 = KfRaiseIrql(2u);
              if ( dword_1C0200D24 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
                && (byte_1C0208D88 & 0x20) != 0 )
              {
                v144 = *(_WORD *)(ConnectionTuple + 52);
                v279[1] = 0LL;
                v279[0] = SpinLock;
                SOCKADDR_SIZE(v144);
                v146 = SOCKADDR_SIZE(*v145);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                  (unsigned int)v279,
                  (_DWORD)SpinLock,
                  v146,
                  v149,
                  v147,
                  v148,
                  0,
                  0);
              }
              KeLowerIrql(v143);
              RtlRemoveEntryHashTable(
                (PRTL_DYNAMIC_HASH_TABLE)(v117 + 24),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
                0LL);
              v150 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
              v151 = *((_QWORD *)TcpConnectionTuplePool + 4);
              v152 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
              if ( v150 < *(_DWORD *)TcpConnectionTuplePool )
                v152 = v150;
              v153 = *(_QWORD *)(v151 + 8 * v152);
              if ( !*(_BYTE *)(v153 + 112) )
                PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v151 + 8 * v152));
              ++*(_DWORD *)(v153 + 28);
              if ( ExQueryDepthSList((PSLIST_HEADER)v153) < *(_WORD *)(v153 + 16) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v153, (PSLIST_ENTRY)ConnectionTuple);
              }
              else
              {
                ++*(_DWORD *)(v153 + 32);
                (*(void (__fastcall **)(__int64, __int64))(v153 + 56))(ConnectionTuple, v153);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v154 = *((_QWORD *)SpinLock + 10);
            v155 = (unsigned __int16)PartitionCount;
            SpinLock[29] &= ~4u;
            memset(&v250, 0, sizeof(v250));
            v156 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v154 % v155));
            v157 = (PKSPIN_LOCK)*v156;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v156)->Flags, &v250);
            while ( *((_DWORD *)v157 + 2) )
              ;
            if ( (_WORD)v155 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
                v158 = PartitionCount;
                v156 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                 + 192 * (v154 % (unsigned __int16)PartitionCount));
                v159 = (PKSPIN_LOCK)*v156;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v156)->Flags, &v250);
                while ( *((_DWORD *)v159 + 2) )
                  ;
              }
              while ( v158 != PartitionCount );
            }
            RtlRemoveEntryHashTable(v156[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
            LODWORD(v160) = HIDWORD(KeGetPcr()[1].LockArray);
            --*(_DWORD *)(192 * v160 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 68);
          }
          else
          {
            v225 = 0;
            if ( (v121 & 8) != 0 )
            {
              SpinLock[29] = v121 & 0xFFFFFFF7;
              RtlCleanupTimerWheelEntry(*((_QWORD *)v117 + 8), SpinLock + 258, &v225);
              if ( v225 )
              {
                v161 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v117 + 8));
                if ( !v161 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v117 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v117 + 8));
                TcpPartitionUpdateNextExpirationTick((__int64)v117, v161);
              }
              if ( !SpinLock[26] )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb((__int64)SpinLock);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v162 = SpinLock[173];
          if ( (v162 & 8) == 0 && v89 >= 3 )
          {
            v163 = a2;
            if ( v89 == 10 || (v162 = a2 + 0x80000000, (v162 & 0x80000000) != 0LL) || a2 == -1073741299 )
            {
LABEL_289:
              if ( (*((_BYTE *)SpinLock + 690) & 4) != 0 )
              {
                v162 = *((_QWORD *)SpinLock + 97);
                if ( v162 )
                {
                  v162 = *(_QWORD *)(v162 + 8);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v162 + 24) + 144LL));
                }
              }
              if ( v89 )
              {
                v175 = v89 == 4;
                if ( v89 < 4 )
                {
                  LODWORD(v162) = HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(192 * v162 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                  v226 = SpinLock[30] & 1;
                  if ( (SpinLock[29] & 1) != 0 )
                  {
                    if ( *((_QWORD *)SpinLock + 71) )
                      TcpCreateAndConnectTcbComplete(SpinLock, v163);
                  }
                  else if ( v89 == 3 )
                  {
                    if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
                    {
                      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                      {
                        v176 = *((_QWORD *)SpinLock + 88);
                        v274 = 0;
                        v272 = *((_QWORD *)SpinLock + 69);
                        v273 = SpinLock[140];
                        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v176 + 208) + 24LL))(
                          *(_QWORD *)(v176 + 216),
                          &v272);
                        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                      }
                      *((_WORD *)SpinLock + 345) &= ~0x400u;
                    }
                    *((_QWORD *)SpinLock + 69) = 0LL;
                  }
LABEL_307:
                  if ( (v234 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v179 = *((_QWORD *)SpinLock + 11);
                    v180 = *((_QWORD *)SpinLock + 12);
                    v235 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v179 + 8))(v180, &v235);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v181 = *((_QWORD *)SpinLock + 43);
                  v182 = &i;
                  v183 = 0LL;
                  for ( i = 0LL; v181; v181 = *((_QWORD *)SpinLock + 43) )
                  {
                    *((_QWORD *)SpinLock + 43) = *(_QWORD *)v181;
                    *(_DWORD *)(v181 + 56) = a2;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v181 + 60), 0xFFFFFFFF) == 1 )
                    {
                      *v182 = v181;
                      v182 = (_QWORD *)v181;
                    }
                  }
                  *v182 = 0LL;
                  v184 = *((_QWORD *)SpinLock + 2);
                  v185 = i;
                  *((_QWORD *)SpinLock + 44) = 0LL;
                  *(_QWORD *)(*(_QWORD *)(v184 + 128) + v111 + 80) -= *((_QWORD *)SpinLock + 42);
                  LODWORD(v184) = SpinLock[31];
                  *((_QWORD *)SpinLock + 42) = 0LL;
                  SpinLock[32] = v184;
                  *((_QWORD *)SpinLock + 45) = 0LL;
                  if ( v185 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    do
                    {
                      v186 = v185 + 10;
                      v187 = v185[10];
                      v188 = v185;
                      v185 = (_QWORD *)*v185;
                      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v187 + 690) & 0x200) != 0) )
                      {
                        v266 = 0LL;
                        if ( (byte_1C0208D82 & 4) != 0 )
                        {
                          v220 = *((_DWORD *)v188 + 23);
                          v219 = *((_BYTE *)v188 + 64) - *((_BYTE *)v188 + 24);
                          v266 = v187;
                          McTemplateK0pzqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SEND_COMPLETE,
                            (unsigned int)&v266,
                            v187,
                            (__int64)L"normal",
                            v219,
                            v220);
                        }
                      }
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v188[5])(
                        v188[6],
                        *((unsigned int *)v188 + 14),
                        v188[8] - v188[3],
                        v187);
                      v189 = *v186;
                      if ( !*(_DWORD *)(*v186 + 104LL) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v189 + 104), 0xFFFFFFFF) == 1 )
                      {
                        v190 = *(_DWORD *)(v189 + 116);
                        if ( ((v190 & 0x40000000) == 0 || (v190 & 1) != 0) && KeGetCurrentIrql() )
                        {
                          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v189 + 584);
                        }
                        else
                        {
                          *(_QWORD *)(v189 + 584) = 0LL;
                          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v189 + 584));
                        }
                      }
                      FsbFree(v188);
                    }
                    while ( v185 );
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  v191 = *((_QWORD *)SpinLock + 68);
                  if ( v191 )
                    v192 = *(_QWORD *)(v191 + 24);
                  else
                    v192 = 0LL;
                  v193 = *((_QWORD *)SpinLock + 58) + v192;
                  if ( v193 )
                  {
                    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  if ( *((_QWORD *)SpinLock + 56) || (v194 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v194 + 8) )
                    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
                  v196 = (_QWORD *)*((_QWORD *)SpinLock + 100);
                  if ( v196 )
                  {
                    v193 = v196[3];
                    v196 += 3;
                    if ( v193 )
                    {
                      do
                      {
                        *v196 = *(_QWORD *)v193;
                        FsbFree(v193);
                        v197 = *((_QWORD *)SpinLock + 100);
                        v193 = *(_QWORD *)(v197 + 24);
                        v196 = (_QWORD *)(v197 + 24);
                      }
                      while ( v193 );
                      *(_DWORD *)(v197 + 32) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 36LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 40LL) = 0;
                      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 48LL) = 0;
                      v193 = *((_QWORD *)SpinLock + 100);
                      *(_DWORD *)(v193 + 52) = SpinLock[31];
                    }
                    if ( dword_1C0200D24 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v193 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0208D82 & 8) != 0 )
                        {
                          BugCheckParameter4 = SpinLock[31];
                          v275[1] = 0LL;
                          v275[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_SACK,
                            (unsigned int)v275,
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
                    if ( dword_1C0200D24 == 1 )
                    {
                      if ( !TcpipTraceFiltersExist || (v193 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                      {
                        if ( (byte_1C0208D82 & 0x40) != 0 )
                        {
                          BugCheckParameter4a = SpinLock[31];
                          v276[1] = 0LL;
                          v276[0] = SpinLock;
                          McTemplateK0pqqzq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_FLUSH_REASSEMBLY,
                            (unsigned int)v276,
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
                    if ( v89 == 6 || v89 <= 2 || v89 >= 10 )
                      MicrosoftTelemetryAssertTriggeredNoArgsKM(v193, v196, v183);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, a2);
                  }
                  v198 = *((_QWORD *)SpinLock + 72);
                  if ( v198 )
                  {
                    *((_QWORD *)SpinLock + 72) = 0LL;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                    {
                      v268 = 0LL;
                      if ( (byte_1C0208D81 & 2) != 0 )
                      {
                        v199 = SpinLock[29];
                        v200 = 23;
                        v201 = *((_QWORD *)SpinLock + 2);
                        v202 = 23;
                        if ( (v199 & 0x10) == 0 )
                          v202 = *(_WORD *)(v201 + 24);
                        v203 = SpinLock[29] & 0x10;
                        if ( (v199 & 0x10) == 0 )
                        {
                          v201 = *((_QWORD *)SpinLock + 2);
                          v200 = *(_WORD *)(v201 + 24);
                        }
                        v204 = InetFormatSockAddrAtDispatchLevel(
                                 *(_WORD *)(v201 + 24),
                                 (SpinLock[29] & 0x10) != 0,
                                 1,
                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                                 *((_WORD *)SpinLock + 57));
                        v267 = SpinLock;
                        v268 = 0LL;
                        v205 = (__int64)v204;
                        v206 = SOCKADDR_SIZE(v202);
                        LOBYTE(v207) = v203 != 0;
                        v208 = v206;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 2),
                          v207,
                          **((_QWORD **)SpinLock + 3),
                          *((_WORD *)SpinLock + 56));
                        v209 = SOCKADDR_SIZE(v200);
                        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                          (unsigned int)&v267,
                          v209,
                          v210,
                          v208,
                          v205,
                          0,
                          0,
                          0,
                          (char)SpinLock,
                          0);
                      }
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v198)(*(_QWORD *)(v198 + 8), 0LL, 0LL);
                    FsbFree(v198);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                  return v226;
                }
              }
              else
              {
                v175 = 0;
              }
              if ( v175 || v89 == 7 )
              {
                LODWORD(v162) = HIDWORD(KeGetPcr()[1].LockArray);
                v177 = 3 * v162;
                v178 = *((_QWORD *)SpinLock + 2);
                --*(_DWORD *)((v177 << 6) + *(_QWORD *)(v178 + 128) + 16);
                LODWORD(v178) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v178 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
              }
              goto LABEL_307;
            }
            if ( (byte_1C0208D81 & 8) != 0 && dword_1C0200D24 == 1 )
            {
              v164 = SpinLock[29];
              v165 = *((_QWORD *)SpinLock + 2);
              v166 = 23;
              if ( (v164 & 0x10) == 0 )
                v166 = *(_WORD *)(v165 + 24);
              v167 = 23;
              v168 = SpinLock[29] & 0x10;
              if ( (v164 & 0x10) == 0 )
                v167 = *(_WORD *)(v165 + 24);
              v169 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v165 + 24),
                       (SpinLock[29] & 0x10) != 0,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v170 = SOCKADDR_SIZE(v166);
              LOBYTE(v171) = v168 != 0;
              v172 = v170;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v171,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v173 = SOCKADDR_SIZE(v167);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RST_SEND,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)SpinLock,
                6,
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v173,
                v174,
                v172,
                (__int64)v169,
                10);
            }
            TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v163 = a2;
          goto LABEL_289;
        }
        v42 = SpinLock[29];
        v43 = 23;
        v44 = *((_QWORD *)SpinLock + 2);
        v45 = v42 & 0x10;
        if ( (v42 & 0x10) == 0 )
          v43 = *(_WORD *)(v44 + 24);
        v46 = v42 & 0x10;
        if ( (v42 & 0x10) != 0 )
          v227 = 23;
        else
          v227 = *(_WORD *)(v44 + 24);
        v47 = *(unsigned __int16 *)(v44 + 24);
        v48 = 14;
        v49 = *((_QWORD *)SpinLock + 3);
        v50 = *((_WORD *)SpinLock + 57);
        v51 = *(_DWORD *)(v49 + 8);
        v52 = *(__int128 **)(v49 + 16);
        v53 = (char *)InetSockAddrStorage + 256 * HIDWORD(KeGetPcr()[1].LockArray) + 128;
        if ( v45 )
          LOWORD(v47) = 23;
        if ( (_WORD)v47 != 23 )
        {
          *((_DWORD *)v53 + 1) = *(_DWORD *)v52;
          *(_WORD *)v53 = 2;
          *((_WORD *)v53 + 1) = v50;
          *((_QWORD *)v53 + 1) = 0LL;
          goto LABEL_82;
        }
        *(_WORD *)v53 = 23;
        *((_WORD *)v53 + 1) = v50;
        *((_DWORD *)v53 + 1) = 0;
        if ( !v45 )
        {
          v58 = *v52;
          *((_DWORD *)v53 + 6) = v51;
          *(_OWORD *)(v53 + 8) = v58;
          if ( v53[8] != -1 )
            Ipv6UnicastAddressScope(v53 + 8, v47, v52, 23LL);
          if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v53 + 8)) || v59 == 14 )
          {
            *((_DWORD *)v53 + 6) = 0;
            v60 = 0;
          }
          if ( v60 >> 28 == v59 )
            *((_DWORD *)v53 + 6) = v60 & 0xFFFFFFF;
LABEL_82:
          if ( v43 >= 0x23u )
            v61 = 0;
          else
            v61 = sockaddr_size[v43];
          v62 = *((_QWORD *)SpinLock + 2);
          v63 = *((_WORD *)SpinLock + 56);
          v64 = **((_QWORD **)SpinLock + 3);
          v65 = *(unsigned __int16 *)(v62 + 24);
          if ( v64 )
          {
            v68 = *(_QWORD *)(v64 + 16);
            v67 = *(_BYTE **)v68;
            v66 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v68 + 8);
          }
          else
          {
            v66 = scopeid_unspecified.0;
            v67 = &in6addr_any;
            if ( (_WORD)v65 != 23 )
              v67 = &in4addr_any;
          }
          v69 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v46 )
            LOWORD(v65) = 23;
          if ( (_WORD)v65 != 23 )
          {
            *((_DWORD *)v69 + 1) = *(_DWORD *)v67;
            *(_WORD *)v69 = 2;
            *((_WORD *)v69 + 1) = v63;
            *((_QWORD *)v69 + 1) = 0LL;
LABEL_123:
            if ( v227 >= 0x23u )
              v76 = 0;
            else
              v76 = sockaddr_size[v227];
            v77 = SpinLock[27];
            v78 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
            memset(Src, 0, sizeof(Src));
            v281 = 0LL;
            v282 = 0LL;
            v283 = 0LL;
            if ( v76 )
              memmove(Src, v69, v76);
            if ( v61 )
              memmove((char *)&Src[1] + 12, v53, v61);
            v38 = a2;
            DWORD2(v281) = a2;
            *((_QWORD *)&v283 + 1) = __PAIR64__(v232, v77);
            *(_QWORD *)&v282 = MEMORY[0xFFFFF78000000014];
            if ( v78 )
            {
              DWORD2(v282) = (unsigned int)PsGetProcessId(v78);
              *(_QWORD *)&v283 = PsGetProcessStartKey(v78);
            }
            else
            {
              DWORD2(v282) = -1;
              *(_QWORD *)&v283 = -1LL;
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
              ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
            v79 = TcpFailureTraceRingBuffer;
            memmove(
              (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                     + *(_DWORD *)TcpFailureTraceRingBuffer
                     * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                    + 1)
                                                                                  - 1))),
              Src,
              *(unsigned int *)TcpFailureTraceRingBuffer);
            ++v79[2];
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
            goto LABEL_38;
          }
          *(_WORD *)v69 = 23;
          *((_WORD *)v69 + 1) = v63;
          *((_DWORD *)v69 + 1) = 0;
          if ( !v46 )
          {
            v73 = *(_OWORD *)v67;
            *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
            *(_OWORD *)(v69 + 8) = v73;
            if ( v69[8] != -1 )
              Ipv6UnicastAddressScope(v69 + 8, v62, v65, v69);
            if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v69 + 8)) || v74 == 14 )
            {
              *((_DWORD *)v69 + 6) = 0;
              v75 = 0;
            }
            if ( v75 >> 28 == v74 )
              *((_DWORD *)v69 + 6) = v75 & 0xFFFFFFF;
            goto LABEL_123;
          }
          *(IN6_ADDR *)(v69 + 8) = in6addr_v4mappedprefix;
          v69[20] = *v67;
          v69[21] = v67[1];
          v69[22] = v67[2];
          v69[23] = v67[3];
          *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
          v70 = *(_DWORD *)v67;
          v231 = v70;
          if ( v70 != -1 )
          {
            v71 = v70;
            if ( (v70 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v231 & 3) != 0 )
                v71 = v70;
              if ( (v71 & 0xFFFFFF) != 0xE0 )
              {
                if ( (_WORD)v71 == 0xFFEF )
                {
                  v48 = 4;
                }
                else if ( (_BYTE)v71 == 0xEF )
                {
                  v48 = 5;
                }
                goto LABEL_109;
              }
            }
            else
            {
              if ( ((unsigned __int8)&v231 & 3) != 0 )
                LOWORD(v71) = v70;
              if ( (_WORD)v71 != 0xFEA9 && (_BYTE)v71 != 127 )
                goto LABEL_109;
            }
          }
          v48 = 2;
LABEL_109:
          if ( (_BYTE)v70 == 127 || v48 == 14 )
          {
            *((_DWORD *)v69 + 6) = 0;
            v72 = 0;
          }
          else
          {
            v72 = v66;
          }
          if ( *(unsigned int *)&v72 >> 28 == v48 )
            *((_DWORD *)v69 + 6) = *(_DWORD *)&v72 & 0xFFFFFFF;
          goto LABEL_123;
        }
        *(IN6_ADDR *)(v53 + 8) = in6addr_v4mappedprefix;
        v53[20] = *(_BYTE *)v52;
        v53[21] = *((_BYTE *)v52 + 1);
        v53[22] = *((_BYTE *)v52 + 2);
        v53[23] = *((_BYTE *)v52 + 3);
        *((_DWORD *)v53 + 6) = v51;
        v54 = *(_DWORD *)v52;
        v230 = v54;
        if ( v54 != -1 )
        {
          v55 = v54;
          if ( (v54 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v230 & 3) != 0 )
              v55 = v54;
            if ( (v55 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v55 == 0xFFEF )
              {
                v56 = 4;
              }
              else
              {
                v175 = (_BYTE)v55 == 0xEF;
                v56 = 14;
                if ( v175 )
                  v56 = 5;
              }
              goto LABEL_68;
            }
          }
          else
          {
            if ( ((unsigned __int8)&v230 & 3) != 0 )
              LOWORD(v55) = v54;
            if ( (_WORD)v55 != 0xFEA9 )
            {
              v175 = (_BYTE)v55 == 127;
              v56 = 14;
              if ( !v175 )
                goto LABEL_68;
            }
          }
        }
        v56 = 2;
LABEL_68:
        if ( (_BYTE)v54 == 127 || v56 == 14 )
        {
          *((_DWORD *)v53 + 6) = 0;
          v57 = 0;
        }
        else
        {
          v57 = v51;
        }
        if ( v57 >> 28 == v56 )
          *((_DWORD *)v53 + 6) = v57 & 0xFFFFFFF;
        goto LABEL_82;
      }
      v22 = 23LL;
    }
    v37 = a2;
    goto LABEL_33;
  }
  v211 = (PKSPIN_LOCK)(SpinLock + 110);
  if ( (v19 & 0x200000) == 0 )
    v211 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v212 = *v211;
  v213 = *(_BYTE *)v212;
  if ( (*(_BYTE *)v212 & 1) == 0 )
  {
    *(_DWORD *)(v212 + 4) = a2;
    *(_BYTE *)v212 = v213 | 1;
    *(_DWORD *)(v212 + 16) = a4;
  }
  return v226;
}
