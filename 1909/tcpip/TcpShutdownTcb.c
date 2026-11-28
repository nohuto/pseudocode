/*
 * XREFs of TcpShutdownTcb @ 0x1C0049300
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1C003A624 (TcpAllowFin.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C0066E30 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     TraceLoggingProviderEnabled @ 0x1C0002378 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     TcpFlushRequestReceive @ 0x1C003B0FC (TcpFlushRequestReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004B2DC (AleNotifyEndpointDeactivate.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDisconnectTcbComplete @ 0x1C0050804 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0066D94 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0067090 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00B252C (TcpRecentFailureTrace.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C5FFC (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C01362F0 (McTemplateK0pqqqbr3qbr5q.c)
 *     McTemplateK0pqqzq @ 0x1C01369D8 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     McTemplateK0pqxqq @ 0x1C0138F94 (McTemplateK0pqxqq.c)
 *     McTemplateK0qqqp @ 0x1C013988C (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B2AC (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C013B454 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     TcpFlushTcbInput @ 0x1C014B6E0 (TcpFlushTcbInput.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, unsigned int a2, int a3, unsigned int a4)
{
  __int64 v5; // r12
  unsigned int LockArray_high; // r15d
  unsigned int v7; // esi
  int v8; // edi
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
  ADDRESS_FAMILY v22; // cx
  __int64 v23; // r9
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v25; // rcx
  char v26; // di
  char ProcessStartKey; // al
  UCHAR v28; // r15
  __int64 v29; // r13
  _QWORD *v30; // r8
  unsigned int v31; // edx
  __int64 v32; // rdx
  unsigned __int8 v33; // al
  KSPIN_LOCK v34; // rcx
  char v35; // di
  char v36; // al
  KSPIN_LOCK v37; // r15
  __int16 v38; // dx
  __int16 v39; // ax
  unsigned int v40; // edi
  unsigned int v41; // eax
  unsigned __int16 v42; // di
  KSPIN_LOCK v43; // rdx
  int v44; // r9d
  int v45; // r15d
  __int16 v46; // r8
  KSPIN_LOCK v47; // rcx
  __int16 v48; // r11
  int v49; // eax
  __int128 *v50; // r10
  _WORD *v51; // r12
  int v52; // esi
  _QWORD *v53; // rdx
  int v54; // eax
  int v55; // ecx
  unsigned int v56; // edx
  __int128 v57; // xmm0
  char v58; // r10
  __int128 *v59; // r8
  __int16 v60; // r9
  char v61; // cl
  UCHAR v62; // r13
  __int16 v63; // r10
  __int64 v64; // rax
  __int16 v65; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v66; // eax
  _BYTE *v67; // r8
  __int64 v68; // rax
  char *v69; // rdi
  _QWORD *v70; // rdx
  int v71; // eax
  unsigned int v72; // ecx
  __int128 v73; // xmm0
  char v74; // r10
  __int128 *v75; // r8
  __int16 v76; // r9
  char v77; // cl
  UCHAR v78; // si
  unsigned int v79; // r12d
  struct _KPROCESS *v80; // r15
  _DWORD *v81; // rdi
  int v82; // eax
  KSPIN_LOCK v83; // rcx
  void (__fastcall *v84)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  KSPIN_LOCK v85; // rdi
  unsigned int v86; // esi
  __int64 v87; // rax
  int v88; // r13d
  unsigned __int32 v89; // edi
  __int64 v90; // r12
  __int64 MaximumProcessorCount; // rsi
  GUID *v92; // r8
  __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  signed __int64 v95; // r11
  __int64 v96; // r10
  _QWORD *v97; // rax
  const GUID *v98; // r9
  __int64 BindingHandleByTcb; // rax
  __int64 v100; // rdx
  __int16 v101; // si
  KSPIN_LOCK v102; // r15
  char *v103; // rbx
  PKSPIN_LOCK v104; // rdi
  __int16 v105; // si
  PKSPIN_LOCK v106; // rdi
  unsigned int v107; // eax
  unsigned int NextExpirationTimerWheelTick; // edi
  KSPIN_LOCK v109; // rcx
  __int16 v110; // r10
  __int16 v111; // r9
  int v112; // eax
  __int64 v113; // r8
  __int64 v114; // r11
  unsigned __int16 v115; // dx
  __int64 *v116; // rdx
  __int64 v117; // rax
  KSPIN_LOCK v118; // rdi
  signed __int32 v119; // ecx
  PKSPIN_LOCK v120; // rdi
  unsigned int v121; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v123; // dx
  int v124; // eax
  unsigned __int16 v125; // cx
  __int64 ConnectionTuple; // rdi
  KIRQL v127; // si
  ADDRESS_FAMILY v128; // cx
  ADDRESS_FAMILY *v129; // r10
  UCHAR v130; // al
  int v131; // r8d
  __int64 v132; // r9
  __int64 v133; // r10
  unsigned int v134; // edx
  __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // rbx
  KSPIN_LOCK v138; // r15
  __int16 v139; // si
  PRTL_DYNAMIC_HASH_TABLE *v140; // rdi
  PKSPIN_LOCK v141; // rbx
  __int16 v142; // si
  PKSPIN_LOCK v143; // rbx
  unsigned __int64 v144; // rdx
  unsigned int v145; // edi
  unsigned int v146; // eax
  KSPIN_LOCK v147; // r10
  int v148; // edx
  ADDRESS_FAMILY v149; // bx
  ADDRESS_FAMILY v150; // r15
  int v151; // esi
  __int64 v152; // rdi
  UCHAR v153; // al
  __int64 v154; // rdx
  int v155; // ebx
  UCHAR v156; // al
  __int64 v157; // r9
  KSPIN_LOCK v158; // rax
  bool v159; // zf
  unsigned __int64 v160; // rdx
  KSPIN_LOCK v161; // rcx
  unsigned int v162; // eax
  unsigned __int64 v163; // rdx
  KSPIN_LOCK v164; // rax
  KSPIN_LOCK v165; // rcx
  KSPIN_LOCK v166; // rcx
  _QWORD *i; // rdx
  KSPIN_LOCK v168; // rax
  _QWORD *v169; // rdi
  _QWORD *v170; // rsi
  __int64 v171; // r9
  _QWORD *v172; // rbx
  __int64 v173; // rdx
  int v174; // eax
  KSPIN_LOCK v175; // rax
  __int64 v176; // rcx
  KSPIN_LOCK v177; // rax
  _QWORD *v179; // rdx
  _QWORD *v180; // rcx
  KSPIN_LOCK v181; // rax
  int v182; // r8d
  KSPIN_LOCK v183; // rsi
  unsigned int v184; // eax
  ADDRESS_FAMILY v185; // r12
  KSPIN_LOCK v186; // r11
  int v187; // edx
  ADDRESS_FAMILY v188; // bx
  int v189; // r15d
  __int64 v190; // rax
  __int64 v191; // rdi
  UCHAR v192; // al
  __int64 v193; // rdx
  int v194; // ebx
  UCHAR v195; // al
  __int64 v196; // rdx
  PKSPIN_LOCK v197; // rcx
  KSPIN_LOCK v198; // rcx
  char v199; // dl
  char cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  char pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  char pDatab; // [rsp+28h] [rbp-D8h]
  int v206; // [rsp+30h] [rbp-D0h]
  char v207; // [rsp+40h] [rbp-C0h]
  char v209; // [rsp+64h] [rbp-9Ch] BYREF
  char v210; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v211; // [rsp+66h] [rbp-9Ah]
  unsigned __int8 v212; // [rsp+67h] [rbp-99h]
  unsigned __int16 v213; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v214; // [rsp+70h] [rbp-90h]
  __int16 v215; // [rsp+78h] [rbp-88h] BYREF
  int v216; // [rsp+7Ch] [rbp-84h]
  int v217; // [rsp+80h] [rbp-80h]
  unsigned int v218; // [rsp+84h] [rbp-7Ch]
  int v219; // [rsp+88h] [rbp-78h] BYREF
  int v220; // [rsp+8Ch] [rbp-74h]
  unsigned int v221; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-68h] BYREF
  __int64 Argument2; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v224; // [rsp+A8h] [rbp-58h]
  __int64 v225; // [rsp+B0h] [rbp-50h]
  __int64 v226; // [rsp+B8h] [rbp-48h]
  __int64 v227; // [rsp+C0h] [rbp-40h]
  __int64 v228; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v230; // [rsp+E8h] [rbp-18h] BYREF
  void *Src; // [rsp+100h] [rbp+0h]
  _QWORD *v232; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v233; // [rsp+110h] [rbp+10h] BYREF
  __int64 v234; // [rsp+128h] [rbp+28h]
  __int64 v235; // [rsp+130h] [rbp+30h]
  __int64 v236; // [rsp+138h] [rbp+38h]
  _BYTE v237[80]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v238[14]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v239[2]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v240; // [rsp+210h] [rbp+110h]
  int v241; // [rsp+214h] [rbp+114h]
  int v242; // [rsp+218h] [rbp+118h]
  int v243; // [rsp+21Ch] [rbp+11Ch]
  unsigned int *v244; // [rsp+220h] [rbp+120h] BYREF
  __int64 v245; // [rsp+228h] [rbp+128h]
  unsigned int *v246; // [rsp+230h] [rbp+130h] BYREF
  __int64 v247; // [rsp+238h] [rbp+138h]
  __int64 v248; // [rsp+240h] [rbp+140h]
  __int64 v249; // [rsp+248h] [rbp+148h]
  unsigned int *v250; // [rsp+250h] [rbp+150h] BYREF
  __int64 v251; // [rsp+258h] [rbp+158h]
  __int128 v252; // [rsp+260h] [rbp+160h] BYREF
  __int128 v253; // [rsp+270h] [rbp+170h] BYREF
  KSPIN_LOCK v254; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v255; // [rsp+288h] [rbp+188h]
  int v256; // [rsp+28Ch] [rbp+18Ch]
  _QWORD v257[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v258[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v259[6]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v260[12]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v261[32]; // [rsp+340h] [rbp+240h] BYREF
  __int16 *v262; // [rsp+360h] [rbp+260h]
  __int64 v263; // [rsp+368h] [rbp+268h]
  _BYTE *v264; // [rsp+370h] [rbp+270h]
  __int64 v265; // [rsp+378h] [rbp+278h]
  _BYTE v266[192]; // [rsp+380h] [rbp+280h] BYREF

  v218 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = a4;
  v220 = a3;
  v8 = a2;
  LODWORD(v214) = LockArray_high;
  v211 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * LockArray_high];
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
    v8 = a2;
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
    v22 = 23;
    v23 = 512LL;
    if ( !v21 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0
        || (v244 = 0LL, v245 = 0LL, (byte_1C020ACB1 & 2) == 0) )
      {
LABEL_186:
        *((_WORD *)SpinLock + 60) |= 2u;
        v88 = SpinLock[27];
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020ACB1 & 4) != 0 )
        {
          pDataa = SpinLock[32];
          v258[1] = 0LL;
          v258[0] = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v19,
            (unsigned int)v258,
            v88,
            0,
            pDataa,
            (char)SpinLock);
        }
        SpinLock[27] = 0;
        if ( byte_1C020ACB7 < 0
          || !TcpIsServerSKU && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0x10u, 0x200000000000uLL) )
        {
          TcpTraceConnectionSummary(SpinLock, v19, v21, v23);
        }
        v89 = dword_1C020AD74;
        v90 = LockArray_high;
        MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        v93 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24LL * LockArray_high;
        v94 = (unsigned __int64)P;
        ++*((_QWORD *)P + v93);
        if ( (unsigned int)v20 > v89 )
        {
          v94 = (unsigned int)(v20 + 7200000);
          if ( v89 == _InterlockedCompareExchange(&dword_1C020AD74, v94, v89) )
          {
            memset(v266, 0, sizeof(v266));
            v92 = (GUID *)v266;
            v95 = (_BYTE *)P - v266;
            v96 = 24LL;
            do
            {
              if ( (int)MaximumProcessorCount > 0 )
              {
                v94 = *(_QWORD *)&v92->Data1;
                v97 = (_QWORD *)((char *)&v92->Data1 + v95);
                v93 = MaximumProcessorCount;
                do
                {
                  v94 += *v97;
                  *v97 = 0LL;
                  v97 += 24;
                  --v93;
                }
                while ( v93 );
                *(_QWORD *)&v92->Data1 = v94;
              }
              v92 = (GUID *)((char *)v92 + 8);
              --v96;
            }
            while ( v96 );
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
            {
              v215 = 24;
              v262 = &v215;
              v264 = v266;
              v263 = 2LL;
              v265 = 192LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2039, v92, v98, 4u, (EVENT_DATA_DESCRIPTOR *)v261);
            }
          }
        }
        if ( *((char *)SpinLock + 642) < 0 )
        {
          if ( !*((_QWORD *)SpinLock + 36) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v94, v93, v92) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
          LOBYTE(v100) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v100, BindingHandleByTcb);
          *((_WORD *)SpinLock + 321) &= ~0x80u;
        }
        v101 = PartitionMask;
        v102 = *((_QWORD *)SpinLock + 7);
        v103 = (char *)PartitionTable + 192 * (v102 & (unsigned __int16)PartitionMask);
        v104 = *(PKSPIN_LOCK *)v103;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v103, &LockHandle);
        while ( *((_DWORD *)v104 + 2) )
          ;
        if ( v101 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v105 = PartitionMask;
            v103 = (char *)PartitionTable + 192 * (v102 & (unsigned __int16)PartitionMask);
            v106 = *(PKSPIN_LOCK *)v103;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v103, &LockHandle);
            while ( *((_DWORD *)v106 + 2) )
              ;
          }
          while ( v105 != PartitionMask );
        }
        v107 = SpinLock[29];
        if ( (v107 & 4) != 0 )
        {
          v209 = 0;
          if ( (v107 & 8) != 0 )
          {
            SpinLock[29] = v107 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v103 + 8), SpinLock + 240, &v209);
            if ( v209 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v103 + 8));
              if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v103 + 8)) )
                RtlSuspendTimerWheel(*((_QWORD *)v103 + 8));
              TcpPartitionUpdateNextExpirationTick(v103, NextExpirationTimerWheelTick);
            }
            if ( !SpinLock[26] )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          v109 = *((_QWORD *)SpinLock + 3);
          v110 = *((_WORD *)SpinLock + 57);
          v111 = *((_WORD *)SpinLock + 56);
          v112 = *(_DWORD *)(v109 + 8);
          v113 = *(_QWORD *)(v109 + 16);
          v114 = *(_QWORD *)v109;
          v115 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v227 = 0LL;
          v228 = 0LL;
          v224 = 0LL;
          v225 = 0LL;
          v226 = 0LL;
          Argument2 = v115;
          v116 = *(__int64 **)(v114 + 16);
          HIDWORD(Argument2) = v88 + 1;
          LODWORD(v224) = 1;
          v225 = *v116;
          v226 = v113;
          LOWORD(v227) = v111;
          WORD1(v227) = v110;
          LODWORD(v109) = *((_DWORD *)v116 + 2);
          LODWORD(v228) = v112;
          v117 = *(_QWORD *)(v114 + 8);
          HIDWORD(v227) = v109;
          HIDWORD(v228) = *(_DWORD *)(v117 + 8);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, &Argument2);
          SpinLock[29] &= ~4u;
          v234 = 0LL;
          v235 = 0LL;
          v236 = 0LL;
          RtlRemoveEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v103 + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
            0LL);
          if ( (SpinLock[161] & 0x10) != 0 )
            TcpDropSynRcvdFromPartition(v103, (SpinLock[161] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
          v118 = *((_QWORD *)SpinLock + 88);
          if ( v118 )
          {
            memset(&v233, 0, sizeof(v233));
            if ( (*(_DWORD *)(v118 + 32) & 4) != 0 )
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v118 + 320) + 24LL) + 36LL));
            if ( (unsigned int)AleNotifyEndpointDeactivate(v118, SpinLock, 3LL) != 259 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v118, &v233);
              while ( *(_DWORD *)(v118 + 8) )
                ;
              v214 = (volatile signed __int32 *)(v118 + 104);
              while ( 1 )
              {
                v119 = *v214;
                if ( (*v214 & 1) == 0 )
                  break;
                if ( v119 == _InterlockedCompareExchange(v214, v119 & 0xFFFFFFFE, v119) )
                {
                  if ( (v119 & 0xFFFFFFFE) < 4 )
                    (*((void (__fastcall **)(_QWORD))v214 + 2))(*((_QWORD *)v214 + 1));
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&v233);
            }
          }
          memset(v237, 0, sizeof(v237));
          v120 = TcpCompartmentSet;
          v121 = **((_DWORD **)SpinLock + 115);
          if ( v121 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v120, v121, 0LL);
            RtlReleaseScalableReadLock(v120, v221, v212);
          }
          v123 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
          v124 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
          v125 = __ROR2__(v124, 8);
          if ( v125 && v123 >= v125 && v123 <= (unsigned __int16)(v125 + HIWORD(v124) - 1) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)&v237[52],
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              0,
              *((_WORD *)SpinLock + 57));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)&v237[24],
              **(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL),
              0,
              *((_WORD *)SpinLock + 56));
            ConnectionTuple = TcpFindConnectionTuple(v103, v237, *((_QWORD *)SpinLock + 7));
            v127 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020ACB8 & 0x20) != 0 )
            {
              v128 = *(_WORD *)(ConnectionTuple + 52);
              v259[1] = 0LL;
              v259[0] = SpinLock;
              SOCKADDR_SIZE(v128);
              v130 = SOCKADDR_SIZE(*v129);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                (unsigned int)v259,
                (_DWORD)SpinLock,
                v130,
                v133,
                v131,
                v132,
                0,
                0);
            }
            KeLowerIrql(v127);
            RtlRemoveEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(v103 + 24),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
              0LL);
            v134 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
            v135 = *((_QWORD *)TcpConnectionTuplePool + 4);
            v136 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
            if ( v134 < *(_DWORD *)TcpConnectionTuplePool )
              v136 = v134;
            v137 = *(_QWORD *)(v135 + 8 * v136);
            if ( !*(_BYTE *)(v137 + 112) )
              PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v135 + 8 * v136));
            ++*(_DWORD *)(v137 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v137) < *(_WORD *)(v137 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v137, (PSLIST_ENTRY)ConnectionTuple);
            }
            else
            {
              ++*(_DWORD *)(v137 + 32);
              (*(void (__fastcall **)(__int64, __int64))(v137 + 56))(ConnectionTuple, v137);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v138 = *((_QWORD *)SpinLock + 10);
          v139 = PartitionMask;
          SpinLock[29] &= ~4u;
          memset(&v230, 0, sizeof(v230));
          v140 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v139 & v138));
          v141 = (PKSPIN_LOCK)*v140;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v140)->Flags, &v230);
          while ( *((_DWORD *)v141 + 2) )
            ;
          if ( v139 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v230);
              v142 = PartitionMask;
              v140 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v138 & (unsigned __int16)PartitionMask));
              v143 = (PKSPIN_LOCK)*v140;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v140)->Flags, &v230);
              while ( *((_DWORD *)v143 + 2) )
                ;
            }
            while ( v142 != PartitionMask );
          }
          RtlRemoveEntryHashTable(v140[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v230);
          v144 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          --*(_DWORD *)(v144 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
        }
        else
        {
          v210 = 0;
          if ( (v107 & 8) != 0 )
          {
            SpinLock[29] = v107 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v103 + 8), SpinLock + 240, &v210);
            if ( v210 )
            {
              v145 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v103 + 8));
              if ( !v145 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v103 + 8)) )
                RtlSuspendTimerWheel(*((_QWORD *)v103 + 8));
              TcpPartitionUpdateNextExpirationTick(v103, v145);
            }
            if ( !SpinLock[26] )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (SpinLock[161] & 8) == 0 && v88 >= 3 && v88 != 10 && (int)(a2 + 0x80000000) >= 0 && a2 != -1073741299 )
        {
          if ( (byte_1C020ACB1 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v146 = SpinLock[29];
            v147 = *((_QWORD *)SpinLock + 2);
            v148 = v146 & 0x10;
            v149 = 23;
            if ( (v146 & 0x10) == 0 )
              v149 = *(_WORD *)(v147 + 24);
            v150 = 23;
            v151 = v146 & 0x10;
            if ( (v146 & 0x10) == 0 )
              v150 = *(_WORD *)(v147 + 24);
            LOBYTE(v148) = v148 != 0;
            v152 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v147 + 24),
                     v148,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     *((_WORD *)SpinLock + 57));
            v153 = SOCKADDR_SIZE(v149);
            LOBYTE(v154) = v151 != 0;
            v155 = v153;
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v154,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v156 = SOCKADDR_SIZE(v150);
            McTemplateK0pqqqbr3qbr5q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_RST_SEND,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)SpinLock,
              6,
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v156,
              v157,
              v155,
              v152,
              10);
          }
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4u, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( (*((_BYTE *)SpinLock + 642) & 4) != 0 )
        {
          v158 = *((_QWORD *)SpinLock + 90);
          if ( v158 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v158 + 8) + 24LL) + 144LL));
        }
        if ( v88 )
        {
          v159 = v88 == 4;
          if ( v88 < 4 )
          {
            v160 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(v160 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
            v211 = SpinLock[30] & 1;
            if ( (SpinLock[29] & 1) != 0 )
            {
              if ( *((_QWORD *)SpinLock + 65) )
                TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
            }
            else if ( v88 == 3 )
            {
              if ( (*((_WORD *)SpinLock + 321) & 0x400) != 0 )
              {
                if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 82)) == 1 )
                {
                  v161 = *((_QWORD *)SpinLock + 82);
                  v254 = *((_QWORD *)SpinLock + 63);
                  v255 = SpinLock[128];
                  v256 = 0;
                  (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v161 + 200) + 24LL))(
                    *(_QWORD *)(v161 + 208),
                    &v254);
                  ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 82));
                }
                *((_WORD *)SpinLock + 321) &= ~0x400u;
              }
              *((_QWORD *)SpinLock + 63) = 0LL;
            }
LABEL_309:
            if ( (v220 & 1) != 0 && (SpinLock[30] & 1) == 0 )
            {
              v159 = (SpinLock[29] & 0x100) == 0;
              v219 = 0;
              if ( v159 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                v164 = *((_QWORD *)SpinLock + 11);
                v165 = *((_QWORD *)SpinLock + 12);
                v219 = 3;
                (*(void (__fastcall **)(KSPIN_LOCK, int *))(v164 + 8))(v165, &v219);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
              }
            }
            v166 = *((_QWORD *)SpinLock + 37);
            for ( i = &v232; v166; v166 = *((_QWORD *)SpinLock + 37) )
            {
              *((_QWORD *)SpinLock + 37) = *(_QWORD *)v166;
              *(_DWORD *)(v166 + 56) = a2;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v166 + 60), 0xFFFFFFFF) == 1 )
              {
                *i = v166;
                i = (_QWORD *)v166;
              }
            }
            *i = 0LL;
            v168 = *((_QWORD *)SpinLock + 2);
            v169 = v232;
            *((_QWORD *)SpinLock + 38) = 0LL;
            *(_QWORD *)(*(_QWORD *)(v168 + 128) + (v90 << 7) + 64) -= *((_QWORD *)SpinLock + 36);
            LODWORD(v168) = SpinLock[31];
            *((_QWORD *)SpinLock + 36) = 0LL;
            SpinLock[32] = v168;
            *((_QWORD *)SpinLock + 39) = 0LL;
            if ( v169 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              do
              {
                v170 = v169 + 10;
                v171 = v169[10];
                v172 = v169;
                v169 = (_QWORD *)*v169;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v171 + 642) & 0x200) != 0) )
                {
                  v248 = 0LL;
                  v249 = 0LL;
                  if ( (byte_1C020ACB2 & 4) != 0 )
                  {
                    v206 = *((_DWORD *)v172 + 23);
                    pDatab = *((_BYTE *)v172 + 64) - *((_BYTE *)v172 + 24);
                    v249 = 0LL;
                    v248 = v171;
                    McTemplateK0pzqq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_SEND_COMPLETE,
                      (__int64)L"normal",
                      pDatab,
                      v206);
                  }
                }
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v172[5])(
                  v172[6],
                  *((unsigned int *)v172 + 14),
                  v172[8] - v172[3],
                  v171);
                v173 = *v170;
                if ( !*(_DWORD *)(*v170 + 104LL) )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v173 + 104), 0xFFFFFFFF) == 1 )
                {
                  v174 = *(_DWORD *)(v173 + 116);
                  if ( ((v174 & 0x40000000) == 0 || (v174 & 1) != 0) && KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v173 + 536);
                  }
                  else
                  {
                    *(_QWORD *)(v173 + 536) = 0LL;
                    TcpCleanupTcbWorkQueueRoutine();
                  }
                }
                FsbFree(v172);
              }
              while ( v169 );
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            v175 = *((_QWORD *)SpinLock + 62);
            if ( v175 )
              v176 = *(_QWORD *)(v175 + 24);
            else
              v176 = 0LL;
            if ( *((_QWORD *)SpinLock + 52) + v176 )
            {
              TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            if ( *((_QWORD *)SpinLock + 50) || (v177 = *((_QWORD *)SpinLock + 62)) != 0 && *(_QWORD *)(v177 + 8) )
              TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, a2);
            v179 = (_QWORD *)*((_QWORD *)SpinLock + 93);
            if ( v179 )
            {
              v180 = (_QWORD *)v179[3];
              v179 += 3;
              if ( v180 )
              {
                do
                {
                  *v179 = *v180;
                  FsbFree(v180);
                  v181 = *((_QWORD *)SpinLock + 93);
                  v180 = *(_QWORD **)(v181 + 24);
                  v179 = (_QWORD *)(v181 + 24);
                }
                while ( v180 );
                *(_DWORD *)(v181 + 32) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 36LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 40LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 48LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 52LL) = SpinLock[31];
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
                && (byte_1C020ACB2 & 8) != 0 )
              {
                cData = SpinLock[31];
                v259[3] = 0LL;
                v259[2] = SpinLock;
                McTemplateK0pqqzq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_FLUSH_SACK,
                  cData,
                  0,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
            if ( (SpinLock[30] & 0x10) != 0 )
            {
              TcpTcbReassemblyEmptyList(SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
                && (byte_1C020ACB2 & 0x40) != 0 )
              {
                cDataa = SpinLock[31];
                v259[5] = 0LL;
                v259[4] = SpinLock;
                McTemplateK0pqqzq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_FLUSH_REASSEMBLY,
                  cDataa,
                  0,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
            if ( *((_QWORD *)SpinLock + 4) && (*((_BYTE *)SpinLock + 642) & 2) == 0 )
            {
              LOBYTE(v179) = 1;
              TcpTcbSignalNotificationChannelEvent(SpinLock, v179, 0LL, 0LL);
              LOBYTE(v182) = 1;
              TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v182, 0, 0LL);
            }
            if ( (*((_BYTE *)SpinLock + 642) & 0x40) != 0 )
              KeSetEvent(*((PRKEVENT *)SpinLock + 114), 0, 0);
            if ( (v88 == 5 || (unsigned int)(v88 - 8) <= 1) && *((_QWORD *)SpinLock + 65) )
              TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
            v183 = *((_QWORD *)SpinLock + 66);
            if ( v183 )
            {
              *((_QWORD *)SpinLock + 66) = 0LL;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
              {
                v250 = 0LL;
                v251 = 0LL;
                if ( (byte_1C020ACB1 & 2) != 0 )
                {
                  v184 = SpinLock[29];
                  v185 = 23;
                  v186 = *((_QWORD *)SpinLock + 2);
                  v187 = v184 & 0x10;
                  v188 = 23;
                  if ( (v184 & 0x10) == 0 )
                    v188 = *(_WORD *)(v186 + 24);
                  v189 = v184 & 0x10;
                  if ( (v184 & 0x10) == 0 )
                  {
                    v186 = *((_QWORD *)SpinLock + 2);
                    v185 = *(_WORD *)(v186 + 24);
                  }
                  LOBYTE(v187) = v187 != 0;
                  v190 = InetFormatSockAddrAtDispatchLevel(
                           *(unsigned __int16 *)(v186 + 24),
                           v187,
                           1,
                           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                           *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                           *((_WORD *)SpinLock + 57));
                  v250 = SpinLock;
                  v251 = 0LL;
                  v191 = v190;
                  v192 = SOCKADDR_SIZE(v188);
                  LOBYTE(v193) = v189 != 0;
                  v194 = v192;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v193,
                    **((_QWORD **)SpinLock + 3),
                    *((unsigned __int16 *)SpinLock + 56));
                  v195 = SOCKADDR_SIZE(v185);
                  McTemplateK0qbr0qbr2qqqpx(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                    (unsigned int)&v250,
                    v195,
                    v196,
                    v194,
                    v191,
                    0,
                    0,
                    0,
                    (char)SpinLock,
                    0);
                }
              }
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v183)(*(_QWORD *)(v183 + 8), 0LL, 0LL);
              FsbFree(v183);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            return v211;
          }
        }
        else
        {
          v159 = 0;
        }
        if ( v159 || v88 == 7 )
        {
          v162 = HIDWORD(KeGetPcr()[1].LockArray);
          --*(_DWORD *)(((unsigned __int64)v162 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
          v163 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          ++*(_DWORD *)(v163 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
        goto LABEL_309;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
      v25 = *((_QWORD *)SpinLock + 84);
      v26 = ProcessId;
      v245 = 0LL;
      v244 = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v25);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)&v244,
        0,
        0LL,
        0,
        0LL,
        a2,
        v26,
        0,
        (char)SpinLock,
        ProcessStartKey);
LABEL_185:
      v23 = 512LL;
      goto LABEL_186;
    }
    v28 = 0;
    v29 = 0LL;
    if ( (byte_1C020ACB1 & 2) != 0 )
    {
      if ( (v19 & 0x10) == 0 )
        v22 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v28 = SOCKADDR_SIZE(v22);
      v32 = v31 >> 4;
      LOBYTE(v32) = v32 & 1;
      v5 = InetFormatLocalSockAddrAtDispatchLevel(
             *((_QWORD *)SpinLock + 2),
             v32,
             *v30,
             *((unsigned __int16 *)SpinLock + 56));
      v29 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (SpinLock[29] & 0x10) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v246 = 0LL;
        v247 = 0LL;
        if ( (byte_1C020ACB1 & 2) != 0 )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
          v34 = *((_QWORD *)SpinLock + 84);
          v35 = v33;
          v247 = 0LL;
          v246 = SpinLock;
          v36 = PsGetProcessStartKey(v34);
          v207 = v35;
          v8 = a2;
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v246,
            v28,
            v5,
            v28,
            v29,
            a2,
            v207,
            0,
            (char)SpinLock,
            v36);
          v7 = v218;
        }
      }
    }
    if ( !v7 || v8 >= 0 )
    {
LABEL_32:
      v37 = *((_QWORD *)SpinLock + 2);
      if ( *(_BYTE *)(v37 + 220) )
      {
        if ( (SpinLock[29] & 1) != 0 )
        {
          v38 = *((_WORD *)SpinLock + 61);
          v39 = v38 & 0x1F;
          if ( (v38 & 0x1F) != 0 && v39 != 19 )
          {
            v243 = 0;
            switch ( v39 )
            {
              case 21:
                v242 = 1;
                v40 = -1073741823;
                break;
              case 22:
                v242 = 7;
                v40 = -1073741823;
                break;
              case 16:
                v40 = -1073741823;
                v242 = 2;
                break;
              case 18:
                v242 = 3;
                v40 = -1073741823;
                break;
              default:
                if ( v8 == -1073741643 )
                {
                  v242 = 4;
                  v40 = -1073741823;
                }
                else if ( *((_QWORD *)SpinLock + 43) )
                {
                  if ( v8 == -1073741247 && *((_QWORD *)SpinLock + 37) )
                  {
                    v242 = 6;
                    v40 = -1073741823;
                  }
                  else
                  {
                    v242 = 0;
                    v40 = 0;
                    if ( v39 != 7 )
                      v40 = -1073741267;
                  }
                }
                else
                {
                  v242 = 5;
                  v40 = -1073741823;
                }
                break;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 1) != 0 )
            {
              pData = *((_QWORD *)SpinLock + 43);
              v257[1] = 0LL;
              v257[0] = SpinLock;
              McTemplateK0pqxqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v38 & 0x1F,
                (unsigned int)v257,
                (_DWORD)SpinLock,
                v38 & 0x1F,
                pData,
                a2,
                v40);
            }
            v239[1] = *((_QWORD *)SpinLock + 43);
            v82 = *((_WORD *)SpinLock + 61) & 0x1F;
            v240 = a2;
            v241 = v82;
            v37 = *((_QWORD *)SpinLock + 2);
            v83 = *((_QWORD *)SpinLock + 3);
            v239[0] = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 86)) / 10000LL;
            v84 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v37 + 48) + 312LL);
            if ( v84 )
            {
              v84(v83, 0LL, v40, v239);
              v37 = *((_QWORD *)SpinLock + 2);
            }
          }
        }
      }
      v85 = *((_QWORD *)SpinLock + 3);
      v86 = SpinLock[138] >> 3;
      memset(v238, 0, 0x68uLL);
      v87 = *(_QWORD *)(v37 + 48);
      v238[0] = v85;
      LODWORD(v238[2]) = 1;
      HIDWORD(v238[2]) = v86;
      (*(void (__fastcall **)(_QWORD *))(v87 + 96))(v238);
      LockArray_high = (unsigned int)v214;
      goto LABEL_185;
    }
    if ( v28 )
    {
      TcpRecentFailureTrace(v28, v5, v28, v29, *((_QWORD *)SpinLock + 84), v8, SpinLock[27], v7);
      goto LABEL_32;
    }
    v41 = SpinLock[29];
    v42 = 23;
    v43 = *((_QWORD *)SpinLock + 2);
    v44 = v41 & 0x10;
    if ( (v41 & 0x10) == 0 )
      v42 = *(_WORD *)(v43 + 24);
    v45 = v41 & 0x10;
    if ( (v41 & 0x10) != 0 )
      v213 = 23;
    else
      v213 = *(_WORD *)(v43 + 24);
    v46 = *(_WORD *)(v43 + 24);
    v47 = *((_QWORD *)SpinLock + 3);
    v48 = *((_WORD *)SpinLock + 57);
    v49 = *(_DWORD *)(v47 + 8);
    v50 = *(__int128 **)(v47 + 16);
    v51 = (char *)InetSockAddrStorage + 256 * HIDWORD(KeGetPcr()[1].LockArray) + 128;
    Src = v51;
    v52 = 14;
    if ( v44 )
      v46 = 23;
    v53 = v51 + 4;
    if ( v46 != 23 )
    {
      *((_DWORD *)v51 + 1) = *(_DWORD *)v50;
      v51[1] = v48;
      *v51 = 2;
      *v53 = 0LL;
      goto LABEL_94;
    }
    *v51 = 23;
    v51[1] = v48;
    *((_DWORD *)v51 + 1) = 0;
    if ( !v44 )
    {
      v57 = *v50;
      *((_DWORD *)v51 + 6) = v49;
      *(_OWORD *)v53 = v57;
      v58 = *(_BYTE *)v53;
      if ( *(_BYTE *)v53 == 0xFF )
      {
        v55 = *((_BYTE *)v51 + 9) & 0xF;
      }
      else
      {
        v59 = (__int128 *)(v51 + 4);
        v252 = 0uLL;
        if ( ((unsigned __int8)v53 & 1) != 0 )
        {
          v252 = v57;
          v59 = &v252;
          v58 = v57;
        }
        if ( (v58 != -2 || (*((_BYTE *)v59 + 1) & 0xC0) != 0x80)
          && ((v60 = HIBYTE(*(_WORD *)v59), v61 = v60, *(_WORD *)v59)
           || (v61 = v60, *((_WORD *)v59 + 1))
           || *((_WORD *)v59 + 2)
           || *((_WORD *)v59 + 3)
           || *((_WORD *)v59 + 4)
           || *((_WORD *)v59 + 5)
           || *((_WORD *)v59 + 6)
           || *((_WORD *)v59 + 7) != 256) )
        {
          if ( v58 != -2 || (v159 = (v61 & 0xC0) == 0xC0, v55 = 5, !v159) )
            v55 = 14;
        }
        else
        {
          v55 = 2;
        }
      }
      if ( !*(_WORD *)v53 && !v51[5] && !v51[6] && !v51[7] && !v51[8] && !v51[9] && !v51[10] && v51[11] == 256
        || v55 == 14 )
      {
        *((_DWORD *)v51 + 6) = 0;
      }
      goto LABEL_90;
    }
    *(IN6_ADDR *)v53 = in6addr_v4mappedprefix;
    *((_BYTE *)v51 + 20) = *(_BYTE *)v50;
    *((_BYTE *)v51 + 21) = *((_BYTE *)v50 + 1);
    *((_BYTE *)v51 + 22) = *((_BYTE *)v50 + 2);
    *((_BYTE *)v51 + 23) = *((_BYTE *)v50 + 3);
    *((_DWORD *)v51 + 6) = v49;
    v54 = *(_DWORD *)v50;
    v216 = v54;
    if ( v54 == -1 )
    {
      v55 = 2;
LABEL_56:
      if ( (_BYTE)v54 == 127 || v55 == 14 )
      {
        *((_DWORD *)v51 + 6) = 0;
        v56 = 0;
        goto LABEL_91;
      }
LABEL_90:
      v56 = *((_DWORD *)v51 + 6);
LABEL_91:
      if ( v56 >> 28 == v55 )
        *((_DWORD *)v51 + 6) = v56 & 0xFFFFFFF;
LABEL_94:
      if ( v42 >= 0x23u )
        v62 = 0;
      else
        v62 = sockaddr_size[v42];
      v63 = *((_WORD *)SpinLock + 56);
      v64 = **((_QWORD **)SpinLock + 3);
      v65 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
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
        if ( v65 != 23 )
          v67 = &in4addr_any;
      }
      v69 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v45 )
        v65 = 23;
      v70 = v69 + 8;
      if ( v65 != 23 )
      {
        *((_DWORD *)v69 + 1) = *(_DWORD *)v67;
        *(_WORD *)v69 = 2;
        *((_WORD *)v69 + 1) = v63;
        *v70 = 0LL;
LABEL_151:
        if ( v213 >= 0x23u )
          v78 = 0;
        else
          v78 = sockaddr_size[v213];
        v79 = SpinLock[27];
        v80 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
        memset(v260, 0, sizeof(v260));
        if ( v78 )
          memmove(v260, v69, v78);
        if ( v62 )
          memmove((char *)&v260[3] + 4, Src, v62);
        LODWORD(v260[7]) = a2;
        v260[8] = MEMORY[0xFFFFF78000000014];
        v260[11] = __PAIR64__(v218, v79);
        if ( v80 )
        {
          LODWORD(v260[9]) = (unsigned int)PsGetProcessId(v80);
          v260[10] = PsGetProcessStartKey(v80);
        }
        else
        {
          LODWORD(v260[9]) = -1;
          v260[10] = -1LL;
        }
        KeAcquireSpinLockAtDpcLevel(&qword_1C020AA98);
        if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
          ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
        v81 = TcpFailureTraceRingBuffer;
        memmove(
          (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                 + *(_DWORD *)TcpFailureTraceRingBuffer
                 * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                              - 1))),
          v260,
          *(unsigned int *)TcpFailureTraceRingBuffer);
        ++v81[2];
        KeReleaseSpinLockFromDpcLevel(&qword_1C020AA98);
        v8 = a2;
        goto LABEL_32;
      }
      *(_WORD *)v69 = 23;
      *((_WORD *)v69 + 1) = v63;
      *((_DWORD *)v69 + 1) = 0;
      if ( !v45 )
      {
        v73 = *(_OWORD *)v67;
        *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
        *(_OWORD *)v70 = v73;
        v74 = *(_BYTE *)v70;
        if ( *(_BYTE *)v70 == 0xFF )
        {
          v52 = v69[9] & 0xF;
        }
        else
        {
          v75 = (__int128 *)(v69 + 8);
          v253 = 0uLL;
          if ( ((unsigned __int8)v70 & 1) != 0 )
          {
            v253 = v73;
            v75 = &v253;
            v74 = v73;
          }
          if ( (v74 != -2 || (*((_BYTE *)v75 + 1) & 0xC0) != 0x80)
            && ((v76 = HIBYTE(*(_WORD *)v75), v77 = v76, *(_WORD *)v75)
             || (v77 = v76, *((_WORD *)v75 + 1))
             || *((_WORD *)v75 + 2)
             || *((_WORD *)v75 + 3)
             || *((_WORD *)v75 + 4)
             || *((_WORD *)v75 + 5)
             || *((_WORD *)v75 + 6)
             || *((_WORD *)v75 + 7) != 256) )
          {
            if ( v74 == -2 && (v77 & 0xC0) == 0xC0 )
              v52 = 5;
          }
          else
          {
            v52 = 2;
          }
        }
        if ( !*(_WORD *)v70
          && !*((_WORD *)v69 + 5)
          && !*((_WORD *)v69 + 6)
          && !*((_WORD *)v69 + 7)
          && !*((_WORD *)v69 + 8)
          && !*((_WORD *)v69 + 9)
          && !*((_WORD *)v69 + 10)
          && *((_WORD *)v69 + 11) == 256
          || v52 == 14 )
        {
          *((_DWORD *)v69 + 6) = 0;
        }
        goto LABEL_147;
      }
      *(IN6_ADDR *)v70 = in6addr_v4mappedprefix;
      v69[20] = *v67;
      v69[21] = v67[1];
      v69[22] = v67[2];
      v69[23] = v67[3];
      *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v69 + 6) = v66;
      v71 = *(_DWORD *)v67;
      v217 = v71;
      if ( v71 != -1 )
      {
        if ( (v71 & 0xF0) == 0xE0 )
        {
          if ( (v71 & 0xFFFFFF) != 0xE0 )
          {
            if ( (unsigned __int16)v71 == 65519 )
            {
              v52 = 4;
            }
            else if ( (_BYTE)v71 == 0xEF )
            {
              v52 = 5;
            }
LABEL_116:
            if ( (_BYTE)v71 == 127 || v52 == 14 )
            {
              *((_DWORD *)v69 + 6) = 0;
              v72 = 0;
              goto LABEL_148;
            }
LABEL_147:
            v72 = *((_DWORD *)v69 + 6);
LABEL_148:
            if ( v72 >> 28 == v52 )
              *((_DWORD *)v69 + 6) = v72 & 0xFFFFFFF;
            goto LABEL_151;
          }
        }
        else if ( (_WORD)v71 != 0xFEA9 && (_BYTE)v71 != 127 )
        {
          goto LABEL_116;
        }
      }
      v52 = 2;
      goto LABEL_116;
    }
    if ( (v54 & 0xF0) == 0xE0 )
    {
      if ( (v54 & 0xFFFFFF) == 0xE0 )
      {
        v55 = 2;
        goto LABEL_56;
      }
      if ( (unsigned __int16)v54 == 65519 )
      {
        v55 = 4;
        goto LABEL_56;
      }
      v55 = 5;
      if ( (_BYTE)v54 == 0xEF )
        goto LABEL_56;
    }
    else if ( (_WORD)v54 == 0xFEA9 || (_BYTE)v54 == 127 )
    {
      v55 = 2;
      goto LABEL_56;
    }
    v55 = 14;
    goto LABEL_56;
  }
  v197 = (PKSPIN_LOCK)(SpinLock + 98);
  if ( (v19 & 0x200000) == 0 )
    v197 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 62);
  v198 = *v197;
  v199 = *(_BYTE *)v198;
  if ( (*(_BYTE *)v198 & 1) == 0 )
  {
    *(_DWORD *)(v198 + 4) = v8;
    *(_BYTE *)v198 = v199 | 1;
    *(_DWORD *)(v198 + 16) = v7;
  }
  return v211;
}
