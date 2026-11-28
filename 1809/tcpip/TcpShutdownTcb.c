/*
 * XREFs of TcpShutdownTcb @ 0x1C003B1A0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C003CA18 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002020 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C0048B74 (TcpFlushTcbDelivery.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     TcpFlushTcbInput @ 0x1C00D711C (TcpFlushTcbInput.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     McTemplateK0pqxqq @ 0x1C0136A5C (McTemplateK0pqxqq.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0138CD0 (TcpDropSynRcvdFromPartition.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C013B368 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, int a2, int a3)
{
  unsigned int LockArray_high; // r14d
  int v4; // r15d
  unsigned __int64 v6; // rbx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  __int64 v11; // r11
  LARGE_INTEGER v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int8 v20; // al
  KSPIN_LOCK v21; // rcx
  char v22; // di
  char v23; // al
  int v24; // edi
  ADDRESS_FAMILY v25; // si
  int v26; // r12d
  unsigned __int8 ProcessId; // r15
  int v28; // edx
  __int64 v29; // rax
  KSPIN_LOCK v30; // rcx
  __int64 v31; // r14
  char ProcessStartKey; // di
  UCHAR v33; // al
  __int64 v34; // rdx
  int v35; // esi
  UCHAR v36; // al
  __int64 v37; // rdx
  KSPIN_LOCK v38; // r14
  unsigned __int16 v39; // dx
  __int16 v40; // ax
  unsigned int v41; // edi
  int v42; // eax
  KSPIN_LOCK v43; // rcx
  void (__fastcall *v44)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  KSPIN_LOCK v45; // rdi
  int v46; // esi
  __int64 v47; // rax
  int v48; // r12d
  char v49; // al
  char v50; // al
  unsigned __int32 v51; // edi
  signed int MaximumProcessorCount; // eax
  __int64 v53; // rdx
  __int64 v54; // rsi
  __int64 *v55; // r8
  signed __int64 v56; // r11
  __int64 v57; // r10
  __int64 v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // rdx
  const GUID *v61; // r8
  const GUID *v62; // r9
  __int64 BindingHandleByTcb; // rax
  __int64 v64; // rdx
  KSPIN_LOCK v65; // rsi
  __int16 v66; // r14
  PKSPIN_LOCK *v67; // rdi
  PKSPIN_LOCK v68; // rbx
  int v69; // edx
  _DWORD *v70; // rcx
  __int16 v71; // bx
  int v72; // eax
  int NextExpirationTimerWheelTick; // ebx
  KSPIN_LOCK v74; // rcx
  unsigned __int16 v75; // r10
  unsigned __int16 v76; // r9
  int v77; // eax
  __int64 v78; // r8
  __int64 v79; // r11
  __int64 *v80; // rdx
  __int64 v81; // rax
  KSPIN_LOCK v82; // rbx
  signed __int32 v83; // ecx
  KSPIN_LOCK v84; // rsi
  __int16 v85; // r14
  PRTL_DYNAMIC_HASH_TABLE *v86; // rdi
  PKSPIN_LOCK v87; // rbx
  int v88; // edx
  _DWORD *v89; // rcx
  __int16 v90; // bx
  unsigned __int64 v91; // rdx
  int v92; // ebx
  KSPIN_LOCK v93; // rax
  bool v94; // zf
  unsigned __int64 v95; // rdx
  KSPIN_LOCK v96; // rcx
  unsigned int v97; // eax
  unsigned __int64 v98; // rdx
  KSPIN_LOCK v99; // rax
  KSPIN_LOCK v100; // rcx
  KSPIN_LOCK v101; // rcx
  _QWORD *i; // rdx
  __int64 v103; // rcx
  KSPIN_LOCK v104; // rax
  _QWORD *v105; // rdi
  _QWORD *v106; // rsi
  __int64 v107; // r9
  _QWORD *v108; // rbx
  int v109; // ecx
  __int64 v110; // rcx
  _QWORD *v111; // rcx
  KSPIN_LOCK v112; // rax
  __int64 v113; // rcx
  KSPIN_LOCK v114; // rax
  KSPIN_LOCK v116; // rdx
  _QWORD *v117; // rcx
  _QWORD *v118; // rdx
  KSPIN_LOCK v119; // rax
  int v120; // r8d
  KSPIN_LOCK v121; // rsi
  int v122; // eax
  ADDRESS_FAMILY v123; // r15
  KSPIN_LOCK v124; // r11
  int v125; // edx
  ADDRESS_FAMILY v126; // bx
  int v127; // r14d
  __int64 v128; // rdi
  UCHAR v129; // al
  __int64 v130; // rdx
  int v131; // ebx
  UCHAR v132; // al
  __int64 v133; // rdx
  PKSPIN_LOCK v134; // rdx
  KSPIN_LOCK v135; // rdx
  char v136; // cl
  char cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  char pData; // [rsp+28h] [rbp-D8h]
  int pDataa; // [rsp+28h] [rbp-D8h]
  int v142; // [rsp+30h] [rbp-D0h]
  char v143; // [rsp+40h] [rbp-C0h]
  char v144; // [rsp+60h] [rbp-A0h] BYREF
  char v145; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 v146; // [rsp+62h] [rbp-9Eh]
  ADDRESS_FAMILY v147; // [rsp+64h] [rbp-9Ch]
  volatile signed __int32 *v148; // [rsp+68h] [rbp-98h]
  __int16 v149; // [rsp+70h] [rbp-90h] BYREF
  int v150; // [rsp+74h] [rbp-8Ch]
  __int64 v151; // [rsp+78h] [rbp-88h]
  int v152; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v154; // [rsp+90h] [rbp-70h] BYREF
  __int16 Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v156; // [rsp+9Ch] [rbp-64h]
  int v157; // [rsp+A0h] [rbp-60h]
  __int64 v158; // [rsp+A8h] [rbp-58h]
  __int64 v159; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v160; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v161; // [rsp+BAh] [rbp-46h]
  int v162; // [rsp+BCh] [rbp-44h]
  int v163; // [rsp+C0h] [rbp-40h]
  int v164; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v166; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v167; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v168[14]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v169[2]; // [rsp+180h] [rbp+80h] BYREF
  int v170; // [rsp+190h] [rbp+90h]
  int v171; // [rsp+194h] [rbp+94h]
  int v172; // [rsp+198h] [rbp+98h]
  KSPIN_LOCK v173; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v174; // [rsp+1A8h] [rbp+A8h]
  _QWORD v175[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v176[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v177[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v178[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v179[2]; // [rsp+220h] [rbp+120h] BYREF
  char v180[32]; // [rsp+230h] [rbp+130h] BYREF
  __int16 *v181; // [rsp+250h] [rbp+150h]
  __int64 v182; // [rsp+258h] [rbp+158h]
  _BYTE *v183; // [rsp+260h] [rbp+160h]
  __int64 v184; // [rsp+268h] [rbp+168h]
  _BYTE v185[192]; // [rsp+270h] [rbp+170h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a2;
  v150 = a3;
  LODWORD(v151) = a2;
  LODWORD(v148) = LockArray_high;
  v146 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = *((unsigned __int16 *)v8 + 16);
      v12 = v9;
      v13 = (((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v9.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v14 = v11 - 1;
      if ( !(_WORD)v11 )
        v14 = 2;
      if ( (__int64)(v8[v14 + 5] - v12.QuadPart) > 0 )
        v12.QuadPart = v8[v14 + 5];
      v8[v11 + 5] = v12.QuadPart;
      if ( (__int64)(v8[v14 + 11] - v13) <= 0 )
      {
        v8[v11 + 11] = v13;
      }
      else
      {
        v8[v11 + 11] = v8[v14 + 11];
        v13 = v8[v14 + 11];
      }
      v8[v11 + 8] = v10.QuadPart;
      v8[v11 + 14] = v7;
      v15 = *((_WORD *)v8 + 16) + 1;
      v8[2] = v13;
      v8[3] = v7;
      *((_WORD *)v8 + 16) = v15 % 3u;
    }
    v6 = v8[2];
  }
  else
  {
    v6 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v16 = *((_DWORD *)SpinLock + 29);
  v17 = v6 / 0x3E8;
  if ( (v16 & 0x600000) == 0 )
  {
    v18 = 23LL;
    v19 = 512LL;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206F31 & 2) != 0 )
      {
        v24 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( (v16 & 0x10) != 0 )
          v25 = 23;
        else
          v25 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v26 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( (v16 & 0x10) != 0 )
          v147 = 23;
        else
          v147 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
        LOBYTE(v28) = v24 != 0;
        v29 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v28,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v30 = *((_QWORD *)SpinLock + 89);
        v31 = v29;
        v176[0] = SpinLock;
        v176[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v30);
        v33 = SOCKADDR_SIZE(v25);
        LOBYTE(v34) = v26 != 0;
        v35 = v33;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v34,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v36 = SOCKADDR_SIZE(v147);
        v143 = ProcessId;
        v4 = v151;
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v176,
          v36,
          v37,
          v35,
          v31,
          v151,
          v143,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
      v38 = *((_QWORD *)SpinLock + 2);
      if ( *(_BYTE *)(v38 + 220) )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
        {
          v39 = SpinLock[61];
          v40 = v39 & 0x1F;
          if ( (v39 & 0x1F) != 0 && v40 != 19 )
          {
            switch ( v40 )
            {
              case 21:
                v172 = 1;
                v41 = -1073741823;
                break;
              case 22:
                v172 = 7;
                v41 = -1073741823;
                break;
              case 16:
                v172 = 2;
                v41 = -1073741823;
                break;
              case 18:
                v172 = 3;
                v41 = -1073741823;
                break;
              default:
                if ( v4 == -1073741643 )
                {
                  v172 = 4;
                  v41 = -1073741823;
                }
                else if ( *((_QWORD *)SpinLock + 49) )
                {
                  if ( v4 == -1073741247 && *((_QWORD *)SpinLock + 43) )
                  {
                    v172 = 6;
                    v41 = -1073741823;
                  }
                  else
                  {
                    v172 = 0;
                    v41 = 0;
                    if ( v40 != 7 )
                      v41 = -1073741267;
                  }
                }
                else
                {
                  v172 = 5;
                  v41 = -1073741823;
                }
                break;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 1) != 0 )
            {
              v177[1] = 0LL;
              pData = *((_QWORD *)SpinLock + 49);
              v177[0] = SpinLock;
              McTemplateK0pqxqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v39 & 0x1F,
                (unsigned int)v177,
                (_DWORD)SpinLock,
                v39 & 0x1F,
                pData,
                v4,
                v41);
            }
            v169[1] = *((_QWORD *)SpinLock + 49);
            v42 = SpinLock[61] & 0x1F;
            v170 = v4;
            v171 = v42;
            v38 = *((_QWORD *)SpinLock + 2);
            v43 = *((_QWORD *)SpinLock + 3);
            v169[0] = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 91)) / 10000LL;
            v44 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v38 + 48) + 312LL);
            if ( v44 )
            {
              v44(v43, 0LL, v41, v169);
              v38 = *((_QWORD *)SpinLock + 2);
            }
          }
        }
      }
      v45 = *((_QWORD *)SpinLock + 3);
      v46 = *((_DWORD *)SpinLock + 150) >> 3;
      memset(v168, 0, 0x68uLL);
      v47 = *(_QWORD *)(v38 + 48);
      v168[0] = v45;
      LODWORD(v168[2]) = 1;
      HIDWORD(v168[2]) = v46;
      (*(void (__fastcall **)(_QWORD *))(v47 + 96))(v168);
      LockArray_high = (unsigned int)v148;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (SpinLock[345] & 0x200) == 0
        || (byte_1C0206F31 & 2) == 0 )
      {
LABEL_59:
        SpinLock[60] |= 2u;
        v48 = *((_DWORD *)SpinLock + 27);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
          && (byte_1C0206F31 & 4) != 0 )
        {
          v178[1] = 0LL;
          pDataa = *((_DWORD *)SpinLock + 32);
          v178[0] = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v18,
            (unsigned int)v178,
            v48,
            0,
            pDataa,
            (char)SpinLock);
        }
        *((_DWORD *)SpinLock + 27) = 0;
        if ( byte_1C0206F37 < 0
          || !TcpIsServerSKU
          && (hProvider <= 0x10u
           || ((v18 = 0x200000000000LL, (qword_1C01FF998 & 0x200000000000LL) == 0)
            || (qword_1C01FF9A0 & 0x200000000000LL) != qword_1C01FF9A0
             ? (v49 = 0)
             : (v49 = 1),
               !v49)
            ? (v50 = 0)
            : (v50 = 1),
              v50) )
        {
          TcpTraceConnectionSummary(SpinLock, v18, v19);
        }
        v51 = dword_1C0206FC4;
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
        v53 = SpinLock[61] & 0x1F;
        v54 = MaximumProcessorCount;
        v151 = LockArray_high;
        ++*((_QWORD *)P + 24 * LockArray_high + v53);
        if ( (unsigned int)v17 > v51 && v51 == _InterlockedCompareExchange(&dword_1C0206FC4, v17 + 7200000, v51) )
        {
          memset(v185, 0, sizeof(v185));
          v55 = (__int64 *)v185;
          v56 = (_BYTE *)P - v185;
          v57 = 24LL;
          do
          {
            if ( (int)v54 > 0 )
            {
              v58 = *v55;
              v59 = (__int64 *)((char *)v55 + v56);
              v60 = v54;
              do
              {
                v58 += *v59;
                *v59 = 0LL;
                v59 += 24;
                --v60;
              }
              while ( v60 );
              *v55 = v58;
            }
            ++v55;
            --v57;
          }
          while ( v57 );
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
          {
            v149 = 24;
            v181 = &v149;
            v183 = v185;
            v182 = 2LL;
            v184 = 192LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01CFA61, v61, v62, 4u, (EVENT_DATA_DESCRIPTOR *)v180);
          }
        }
        if ( *((char *)SpinLock + 690) < 0 )
        {
          if ( !*((_QWORD *)SpinLock + 42) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v64) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v64, BindingHandleByTcb);
          SpinLock[345] &= ~0x80u;
        }
        v65 = *((_QWORD *)SpinLock + 7);
        v66 = PartitionMask;
        v67 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v65));
        v68 = *v67;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*v67, &LockHandle);
        v69 = 0;
        if ( *((int *)v68 + 2) >= 0 )
        {
          v70 = v68 + 8;
          do
          {
            while ( *v70 )
              ;
            ++v69;
            v70 += 16;
          }
          while ( v69 <= *((_DWORD *)v68 + 2) );
        }
        if ( v66 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v71 = PartitionMask;
            v67 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v65));
            RtlAcquireScalableWriteLockAtDpcLevel(*v67, &LockHandle);
          }
          while ( v71 != PartitionMask );
        }
        v72 = *((_DWORD *)SpinLock + 29);
        if ( (v72 & 4) != 0 )
        {
          v144 = 0;
          if ( (v72 & 8) != 0 )
          {
            *((_DWORD *)SpinLock + 29) = v72 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(v67[3], SpinLock + 500, &v144);
            if ( v144 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v67[3]);
              if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v67[3]) )
                RtlSuspendTimerWheel(v67[3]);
              TcpPartitionUpdateNextExpirationTick((__int64)v67, NextExpirationTimerWheelTick);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          v74 = *((_QWORD *)SpinLock + 3);
          v75 = SpinLock[57];
          v76 = SpinLock[56];
          v157 = 1;
          v77 = *(_DWORD *)(v74 + 8);
          v78 = *(_QWORD *)(v74 + 16);
          v79 = *(_QWORD *)v74;
          Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v80 = *(__int64 **)(v79 + 16);
          v156 = v48 + 1;
          v158 = *v80;
          v159 = v78;
          v160 = v76;
          v161 = v75;
          LODWORD(v74) = *((_DWORD *)v80 + 2);
          v163 = v77;
          v81 = *(_QWORD *)(v79 + 8);
          v162 = v74;
          v164 = *(_DWORD *)(v81 + 8);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          *((_DWORD *)SpinLock + 29) &= ~4u;
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v67[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20), 0LL);
          if ( (*((_DWORD *)SpinLock + 173) & 0x10) != 0 )
            TcpDropSynRcvdFromPartition(v67, (*((_DWORD *)SpinLock + 173) & 0x20) != 0, (SpinLock[61] & 0x1000) != 0);
          v82 = *((_QWORD *)SpinLock + 93);
          if ( v82 )
          {
            if ( (*(_DWORD *)(v82 + 32) & 4) != 0 )
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v82 + 320) + 24LL) + 36LL));
            if ( (unsigned int)AleNotifyEndpointDeactivate(v82, SpinLock, 3LL) != 259 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v82, &v167);
              while ( *(_DWORD *)(v82 + 8) )
                ;
              v148 = (volatile signed __int32 *)(v82 + 104);
              while ( 1 )
              {
                v83 = *v148;
                if ( (*v148 & 1) == 0 )
                  break;
                if ( v83 == _InterlockedCompareExchange(v148, v83 & 0xFFFFFFFE, v83) )
                {
                  if ( (v83 & 0xFFFFFFFE) < 4 )
                    (*((void (__fastcall **)(_QWORD))v148 + 2))(*((_QWORD *)v148 + 1));
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&v167);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v84 = *((_QWORD *)SpinLock + 10);
          v85 = PartitionMask;
          *((_DWORD *)SpinLock + 29) &= ~4u;
          v86 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v85 & v84));
          v87 = (PKSPIN_LOCK)*v86;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v86)->Flags, &v166);
          v88 = 0;
          if ( *((int *)v87 + 2) >= 0 )
          {
            v89 = v87 + 8;
            do
            {
              while ( *v89 )
                ;
              ++v88;
              v89 += 16;
            }
            while ( v88 <= *((_DWORD *)v87 + 2) );
          }
          if ( v85 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
              v90 = PartitionMask;
              v86 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v84));
              RtlAcquireScalableWriteLockAtDpcLevel(*v86, &v166);
            }
            while ( v90 != PartitionMask );
          }
          RtlRemoveEntryHashTable(v86[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
          v91 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          --*(_DWORD *)(v91 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
        }
        else
        {
          v145 = 0;
          if ( (v72 & 8) != 0 )
          {
            *((_DWORD *)SpinLock + 29) = v72 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(v67[3], SpinLock + 500, &v145);
            if ( v145 )
            {
              v92 = RtlGetNextExpirationTimerWheelTick(v67[3]);
              if ( !v92 && !(unsigned __int8)RtlIsTimerWheelSuspended(v67[3]) )
                RtlSuspendTimerWheel(v67[3]);
              TcpPartitionUpdateNextExpirationTick((__int64)v67, v92);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb(SpinLock);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (*((_DWORD *)SpinLock + 173) & 8) == 0
          && v48 >= 3
          && v48 != 10
          && (int)(v4 + 0x80000000) >= 0
          && v4 != -1073741299 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, ~(16 * *((_BYTE *)SpinLock + 120)) & 0x10 | 4u, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( (SpinLock[345] & 4) != 0 )
        {
          v93 = *((_QWORD *)SpinLock + 95);
          if ( v93 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v93 + 8) + 24LL) + 144LL));
        }
        if ( v48 )
        {
          v94 = v48 == 4;
          if ( v48 < 4 )
          {
            v95 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(v95 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
            v146 = SpinLock[60] & 1;
            if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
            {
              if ( *((_QWORD *)SpinLock + 71) )
                TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
            }
            else if ( v48 == 3 )
            {
              if ( (SpinLock[345] & 0x400) != 0 )
              {
                if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88)) == 1 )
                {
                  v96 = *((_QWORD *)SpinLock + 88);
                  v174 = 0LL;
                  v173 = *((_QWORD *)SpinLock + 69);
                  LODWORD(v174) = *((_DWORD *)SpinLock + 140);
                  (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v96 + 192) + 24LL))(
                    *(_QWORD *)(v96 + 200),
                    &v173);
                  ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 88));
                }
                SpinLock[345] &= ~0x400u;
              }
              *((_QWORD *)SpinLock + 69) = 0LL;
            }
LABEL_165:
            if ( (v150 & 1) != 0 && (SpinLock[60] & 1) == 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
              v99 = *((_QWORD *)SpinLock + 11);
              v100 = *((_QWORD *)SpinLock + 12);
              v152 = 3;
              (*(void (__fastcall **)(KSPIN_LOCK, int *))(v99 + 8))(v100, &v152);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            v101 = *((_QWORD *)SpinLock + 43);
            for ( i = &v154; v101; v101 = *((_QWORD *)SpinLock + 43) )
            {
              *((_QWORD *)SpinLock + 43) = *(_QWORD *)v101;
              *(_DWORD *)(v101 + 56) = v4;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 60), 0xFFFFFFFF) == 1 )
              {
                *i = v101;
                i = (_QWORD *)v101;
              }
            }
            v103 = v151;
            *i = 0LL;
            v104 = *((_QWORD *)SpinLock + 2);
            v105 = v154;
            *((_QWORD *)SpinLock + 44) = 0LL;
            *(_QWORD *)(*(_QWORD *)(v104 + 128) + (v103 << 7) + 64) -= *((_QWORD *)SpinLock + 42);
            LODWORD(v104) = *((_DWORD *)SpinLock + 31);
            *((_QWORD *)SpinLock + 42) = 0LL;
            *((_DWORD *)SpinLock + 32) = v104;
            *((_QWORD *)SpinLock + 45) = 0LL;
            if ( v105 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              do
              {
                v106 = v105 + 10;
                v107 = v105[10];
                v108 = v105;
                v105 = (_QWORD *)*v105;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v107 + 690) & 0x200) != 0)
                  && (byte_1C0206F32 & 4) != 0 )
                {
                  v109 = *((_DWORD *)v108 + 16) - *((_DWORD *)v108 + 6);
                  v178[3] = 0LL;
                  v142 = *((_DWORD *)v108 + 23);
                  v178[2] = v107;
                  McTemplateK0pzqq(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SEND_COMPLETE,
                    (__int64)L"normal",
                    v109,
                    v142);
                }
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v108[5])(
                  v108[6],
                  *((unsigned int *)v108 + 14),
                  v108[8] - v108[3],
                  v107);
                v110 = *v106;
                if ( !*(_DWORD *)(*v106 + 104LL) )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v110 + 104), 0xFFFFFFFF) == 1 )
                {
                  if ( (*(_DWORD *)(v110 + 116) & 1) != 0 && KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v110 + 584);
                  }
                  else
                  {
                    v111 = (_QWORD *)(v110 + 584);
                    *v111 = 0LL;
                    TcpCleanupTcbWorkQueueRoutine(v111);
                  }
                }
                FsbFree(v108);
              }
              while ( v105 );
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            v112 = *((_QWORD *)SpinLock + 68);
            if ( v112 )
              v113 = *(_QWORD *)(v112 + 24);
            else
              v113 = 0LL;
            if ( *((_QWORD *)SpinLock + 58) + v113 )
            {
              TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            if ( *((_QWORD *)SpinLock + 56) || (v114 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v114 + 8) )
            {
              TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
              if ( *((_QWORD *)SpinLock + 68) )
                TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
            }
            v116 = *((_QWORD *)SpinLock + 98);
            if ( v116 )
            {
              v117 = *(_QWORD **)(v116 + 24);
              v118 = (_QWORD *)(v116 + 24);
              if ( v117 )
              {
                do
                {
                  *v118 = *v117;
                  FsbFree(v117);
                  v119 = *((_QWORD *)SpinLock + 98);
                  v117 = *(_QWORD **)(v119 + 24);
                  v118 = (_QWORD *)(v119 + 24);
                }
                while ( v117 );
                *(_DWORD *)(v119 + 32) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 36LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 40LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 48LL) = 0;
                *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 52LL) = *((_DWORD *)SpinLock + 31);
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
                && (byte_1C0206F32 & 8) != 0 )
              {
                v178[5] = 0LL;
                cData = *((_DWORD *)SpinLock + 31);
                v178[4] = SpinLock;
                McTemplateK0pqqzq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_FLUSH_SACK,
                  cData,
                  0,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
            if ( (SpinLock[60] & 0x10) != 0 )
            {
              TcpTcbReassemblyEmptyList(SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
                && (byte_1C0206F32 & 0x40) != 0 )
              {
                v178[7] = 0LL;
                cDataa = *((_DWORD *)SpinLock + 31);
                v178[6] = SpinLock;
                McTemplateK0pqqzq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_FLUSH_REASSEMBLY,
                  cDataa,
                  0,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
            if ( *((_QWORD *)SpinLock + 4) && (SpinLock[345] & 2) == 0 )
            {
              TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
              LOBYTE(v120) = 1;
              TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v120, 0, 0LL);
            }
            if ( (SpinLock[345] & 0x40) != 0 )
              KeSetEvent(*((PRKEVENT *)SpinLock + 119), 0, 0);
            if ( (v48 == 5 || (unsigned int)(v48 - 8) <= 1) && *((_QWORD *)SpinLock + 71) )
              TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
            v121 = *((_QWORD *)SpinLock + 72);
            if ( v121 )
            {
              *((_QWORD *)SpinLock + 72) = 0LL;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
                && (byte_1C0206F31 & 2) != 0 )
              {
                v122 = *((_DWORD *)SpinLock + 29);
                v123 = 23;
                v124 = *((_QWORD *)SpinLock + 2);
                v125 = v122 & 0x10;
                v126 = 23;
                if ( (v122 & 0x10) == 0 )
                  v126 = *(_WORD *)(v124 + 24);
                v127 = v122 & 0x10;
                if ( (v122 & 0x10) == 0 )
                {
                  v124 = *((_QWORD *)SpinLock + 2);
                  v123 = *(_WORD *)(v124 + 24);
                }
                LOBYTE(v125) = v125 != 0;
                v128 = InetFormatSockAddrAtDispatchLevel(
                         *(unsigned __int16 *)(v124 + 24),
                         v125,
                         1,
                         *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                         *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                         SpinLock[57]);
                v179[0] = SpinLock;
                v179[1] = 0LL;
                v129 = SOCKADDR_SIZE(v126);
                LOBYTE(v130) = v127 != 0;
                v131 = v129;
                InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 2),
                  v130,
                  **((_QWORD **)SpinLock + 3),
                  SpinLock[56]);
                v132 = SOCKADDR_SIZE(v123);
                McTemplateK0qbr0qbr2qqqpx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                  (unsigned int)v179,
                  v132,
                  v133,
                  v131,
                  v128,
                  0,
                  0,
                  0,
                  (char)SpinLock,
                  0);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v121)(*(_QWORD *)(v121 + 8), 0LL, 0LL);
              FsbFree(v121);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            return v146;
          }
        }
        else
        {
          v94 = 0;
        }
        if ( v94 || v48 == 7 )
        {
          v97 = HIDWORD(KeGetPcr()[1].LockArray);
          --*(_DWORD *)(((unsigned __int64)v97 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
          v98 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          ++*(_DWORD *)(v98 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
        goto LABEL_165;
      }
      v20 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v21 = *((_QWORD *)SpinLock + 89);
      v22 = v20;
      v175[0] = SpinLock;
      v175[1] = 0LL;
      v23 = PsGetProcessStartKey(v21);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v175,
        0,
        0LL,
        0,
        0LL,
        v4,
        v22,
        0,
        (char)SpinLock,
        v23);
    }
    v19 = 512LL;
    goto LABEL_59;
  }
  v134 = (PKSPIN_LOCK)(SpinLock + 220);
  if ( (v16 & 0x200000) == 0 )
    v134 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
  v135 = *v134;
  v136 = *(_BYTE *)v135;
  if ( (*(_BYTE *)v135 & 1) == 0 )
  {
    *(_DWORD *)(v135 + 4) = v4;
    *(_BYTE *)v135 = v136 | 1;
  }
  return v146;
}
