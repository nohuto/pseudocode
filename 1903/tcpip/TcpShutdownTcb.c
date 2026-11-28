/*
 * XREFs of TcpShutdownTcb @ 0x1C0062410
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1C002A604 (TcpAllowFin.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C0041A08 (TcpDeliverFinToClient.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C0064538 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C002DFA8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TraceLoggingProviderEnabled @ 0x1C004070C (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0041B68 (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00643EC (AleNotifyEndpointDeactivate.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C40BC (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C0136980 (McTemplateK0pqqqbr3qbr5q.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 *     McTemplateK0pqxqq @ 0x1C0139604 (McTemplateK0pqxqq.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B91C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C013BAC4 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     TcpFlushTcbInput @ 0x1C014BD10 (TcpFlushTcbInput.c)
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
  char ProcessSequenceNumber; // al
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
  __int64 v92; // rdx
  unsigned __int64 v93; // rcx
  PVOID *v94; // r8
  signed __int64 v95; // r11
  __int64 v96; // r10
  _QWORD *v97; // rax
  __int64 v98; // rdx
  const GUID *v99; // r8
  const GUID *v100; // r9
  __int64 BindingHandleByTcb; // rax
  __int64 v102; // rdx
  __int16 v103; // si
  KSPIN_LOCK v104; // r15
  char *v105; // rbx
  PKSPIN_LOCK v106; // rdi
  __int16 v107; // si
  PKSPIN_LOCK v108; // rdi
  unsigned int v109; // eax
  int NextExpirationTimerWheelTick; // edi
  KSPIN_LOCK v111; // rcx
  __int16 v112; // r10
  __int16 v113; // r9
  int v114; // eax
  __int64 v115; // r8
  __int64 v116; // r11
  unsigned __int16 v117; // dx
  __int64 *v118; // rdx
  __int64 v119; // rax
  KSPIN_LOCK v120; // rdi
  signed __int32 v121; // ecx
  PKSPIN_LOCK v122; // rdi
  unsigned int v123; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v125; // dx
  int v126; // eax
  unsigned __int16 v127; // cx
  __int64 ConnectionTuple; // rdi
  KIRQL v129; // si
  ADDRESS_FAMILY v130; // cx
  ADDRESS_FAMILY *v131; // r10
  UCHAR v132; // al
  int v133; // r8d
  __int64 v134; // r9
  __int64 v135; // r10
  unsigned int v136; // edx
  __int64 v137; // r8
  __int64 v138; // rax
  __int64 v139; // rbx
  KSPIN_LOCK v140; // r15
  __int16 v141; // si
  PRTL_DYNAMIC_HASH_TABLE *v142; // rdi
  PKSPIN_LOCK v143; // rbx
  __int16 v144; // si
  PKSPIN_LOCK v145; // rbx
  unsigned __int64 v146; // rdx
  int v147; // edi
  unsigned int v148; // r8d
  unsigned int v149; // eax
  KSPIN_LOCK v150; // r10
  int v151; // edx
  ADDRESS_FAMILY v152; // bx
  ADDRESS_FAMILY v153; // r15
  int v154; // esi
  __int64 v155; // rdi
  UCHAR v156; // al
  __int64 v157; // rdx
  int v158; // ebx
  UCHAR v159; // al
  __int64 v160; // r9
  KSPIN_LOCK v161; // rax
  bool v162; // zf
  unsigned __int64 v163; // rdx
  KSPIN_LOCK v164; // rcx
  unsigned int v165; // eax
  unsigned __int64 v166; // rdx
  KSPIN_LOCK v167; // rax
  KSPIN_LOCK v168; // rcx
  KSPIN_LOCK v169; // rcx
  _QWORD *i; // rdx
  KSPIN_LOCK v171; // rax
  _QWORD *v172; // rdi
  _QWORD *v173; // rsi
  __int64 v174; // r9
  _QWORD *v175; // rbx
  __int64 v176; // rdx
  int v177; // eax
  KSPIN_LOCK v178; // rax
  __int64 v179; // rcx
  KSPIN_LOCK v180; // rax
  KSPIN_LOCK v182; // rdx
  _QWORD *v183; // rcx
  _QWORD *v184; // rdx
  KSPIN_LOCK v185; // rax
  KSPIN_LOCK v186; // rsi
  unsigned int v187; // eax
  ADDRESS_FAMILY v188; // r12
  KSPIN_LOCK v189; // r11
  int v190; // edx
  ADDRESS_FAMILY v191; // bx
  int v192; // r15d
  __int64 v193; // rax
  __int64 v194; // rdi
  UCHAR v195; // al
  __int64 v196; // rdx
  int v197; // ebx
  UCHAR v198; // al
  __int64 v199; // rdx
  PKSPIN_LOCK v200; // rcx
  KSPIN_LOCK v201; // rcx
  char v202; // dl
  char cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  char pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  char pDatab; // [rsp+28h] [rbp-D8h]
  int v209; // [rsp+30h] [rbp-D0h]
  char v210; // [rsp+40h] [rbp-C0h]
  char v212; // [rsp+64h] [rbp-9Ch] BYREF
  char v213; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v214; // [rsp+66h] [rbp-9Ah]
  unsigned __int8 v215; // [rsp+67h] [rbp-99h]
  unsigned __int16 v216; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v217; // [rsp+70h] [rbp-90h]
  __int16 v218; // [rsp+78h] [rbp-88h] BYREF
  int v219; // [rsp+7Ch] [rbp-84h]
  int v220; // [rsp+80h] [rbp-80h]
  unsigned int v221; // [rsp+84h] [rbp-7Ch]
  int v222; // [rsp+88h] [rbp-78h] BYREF
  int v223; // [rsp+8Ch] [rbp-74h]
  unsigned int v224; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-68h] BYREF
  __int64 Argument2; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v227; // [rsp+A8h] [rbp-58h]
  __int64 v228; // [rsp+B0h] [rbp-50h]
  __int64 v229; // [rsp+B8h] [rbp-48h]
  __int64 v230; // [rsp+C0h] [rbp-40h]
  __int64 v231; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v233; // [rsp+E8h] [rbp-18h] BYREF
  void *Src; // [rsp+100h] [rbp+0h]
  _QWORD *v235; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v236; // [rsp+110h] [rbp+10h] BYREF
  __int64 v237; // [rsp+128h] [rbp+28h]
  __int64 v238; // [rsp+130h] [rbp+30h]
  __int64 v239; // [rsp+138h] [rbp+38h]
  _BYTE v240[80]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v241[14]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v242[2]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v243; // [rsp+210h] [rbp+110h]
  int v244; // [rsp+214h] [rbp+114h]
  int v245; // [rsp+218h] [rbp+118h]
  int v246; // [rsp+21Ch] [rbp+11Ch]
  unsigned int *v247; // [rsp+220h] [rbp+120h] BYREF
  __int64 v248; // [rsp+228h] [rbp+128h]
  unsigned int *v249; // [rsp+230h] [rbp+130h] BYREF
  __int64 v250; // [rsp+238h] [rbp+138h]
  __int64 v251; // [rsp+240h] [rbp+140h]
  __int64 v252; // [rsp+248h] [rbp+148h]
  unsigned int *v253; // [rsp+250h] [rbp+150h] BYREF
  __int64 v254; // [rsp+258h] [rbp+158h]
  __int128 v255; // [rsp+260h] [rbp+160h] BYREF
  __int128 v256; // [rsp+270h] [rbp+170h] BYREF
  KSPIN_LOCK v257; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v258; // [rsp+288h] [rbp+188h]
  int v259; // [rsp+28Ch] [rbp+18Ch]
  _QWORD v260[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v261[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v262[6]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v263[12]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v264[32]; // [rsp+340h] [rbp+240h] BYREF
  __int16 *v265; // [rsp+360h] [rbp+260h]
  __int64 v266; // [rsp+368h] [rbp+268h]
  _BYTE *v267; // [rsp+370h] [rbp+270h]
  __int64 v268; // [rsp+378h] [rbp+278h]
  _BYTE v269[192]; // [rsp+380h] [rbp+280h] BYREF

  v221 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = a4;
  v223 = a3;
  v8 = a2;
  LODWORD(v217) = LockArray_high;
  v214 = 0;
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
        || (v247 = 0LL, v248 = 0LL, (byte_1C020AC91 & 2) == 0) )
      {
LABEL_186:
        *((_WORD *)SpinLock + 60) |= 2u;
        v88 = SpinLock[27];
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020AC91 & 4) != 0 )
        {
          pDataa = SpinLock[32];
          v261[1] = 0LL;
          v261[0] = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v19,
            (unsigned int)v261,
            v88,
            0,
            pDataa,
            (char)SpinLock);
        }
        SpinLock[27] = 0;
        if ( byte_1C020AC97 < 0
          || !TcpIsServerSKU && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0x10u, 0x200000000000uLL) )
        {
          TcpTraceConnectionSummary(SpinLock, v19, v21, v23);
        }
        v89 = dword_1C020AD54;
        v90 = LockArray_high;
        MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        v92 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24LL * LockArray_high;
        v93 = (unsigned __int64)P;
        ++*((_QWORD *)P + v92);
        if ( (unsigned int)v20 > v89 )
        {
          v93 = (unsigned int)(v20 + 7200000);
          if ( v89 == _InterlockedCompareExchange(&dword_1C020AD54, v93, v89) )
          {
            memset(v269, 0, sizeof(v269));
            v94 = (PVOID *)v269;
            v95 = (_BYTE *)P - v269;
            v96 = 24LL;
            do
            {
              if ( (int)MaximumProcessorCount > 0 )
              {
                v93 = (unsigned __int64)*v94;
                v97 = (PVOID *)((char *)v94 + v95);
                v98 = MaximumProcessorCount;
                do
                {
                  v93 += *v97;
                  *v97 = 0LL;
                  v97 += 24;
                  --v98;
                }
                while ( v98 );
                *v94 = (PVOID)v93;
              }
              ++v94;
              --v96;
            }
            while ( v96 );
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
            {
              v218 = 24;
              v265 = &v218;
              v267 = v269;
              v266 = 2LL;
              v268 = 192LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D1BA9, v99, v100, 4u, (EVENT_DATA_DESCRIPTOR *)v264);
            }
          }
        }
        if ( *((char *)SpinLock + 642) < 0 )
        {
          if ( !*((_QWORD *)SpinLock + 36) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v93) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v102) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v102, BindingHandleByTcb);
          *((_WORD *)SpinLock + 321) &= ~0x80u;
        }
        v103 = PartitionMask;
        v104 = *((_QWORD *)SpinLock + 7);
        v105 = (char *)PartitionTable + 192 * (v104 & (unsigned __int16)PartitionMask);
        v106 = *(PKSPIN_LOCK *)v105;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v105, &LockHandle);
        while ( *((_DWORD *)v106 + 2) )
          ;
        if ( v103 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v107 = PartitionMask;
            v105 = (char *)PartitionTable + 192 * (v104 & (unsigned __int16)PartitionMask);
            v108 = *(PKSPIN_LOCK *)v105;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v105, &LockHandle);
            while ( *((_DWORD *)v108 + 2) )
              ;
          }
          while ( v107 != PartitionMask );
        }
        v109 = SpinLock[29];
        if ( (v109 & 4) != 0 )
        {
          v212 = 0;
          if ( (v109 & 8) != 0 )
          {
            SpinLock[29] = v109 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v105 + 8), SpinLock + 240, &v212);
            if ( v212 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v105 + 8));
              if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v105 + 8)) )
                RtlSuspendTimerWheel(*((_QWORD *)v105 + 8));
              TcpPartitionUpdateNextExpirationTick((__int64)v105, NextExpirationTimerWheelTick);
            }
            if ( !SpinLock[26] )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          v111 = *((_QWORD *)SpinLock + 3);
          v112 = *((_WORD *)SpinLock + 57);
          v113 = *((_WORD *)SpinLock + 56);
          v114 = *(_DWORD *)(v111 + 8);
          v115 = *(_QWORD *)(v111 + 16);
          v116 = *(_QWORD *)v111;
          v117 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v230 = 0LL;
          v231 = 0LL;
          v227 = 0LL;
          v228 = 0LL;
          v229 = 0LL;
          Argument2 = v117;
          v118 = *(__int64 **)(v116 + 16);
          HIDWORD(Argument2) = v88 + 1;
          LODWORD(v227) = 1;
          v228 = *v118;
          v229 = v115;
          LOWORD(v230) = v113;
          WORD1(v230) = v112;
          LODWORD(v111) = *((_DWORD *)v118 + 2);
          LODWORD(v231) = v114;
          v119 = *(_QWORD *)(v116 + 8);
          HIDWORD(v230) = v111;
          HIDWORD(v231) = *(_DWORD *)(v119 + 8);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, &Argument2);
          SpinLock[29] &= ~4u;
          v237 = 0LL;
          v238 = 0LL;
          v239 = 0LL;
          RtlRemoveEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v105 + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
            0LL);
          if ( (SpinLock[161] & 0x10) != 0 )
            TcpDropSynRcvdFromPartition(v105, (SpinLock[161] & 0x20) != 0, (*((_WORD *)SpinLock + 61) & 0x1000) != 0);
          v120 = *((_QWORD *)SpinLock + 88);
          if ( v120 )
          {
            memset(&v236, 0, sizeof(v236));
            if ( (*(_DWORD *)(v120 + 32) & 4) != 0 )
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v120 + 320) + 24LL) + 36LL));
            if ( (unsigned int)AleNotifyEndpointDeactivate(v120, SpinLock, 3LL) != 259 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v120, &v236);
              while ( *(_DWORD *)(v120 + 8) )
                ;
              v217 = (volatile signed __int32 *)(v120 + 104);
              while ( 1 )
              {
                v121 = *v217;
                if ( (*v217 & 1) == 0 )
                  break;
                if ( v121 == _InterlockedCompareExchange(v217, v121 & 0xFFFFFFFE, v121) )
                {
                  if ( (v121 & 0xFFFFFFFE) < 4 )
                    (*((void (__fastcall **)(_QWORD))v217 + 2))(*((_QWORD *)v217 + 1));
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&v236);
            }
          }
          memset(v240, 0, sizeof(v240));
          v122 = TcpCompartmentSet;
          v123 = **((_DWORD **)SpinLock + 115);
          if ( v123 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v122, v123, 0LL);
            RtlReleaseScalableReadLock(v122, v224, v215);
          }
          v125 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
          v126 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
          v127 = __ROR2__(v126, 8);
          if ( v127 && v125 >= v127 && v125 <= (unsigned __int16)(v127 + HIWORD(v126) - 1) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)&v240[52],
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              0,
              *((_WORD *)SpinLock + 57));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)&v240[24],
              **(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL),
              0,
              *((_WORD *)SpinLock + 56));
            ConnectionTuple = TcpFindConnectionTuple(v105, v240, *((_QWORD *)SpinLock + 7));
            v129 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020AC98 & 0x20) != 0 )
            {
              v130 = *(_WORD *)(ConnectionTuple + 52);
              v262[1] = 0LL;
              v262[0] = SpinLock;
              SOCKADDR_SIZE(v130);
              v132 = SOCKADDR_SIZE(*v131);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                (unsigned int)v262,
                (_DWORD)SpinLock,
                v132,
                v135,
                v133,
                v134,
                0,
                0);
            }
            KeLowerIrql(v129);
            RtlRemoveEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(v105 + 24),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
              0LL);
            v136 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
            v137 = *((_QWORD *)TcpConnectionTuplePool + 4);
            v138 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
            if ( v136 < *(_DWORD *)TcpConnectionTuplePool )
              v138 = v136;
            v139 = *(_QWORD *)(v137 + 8 * v138);
            if ( !*(_BYTE *)(v139 + 112) )
              PplpLazyInitializeLookasideList(
                TcpConnectionTuplePool,
                *(_QWORD *)(v137 + 8 * v138),
                v137,
                TcpConnectionTuplePool);
            ++*(_DWORD *)(v139 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v139) < *(_WORD *)(v139 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v139, (PSLIST_ENTRY)ConnectionTuple);
            }
            else
            {
              ++*(_DWORD *)(v139 + 32);
              (*(void (__fastcall **)(__int64, __int64))(v139 + 56))(ConnectionTuple, v139);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v140 = *((_QWORD *)SpinLock + 10);
          v141 = PartitionMask;
          SpinLock[29] &= ~4u;
          memset(&v233, 0, sizeof(v233));
          v142 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v141 & v140));
          v143 = (PKSPIN_LOCK)*v142;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v142)->Flags, &v233);
          while ( *((_DWORD *)v143 + 2) )
            ;
          if ( v141 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v233);
              v144 = PartitionMask;
              v142 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v140 & (unsigned __int16)PartitionMask));
              v145 = (PKSPIN_LOCK)*v142;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v142)->Flags, &v233);
              while ( *((_DWORD *)v145 + 2) )
                ;
            }
            while ( v144 != PartitionMask );
          }
          RtlRemoveEntryHashTable(v142[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v233);
          v146 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          --*(_DWORD *)(v146 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
        }
        else
        {
          v213 = 0;
          if ( (v109 & 8) != 0 )
          {
            SpinLock[29] = v109 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v105 + 8), SpinLock + 240, &v213);
            if ( v213 )
            {
              v147 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v105 + 8));
              if ( !v147 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v105 + 8)) )
                RtlSuspendTimerWheel(*((_QWORD *)v105 + 8));
              TcpPartitionUpdateNextExpirationTick((__int64)v105, v147);
            }
            if ( !SpinLock[26] )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (SpinLock[161] & 8) == 0 && v88 >= 3 )
        {
          v148 = a2;
          if ( v88 == 10 || (int)(a2 + 0x80000000) < 0 || a2 == -1073741299 )
          {
LABEL_292:
            if ( (*((_BYTE *)SpinLock + 642) & 4) != 0 )
            {
              v161 = *((_QWORD *)SpinLock + 90);
              if ( v161 )
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v161 + 8) + 24LL) + 144LL));
            }
            if ( v88 )
            {
              v162 = v88 == 4;
              if ( v88 < 4 )
              {
                v163 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
                ++*(_DWORD *)(v163 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
                v214 = SpinLock[30] & 1;
                if ( (SpinLock[29] & 1) != 0 )
                {
                  if ( *((_QWORD *)SpinLock + 65) )
                    TcpCreateAndConnectTcbComplete(SpinLock, v148);
                }
                else if ( v88 == 3 )
                {
                  if ( (*((_WORD *)SpinLock + 321) & 0x400) != 0 )
                  {
                    if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 82)) == 1 )
                    {
                      v164 = *((_QWORD *)SpinLock + 82);
                      v257 = *((_QWORD *)SpinLock + 63);
                      v258 = SpinLock[128];
                      v259 = 0;
                      (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v164 + 200) + 24LL))(
                        *(_QWORD *)(v164 + 208),
                        &v257);
                      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 82));
                    }
                    *((_WORD *)SpinLock + 321) &= ~0x400u;
                  }
                  *((_QWORD *)SpinLock + 63) = 0LL;
                }
LABEL_310:
                if ( (v223 & 1) != 0 && (SpinLock[30] & 1) == 0 )
                {
                  v162 = (SpinLock[29] & 0x100) == 0;
                  v222 = 0;
                  if ( v162 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
                    v167 = *((_QWORD *)SpinLock + 11);
                    v168 = *((_QWORD *)SpinLock + 12);
                    v222 = 3;
                    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v167 + 8))(v168, &v222);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                  }
                }
                v169 = *((_QWORD *)SpinLock + 37);
                for ( i = &v235; v169; v169 = *((_QWORD *)SpinLock + 37) )
                {
                  *((_QWORD *)SpinLock + 37) = *(_QWORD *)v169;
                  *(_DWORD *)(v169 + 56) = a2;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v169 + 60), 0xFFFFFFFF) == 1 )
                  {
                    *i = v169;
                    i = (_QWORD *)v169;
                  }
                }
                *i = 0LL;
                v171 = *((_QWORD *)SpinLock + 2);
                v172 = v235;
                *((_QWORD *)SpinLock + 38) = 0LL;
                *(_QWORD *)(*(_QWORD *)(v171 + 128) + (v90 << 7) + 64) -= *((_QWORD *)SpinLock + 36);
                LODWORD(v171) = SpinLock[31];
                *((_QWORD *)SpinLock + 36) = 0LL;
                SpinLock[32] = v171;
                *((_QWORD *)SpinLock + 39) = 0LL;
                if ( v172 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                  do
                  {
                    v173 = v172 + 10;
                    v174 = v172[10];
                    v175 = v172;
                    v172 = (_QWORD *)*v172;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(v174 + 642) & 0x200) != 0) )
                    {
                      v251 = 0LL;
                      v252 = 0LL;
                      if ( (byte_1C020AC92 & 4) != 0 )
                      {
                        v209 = *((_DWORD *)v175 + 23);
                        pDatab = *((_BYTE *)v175 + 64) - *((_BYTE *)v175 + 24);
                        v252 = 0LL;
                        v251 = v174;
                        McTemplateK0pzqq(
                          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCP_SEND_COMPLETE,
                          (__int64)L"normal",
                          pDatab,
                          v209);
                      }
                    }
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v175[5])(
                      v175[6],
                      *((unsigned int *)v175 + 14),
                      v175[8] - v175[3],
                      v174);
                    v176 = *v173;
                    if ( !*(_DWORD *)(*v173 + 104LL) )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v176 + 104), 0xFFFFFFFF) == 1 )
                    {
                      v177 = *(_DWORD *)(v176 + 116);
                      if ( ((v177 & 0x40000000) == 0 || (v177 & 1) != 0) && KeGetCurrentIrql() )
                      {
                        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v176 + 536);
                      }
                      else
                      {
                        *(_QWORD *)(v176 + 536) = 0LL;
                        TcpCleanupTcbWorkQueueRoutine(v176 + 536);
                      }
                    }
                    FsbFree(v175);
                  }
                  while ( v172 );
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                }
                v178 = *((_QWORD *)SpinLock + 62);
                if ( v178 )
                  v179 = *(_QWORD *)(v178 + 24);
                else
                  v179 = 0LL;
                if ( *((_QWORD *)SpinLock + 52) + v179 )
                {
                  TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                }
                if ( *((_QWORD *)SpinLock + 50) || (v180 = *((_QWORD *)SpinLock + 62)) != 0 && *(_QWORD *)(v180 + 8) )
                  TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, a2);
                v182 = *((_QWORD *)SpinLock + 93);
                if ( v182 )
                {
                  v183 = *(_QWORD **)(v182 + 24);
                  v184 = (_QWORD *)(v182 + 24);
                  if ( v183 )
                  {
                    do
                    {
                      *v184 = *v183;
                      FsbFree(v183);
                      v185 = *((_QWORD *)SpinLock + 93);
                      v183 = *(_QWORD **)(v185 + 24);
                      v184 = (_QWORD *)(v185 + 24);
                    }
                    while ( v183 );
                    *(_DWORD *)(v185 + 32) = 0;
                    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 36LL) = 0;
                    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 40LL) = 0;
                    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 48LL) = 0;
                    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 52LL) = SpinLock[31];
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
                    && (byte_1C020AC92 & 8) != 0 )
                  {
                    cData = SpinLock[31];
                    v262[3] = 0LL;
                    v262[2] = SpinLock;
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
                    && (byte_1C020AC92 & 0x40) != 0 )
                  {
                    cDataa = SpinLock[31];
                    v262[5] = 0LL;
                    v262[4] = SpinLock;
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
                  TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
                  TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
                }
                if ( (*((_BYTE *)SpinLock + 642) & 0x40) != 0 )
                  KeSetEvent(*((PRKEVENT *)SpinLock + 114), 0, 0);
                if ( (v88 == 5 || (unsigned int)(v88 - 8) <= 1) && *((_QWORD *)SpinLock + 65) )
                  TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
                v186 = *((_QWORD *)SpinLock + 66);
                if ( v186 )
                {
                  *((_QWORD *)SpinLock + 66) = 0LL;
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
                  {
                    v253 = 0LL;
                    v254 = 0LL;
                    if ( (byte_1C020AC91 & 2) != 0 )
                    {
                      v187 = SpinLock[29];
                      v188 = 23;
                      v189 = *((_QWORD *)SpinLock + 2);
                      v190 = v187 & 0x10;
                      v191 = 23;
                      if ( (v187 & 0x10) == 0 )
                        v191 = *(_WORD *)(v189 + 24);
                      v192 = v187 & 0x10;
                      if ( (v187 & 0x10) == 0 )
                      {
                        v189 = *((_QWORD *)SpinLock + 2);
                        v188 = *(_WORD *)(v189 + 24);
                      }
                      LOBYTE(v190) = v190 != 0;
                      v193 = InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(v189 + 24),
                               v190,
                               1,
                               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                               *((_WORD *)SpinLock + 57));
                      v253 = SpinLock;
                      v254 = 0LL;
                      v194 = v193;
                      v195 = SOCKADDR_SIZE(v191);
                      LOBYTE(v196) = v192 != 0;
                      v197 = v195;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v196,
                        **((_QWORD **)SpinLock + 3),
                        *((unsigned __int16 *)SpinLock + 56));
                      v198 = SOCKADDR_SIZE(v188);
                      McTemplateK0qbr0qbr2qqqpx(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                        (unsigned int)&v253,
                        v198,
                        v199,
                        v197,
                        v194,
                        0,
                        0,
                        0,
                        (char)SpinLock,
                        0);
                    }
                  }
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v186)(*(_QWORD *)(v186 + 8), 0LL, 0LL);
                  FsbFree(v186);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                }
                return v214;
              }
            }
            else
            {
              v162 = 0;
            }
            if ( v162 || v88 == 7 )
            {
              v165 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)(((unsigned __int64)v165 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
              v166 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
              ++*(_DWORD *)(v166 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
            }
            goto LABEL_310;
          }
          if ( (byte_1C020AC91 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v149 = SpinLock[29];
            v150 = *((_QWORD *)SpinLock + 2);
            v151 = v149 & 0x10;
            v152 = 23;
            if ( (v149 & 0x10) == 0 )
              v152 = *(_WORD *)(v150 + 24);
            v153 = 23;
            v154 = v149 & 0x10;
            if ( (v149 & 0x10) == 0 )
              v153 = *(_WORD *)(v150 + 24);
            LOBYTE(v151) = v151 != 0;
            v155 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v150 + 24),
                     v151,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     *((_WORD *)SpinLock + 57));
            v156 = SOCKADDR_SIZE(v152);
            LOBYTE(v157) = v154 != 0;
            v158 = v156;
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v157,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v159 = SOCKADDR_SIZE(v153);
            McTemplateK0pqqqbr3qbr5q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_RST_SEND,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)SpinLock,
              6,
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v159,
              v160,
              v158,
              v155,
              10);
          }
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v148 = a2;
        goto LABEL_292;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
      v25 = *((_QWORD *)SpinLock + 84);
      v26 = ProcessId;
      v248 = 0LL;
      v247 = SpinLock;
      ProcessSequenceNumber = PsGetProcessSequenceNumber(v25);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)&v247,
        0,
        0LL,
        0,
        0LL,
        a2,
        v26,
        0,
        (char)SpinLock,
        ProcessSequenceNumber);
LABEL_185:
      v23 = 512LL;
      goto LABEL_186;
    }
    v28 = 0;
    v29 = 0LL;
    if ( (byte_1C020AC91 & 2) != 0 )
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
        v249 = 0LL;
        v250 = 0LL;
        if ( (byte_1C020AC91 & 2) != 0 )
        {
          v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
          v34 = *((_QWORD *)SpinLock + 84);
          v35 = v33;
          v250 = 0LL;
          v249 = SpinLock;
          v36 = PsGetProcessSequenceNumber(v34);
          v210 = v35;
          v8 = a2;
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v249,
            v28,
            v5,
            v28,
            v29,
            a2,
            v210,
            0,
            (char)SpinLock,
            v36);
          v7 = v221;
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
            v246 = 0;
            switch ( v39 )
            {
              case 21:
                v245 = 1;
                v40 = -1073741823;
                break;
              case 22:
                v245 = 7;
                v40 = -1073741823;
                break;
              case 16:
                v40 = -1073741823;
                v245 = 2;
                break;
              case 18:
                v245 = 3;
                v40 = -1073741823;
                break;
              default:
                if ( v8 == -1073741643 )
                {
                  v245 = 4;
                  v40 = -1073741823;
                }
                else if ( *((_QWORD *)SpinLock + 43) )
                {
                  if ( v8 == -1073741247 && *((_QWORD *)SpinLock + 37) )
                  {
                    v245 = 6;
                    v40 = -1073741823;
                  }
                  else
                  {
                    v245 = 0;
                    v40 = 0;
                    if ( v39 != 7 )
                      v40 = -1073741267;
                  }
                }
                else
                {
                  v245 = 5;
                  v40 = -1073741823;
                }
                break;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 1) != 0 )
            {
              pData = *((_QWORD *)SpinLock + 43);
              v260[1] = 0LL;
              v260[0] = SpinLock;
              McTemplateK0pqxqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v38 & 0x1F,
                (unsigned int)v260,
                (_DWORD)SpinLock,
                v38 & 0x1F,
                pData,
                a2,
                v40);
            }
            v242[1] = *((_QWORD *)SpinLock + 43);
            v82 = *((_WORD *)SpinLock + 61) & 0x1F;
            v243 = a2;
            v244 = v82;
            v37 = *((_QWORD *)SpinLock + 2);
            v83 = *((_QWORD *)SpinLock + 3);
            v242[0] = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 86)) / 10000LL;
            v84 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v37 + 48) + 312LL);
            if ( v84 )
            {
              v84(v83, 0LL, v40, v242);
              v37 = *((_QWORD *)SpinLock + 2);
            }
          }
        }
      }
      v85 = *((_QWORD *)SpinLock + 3);
      v86 = SpinLock[138] >> 3;
      memset(v241, 0, 0x68uLL);
      v87 = *(_QWORD *)(v37 + 48);
      v241[0] = v85;
      LODWORD(v241[2]) = 1;
      HIDWORD(v241[2]) = v86;
      (*(void (__fastcall **)(_QWORD *))(v87 + 96))(v241);
      LockArray_high = (unsigned int)v217;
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
      v216 = 23;
    else
      v216 = *(_WORD *)(v43 + 24);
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
        v255 = 0uLL;
        if ( ((unsigned __int8)v53 & 1) != 0 )
        {
          v255 = v57;
          v59 = &v255;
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
          if ( v58 != -2 || (v162 = (v61 & 0xC0) == 0xC0, v55 = 5, !v162) )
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
    v219 = v54;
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
        if ( v216 >= 0x23u )
          v78 = 0;
        else
          v78 = sockaddr_size[v216];
        v79 = SpinLock[27];
        v80 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
        memset(v263, 0, sizeof(v263));
        if ( v78 )
          memmove(v263, v69, v78);
        if ( v62 )
          memmove((char *)&v263[3] + 4, Src, v62);
        LODWORD(v263[7]) = a2;
        v263[8] = MEMORY[0xFFFFF78000000014];
        v263[11] = __PAIR64__(v221, v79);
        if ( v80 )
        {
          LODWORD(v263[9]) = (unsigned int)PsGetProcessId(v80);
          v263[10] = PsGetProcessSequenceNumber(v80);
        }
        else
        {
          LODWORD(v263[9]) = -1;
          v263[10] = -1LL;
        }
        KeAcquireSpinLockAtDpcLevel(&qword_1C020AA78);
        if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
          ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
        v81 = TcpFailureTraceRingBuffer;
        memmove(
          (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                 + *(_DWORD *)TcpFailureTraceRingBuffer
                 * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                              - 1))),
          v263,
          *(unsigned int *)TcpFailureTraceRingBuffer);
        ++v81[2];
        KeReleaseSpinLockFromDpcLevel(&qword_1C020AA78);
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
          v256 = 0uLL;
          if ( ((unsigned __int8)v70 & 1) != 0 )
          {
            v256 = v73;
            v75 = &v256;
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
      v220 = v71;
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
  v200 = (PKSPIN_LOCK)(SpinLock + 98);
  if ( (v19 & 0x200000) == 0 )
    v200 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 62);
  v201 = *v200;
  v202 = *(_BYTE *)v201;
  if ( (*(_BYTE *)v201 & 1) == 0 )
  {
    *(_DWORD *)(v201 + 4) = v8;
    *(_BYTE *)v201 = v202 | 1;
    *(_DWORD *)(v201 + 16) = v7;
  }
  return v214;
}
