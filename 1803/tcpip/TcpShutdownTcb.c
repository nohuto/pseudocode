/*
 * XREFs of TcpShutdownTcb @ 0x1C0064F80
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C006B2FC (TcpAbortTcb.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001EE8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     TcpFlushTcbDelivery @ 0x1C0068B74 (TcpFlushTcbDelivery.c)
 *     TcpFlushTcbSack @ 0x1C0068EDC (TcpFlushTcbSack.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushTcbInput @ 0x1C0094398 (TcpFlushTcbInput.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     McTemplateK0pqxqq @ 0x1C00F1908 (McTemplateK0pqxqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00F4634 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C00F47B4 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C00F8F1C (TcpTraceConnectionSummary.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

_BOOL8 __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, int a2, int a3)
{
  __int64 v3; // r12
  int v4; // esi
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r13d
  unsigned __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rdx
  KSPIN_LOCK v13; // r14
  unsigned int v14; // r9d
  int v15; // edx
  KSPIN_LOCK v16; // rdi
  int v17; // esi
  __int64 v18; // rax
  int v19; // esi
  unsigned __int32 v20; // edi
  __int64 v21; // r13
  const GUID *v22; // r8
  const GUID *MaximumProcessorCount; // r14
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  KSPIN_LOCK v26; // r14
  __int16 v27; // di
  char *v28; // r12
  PKSPIN_LOCK v29; // rbx
  int v30; // edx
  _DWORD *v31; // rax
  unsigned int v32; // ecx
  int v33; // eax
  KSPIN_LOCK v34; // rcx
  unsigned __int16 v35; // r10
  unsigned __int16 v36; // r9
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // r11
  __int64 *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r8
  KSPIN_LOCK v43; // rbx
  signed __int32 v44; // ecx
  unsigned int *v45; // rax
  int v46; // r8d
  PKSPIN_LOCK v47; // rbx
  unsigned int v48; // edi
  __int64 CompartmentUnderLock; // rdi
  __int16 v50; // r14
  unsigned __int16 v51; // dx
  int v52; // eax
  unsigned __int16 v53; // cx
  KSPIN_LOCK v54; // r12
  __int16 v55; // r14
  PRTL_DYNAMIC_HASH_TABLE *v56; // rdi
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  unsigned __int64 v60; // rdx
  __int64 v61; // rdx
  bool v62; // zf
  unsigned int LockArray_high; // eax
  unsigned __int64 v64; // rdx
  bool v65; // r12
  int v66; // r14d
  KSPIN_LOCK v67; // rax
  int v68; // ecx
  KSPIN_LOCK v69; // rax
  KSPIN_LOCK v70; // rcx
  KSPIN_LOCK v71; // rcx
  _QWORD *i; // rdx
  KSPIN_LOCK v73; // rax
  _QWORD *v74; // rbx
  KSPIN_LOCK v75; // rax
  __int64 v76; // rcx
  KSPIN_LOCK v77; // rax
  KSPIN_LOCK v79; // rsi
  _QWORD *v81; // r14
  __int64 v82; // r9
  _QWORD *v83; // rdi
  __int64 v84; // rcx
  KSPIN_LOCK v85; // rax
  char v86; // al
  char v87; // al
  LARGE_INTEGER v88; // rax
  LARGE_INTEGER v89; // r9
  LARGE_INTEGER v90; // r8
  unsigned __int16 v91; // dx
  unsigned __int64 v92; // rcx
  unsigned __int16 v93; // ax
  unsigned __int16 v94; // ax
  PKSPIN_LOCK v95; // rdx
  KSPIN_LOCK v96; // rdx
  char v97; // cl
  unsigned __int64 v98; // rdx
  const GUID *v99; // r9
  const GUID **v100; // rax
  signed __int64 v101; // r10
  unsigned int v103; // ebx
  char v104; // al
  ADDRESS_FAMILY v105; // di
  int v106; // r13d
  char ProcessId; // r14
  __int64 v108; // rsi
  int v109; // edi
  UCHAR v110; // al
  __int64 v111; // rdx
  bool v112; // cc
  int v113; // eax
  int v114; // eax
  KSPIN_LOCK v115; // rcx
  void (__fastcall *v116)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  __int64 BindingHandleByTcb; // rax
  __int64 v118; // rdx
  __int16 v119; // bx
  unsigned int NextExpirationTimerWheelTick; // ebx
  __int16 v121; // cx
  _QWORD *v122; // rbx
  unsigned __int16 v123; // di
  __int64 ConnectionTuple; // rdi
  KIRQL v125; // bl
  ADDRESS_FAMILY v126; // cx
  ADDRESS_FAMILY *v127; // r10
  UCHAR v128; // al
  int v129; // r8d
  __int64 v130; // r9
  __int64 v131; // r10
  unsigned int v132; // edx
  __int64 v133; // r8
  __int64 v134; // rax
  __int64 v135; // rbx
  __int16 v136; // bx
  KSPIN_LOCK v137; // rcx
  int v138; // ecx
  _QWORD *v139; // rcx
  KSPIN_LOCK v140; // r11
  ADDRESS_FAMILY v141; // r13
  ADDRESS_FAMILY v142; // bx
  int v143; // r14d
  __int64 v144; // rdi
  int v145; // ebx
  UCHAR v146; // al
  __int64 v147; // rdx
  int cData; // [rsp+20h] [rbp-E0h]
  int cDataa; // [rsp+20h] [rbp-E0h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  int pData; // [rsp+28h] [rbp-D8h]
  __int64 v152; // [rsp+38h] [rbp-C8h]
  char v153; // [rsp+60h] [rbp-A0h] BYREF
  char v154[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v155; // [rsp+64h] [rbp-9Ch]
  KIRQL v156; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v157; // [rsp+70h] [rbp-90h]
  __int16 v158; // [rsp+78h] [rbp-88h] BYREF
  int v159; // [rsp+7Ch] [rbp-84h]
  unsigned int v160; // [rsp+80h] [rbp-80h]
  _DWORD v161[3]; // [rsp+84h] [rbp-7Ch] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v163; // [rsp+98h] [rbp-68h] BYREF
  __int16 Argument2[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v165; // [rsp+A4h] [rbp-5Ch]
  int v166; // [rsp+A8h] [rbp-58h]
  __int64 v167; // [rsp+B0h] [rbp-50h]
  __int64 v168; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v169; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v170; // [rsp+C2h] [rbp-3Eh]
  int v171; // [rsp+C4h] [rbp-3Ch]
  int v172; // [rsp+C8h] [rbp-38h]
  int v173; // [rsp+CCh] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+100h] [rbp+0h] BYREF
  char v177[24]; // [rsp+120h] [rbp+20h] BYREF
  char v178; // [rsp+138h] [rbp+38h] BYREF
  char v179; // [rsp+154h] [rbp+54h] BYREF
  _QWORD v180[14]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v181[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v182; // [rsp+1F0h] [rbp+F0h]
  int v183; // [rsp+1F4h] [rbp+F4h]
  int v184; // [rsp+1F8h] [rbp+F8h]
  KSPIN_LOCK v185; // [rsp+200h] [rbp+100h] BYREF
  __int64 v186; // [rsp+208h] [rbp+108h]
  _QWORD v187[2]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v188[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v189[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v190[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v191[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v192[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v193[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v194[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v195[2]; // [rsp+290h] [rbp+190h] BYREF
  char v196[32]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int16 *v197; // [rsp+2C0h] [rbp+1C0h]
  __int64 v198; // [rsp+2C8h] [rbp+1C8h]
  _BYTE *v199; // [rsp+2D0h] [rbp+1D0h]
  __int64 v200; // [rsp+2D8h] [rbp+1D8h]
  _BYTE v201[192]; // [rsp+2E0h] [rbp+1E0h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a2;
  v159 = a3;
  v155 = a2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * (unsigned int)v3];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v88 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v89 = PerformanceFrequency;
      v90 = v88;
      v91 = *((_WORD *)v7 + 16);
      v92 = (((1000000 * HIDWORD(v88.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v88.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v88.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v93 = v91 - 1;
      if ( !v91 )
        v93 = 2;
      if ( (__int64)(v7[v93 + 5] - v90.QuadPart) > 0 )
        v7[v91 + 5] = v7[v93 + 5];
      else
        v7[v91 + 5] = v90.QuadPart;
      if ( (__int64)(v7[v93 + 11] - v92) > 0 )
      {
        v7[v91 + 11] = v7[v93 + 11];
        v92 = v7[v93 + 11];
      }
      else
      {
        v7[v91 + 11] = v92;
      }
      v7[v91 + 8] = v89.QuadPart;
      v7[v91 + 14] = v6;
      v94 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v92;
      v7[3] = v6;
      *((_WORD *)v7 + 16) = v94 % 3u;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = *((_DWORD *)SpinLock + 29);
  v10 = v8 / 0x3E8;
  if ( (v9 & 0x1800000) == 0 )
  {
    v11 = 0;
    v12 = 512LL;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v105 = 23;
        v106 = (v9 >> 4) & 1;
        if ( v106 )
        {
          LOWORD(v157) = 23;
        }
        else
        {
          v105 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          LOWORD(v157) = v105;
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v108 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                 v106 != 0,
                 1,
                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                 SpinLock[57]);
        v188[0] = SpinLock;
        v188[1] = 0LL;
        v109 = SOCKADDR_SIZE(v105);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          (unsigned __int8)v106,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v110 = SOCKADDR_SIZE((ADDRESS_FAMILY)v157);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v188,
          v110,
          v111,
          v109,
          v108,
          v155,
          ProcessId,
          0,
          (char)SpinLock);
        v11 = 0;
        v4 = v155;
      }
      v13 = *((_QWORD *)SpinLock + 2);
      if ( *(_BYTE *)(v13 + 220) )
      {
        v14 = SpinLock[61];
        v15 = (unsigned __int16)v14;
        LOWORD(v15) = ((unsigned __int16)v14 >> 1) & 0x1F;
        if ( (_WORD)v15 != 0 && (SpinLock[58] & 1) != 0 && (_WORD)v15 != 19 )
        {
          switch ( (_WORD)v15 )
          {
            case 0x15:
              v184 = 1;
              v11 = -1073741823;
              break;
            case 0x16:
              v184 = 7;
              v11 = -1073741823;
              break;
            case 0x10:
              v112 = *((_DWORD *)SpinLock + 27) < 4;
              v15 = 2;
              v113 = v184;
              v11 = -1073741823;
              if ( *((int *)SpinLock + 27) >= 4 )
                v113 = 2;
              v184 = v113;
              if ( v112 )
                v11 = -1073741267;
              break;
            case 0x12:
              v184 = 3;
              v11 = -1073741823;
              break;
            default:
              if ( v4 == -1073741643 )
              {
                v184 = 4;
                v11 = -1073741823;
              }
              else if ( *((_QWORD *)SpinLock + 42) )
              {
                if ( v4 == -1073741247 && *((_QWORD *)SpinLock + 36) )
                {
                  v184 = 6;
                  v11 = -1073741823;
                }
                else
                {
                  v184 = 0;
                  if ( (_WORD)v15 != 7 )
                    v11 = -1073741267;
                }
              }
              else
              {
                v184 = 5;
                v11 = -1073741823;
              }
              break;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x2000000) != 0 )
          {
            v189[1] = 0LL;
            pDataa = *((_QWORD *)SpinLock + 42);
            v189[0] = SpinLock;
            McTemplateK0pqxqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v15,
              (unsigned int)v189,
              (_DWORD)SpinLock,
              (v14 >> 1) & 0x1F,
              pDataa,
              v4,
              v11);
          }
          v181[1] = *((_QWORD *)SpinLock + 42);
          v114 = (SpinLock[61] >> 1) & 0x1F;
          v182 = v4;
          v183 = v114;
          v13 = *((_QWORD *)SpinLock + 2);
          v115 = *((_QWORD *)SpinLock + 3);
          v181[0] = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 82)) / 10000LL;
          v116 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v13 + 48) + 384LL);
          if ( v116 )
          {
            v116(v115, 0LL, v11, v181);
            v13 = *((_QWORD *)SpinLock + 2);
          }
        }
      }
      v16 = *((_QWORD *)SpinLock + 3);
      v17 = *((_DWORD *)SpinLock + 132) >> 3;
      memset(v180, 0, 0x68uLL);
      v18 = *(_QWORD *)(v13 + 48);
      v180[0] = v16;
      LODWORD(v180[2]) = 1;
      HIDWORD(v180[2]) = v17;
      (*(void (__fastcall **)(_QWORD *))(v18 + 96))(v180);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (SpinLock[309] & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
      {
LABEL_13:
        SpinLock[60] |= 2u;
        v19 = *((_DWORD *)SpinLock + 27);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v190[1] = 0LL;
          pData = *((_DWORD *)SpinLock + 32);
          v190[0] = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            512,
            (unsigned int)v190,
            v19,
            0,
            pData,
            (char)SpinLock);
        }
        *((_DWORD *)SpinLock + 27) = 0;
        if ( (dword_1C01E9F18 & 1) != 0
          || !TcpIsServerSKU
          && (hProvider > 0x10u
           && ((v12 = 0x200000000000LL, (qword_1C01E18A0 & 0x200000000000LL) == 0)
            || (qword_1C01E18A8 & 0x200000000000LL) != qword_1C01E18A8
             ? (v86 = 0)
             : (v86 = 1),
               v86)
            ? (v87 = 1)
            : (v87 = 0),
              v87) )
        {
          TcpTraceConnectionSummary(SpinLock, v12);
        }
        v20 = dword_1C01E9F84;
        v21 = (unsigned int)v3;
        MaximumProcessorCount = (const GUID *)(int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        v24 = (((unsigned __int64)SpinLock[61] >> 1) & 0x1F) + 8 * ((unsigned int)v3 + 2 * v3);
        v25 = (__int64)P;
        ++*((_QWORD *)P + v24);
        if ( (unsigned int)v10 > v20 )
        {
          v25 = (unsigned int)(v10 + 7200000);
          if ( v20 == _InterlockedCompareExchange(&dword_1C01E9F84, v25, v20) )
          {
            memset(v201, 0, sizeof(v201));
            v100 = (const GUID **)v201;
            v101 = (_BYTE *)P - v201;
            v25 = 24LL;
            do
            {
              if ( (int)MaximumProcessorCount > 0 )
              {
                v22 = *v100;
                v24 = (unsigned __int64)v100 + v101;
                v99 = MaximumProcessorCount;
                do
                {
                  v22 = (const GUID *)((char *)v22 + *(_QWORD *)v24);
                  *(_QWORD *)v24 = 0LL;
                  v24 += 192LL;
                  v99 = (const GUID *)((char *)v99 - 1);
                }
                while ( v99 );
                *v100 = v22;
              }
              ++v100;
              --v25;
            }
            while ( v25 );
            if ( hProvider > 5u )
            {
              v24 = 0x400000000000LL;
              if ( (qword_1C01E18A0 & 0x400000000000LL) != 0 && (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
              {
                v158 = 24;
                v197 = &v158;
                v199 = v201;
                v198 = 2LL;
                v200 = 192LL;
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B61F9, v22, v99, 4u, (EVENT_DATA_DESCRIPTOR *)v196);
              }
            }
          }
        }
        if ( *((char *)SpinLock + 618) < 0 )
        {
          if ( !*((_QWORD *)SpinLock + 35) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v25, v24, v22) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v118) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v118, BindingHandleByTcb);
          SpinLock[309] &= ~0x80u;
        }
        v26 = *((_QWORD *)SpinLock + 7);
        v27 = PartitionMask;
        v28 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v26);
        v29 = *(PKSPIN_LOCK *)v28;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v28, &LockHandle);
        v30 = 0;
        if ( *((int *)v29 + 2) >= 0 )
        {
          v31 = v29 + 8;
          do
          {
            while ( *v31 )
              ;
            ++v30;
            v31 += 16;
          }
          while ( v30 <= *((_DWORD *)v29 + 2) );
        }
        if ( v27 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v119 = PartitionMask;
            v28 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v26);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v28, &LockHandle);
          }
          while ( v119 != PartitionMask );
        }
        v32 = *((_DWORD *)SpinLock + 29);
        v33 = (v32 >> 3) & 1;
        if ( (v32 & 4) != 0 )
        {
          v153 = 0;
          if ( v33 )
          {
            *((_DWORD *)SpinLock + 29) = v32 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v28 + 3), SpinLock + 396, &v153);
            if ( v153 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v28 + 3));
              if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v28 + 3)) )
                RtlSuspendTimerWheel(*((_QWORD *)v28 + 3));
              TcpPartitionUpdateNextExpirationTick(v28, NextExpirationTimerWheelTick);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
              }
              else
              {
                *((_QWORD *)SpinLock + 64) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
              }
            }
          }
          v34 = *((_QWORD *)SpinLock + 3);
          v35 = SpinLock[57];
          v36 = SpinLock[56];
          v166 = 1;
          v37 = *(_DWORD *)(v34 + 8);
          v38 = *(_QWORD *)(v34 + 16);
          v39 = *(_QWORD *)v34;
          Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v40 = *(__int64 **)(v39 + 16);
          v165 = v19 + 1;
          v167 = *v40;
          v168 = v38;
          v169 = v36;
          v170 = v35;
          LODWORD(v34) = *((_DWORD *)v40 + 2);
          v172 = v37;
          v41 = *(_QWORD *)(v39 + 8);
          v171 = v34;
          v173 = *(_DWORD *)(v41 + 8);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          *((_DWORD *)SpinLock + 29) &= ~4u;
          RtlRemoveEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v28 + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20),
            0LL);
          if ( (*((_DWORD *)SpinLock + 155) & 0x20) != 0 )
          {
            v121 = (SpinLock[61] >> 1) & 0x1F;
            LOBYTE(v42) = v121 == 1 || (unsigned __int16)(v121 - 12) <= 1u;
            TcpDropSynRcvdFromPartition(v28, (*((_DWORD *)SpinLock + 155) & 0x40) != 0, v42);
          }
          v43 = *((_QWORD *)SpinLock + 84);
          if ( v43 )
          {
            if ( (*(_DWORD *)(v43 + 32) & 4) != 0 )
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v43 + 320) + 24LL) + 36LL));
            if ( (unsigned int)AleNotifyEndpointDeactivate(v43, SpinLock, 3LL) != 259 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v43, &v176);
              while ( *(_DWORD *)(v43 + 8) )
                ;
              v157 = (volatile signed __int32 *)(v43 + 104);
              while ( 1 )
              {
                v44 = *v157;
                if ( (*v157 & 1) == 0 )
                  break;
                if ( v44 == _InterlockedCompareExchange(v157, v44 & 0xFFFFFFFE, v44) )
                {
                  if ( (v44 & 0xFFFFFFFE) < 4 )
                    (*((void (__fastcall **)(_QWORD))v157 + 2))(*((_QWORD *)v157 + 1));
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&v176);
            }
          }
          v45 = (unsigned int *)*((_QWORD *)SpinLock + 94);
          v46 = 0;
          v47 = TcpCompartmentSet;
          v157 = 0LL;
          v161[1] = 0;
          v48 = *v45;
          if ( *v45 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v47, v48, 0LL);
            RtlReleaseScalableReadLock((__int64)v47, v160, v156);
            v46 = (int)v157;
          }
          v50 = SpinLock[56];
          v51 = __ROR2__(v50, 8);
          v52 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
          v53 = __ROR2__(v52, 8);
          if ( v53 && v51 >= v53 && v51 <= (unsigned __int16)(v53 + HIWORD(v52) - 1) )
          {
            v122 = (_QWORD *)*((_QWORD *)SpinLock + 3);
            v123 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            INETADDR_SETSOCKADDR(v123, (unsigned int)&v179, v122[2], v46, SpinLock[57]);
            INETADDR_SETSOCKADDR(v123, (unsigned int)&v178, **(_QWORD **)(*v122 + 16LL), (_DWORD)v157, v50);
            ConnectionTuple = TcpFindConnectionTuple(v28, v177, *((_QWORD *)SpinLock + 7));
            v125 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
              && (dword_1C01E9F18 & 0x40) != 0 )
            {
              v126 = *(_WORD *)(ConnectionTuple + 52);
              v191[0] = SpinLock;
              v191[1] = 0LL;
              SOCKADDR_SIZE(v126);
              v128 = SOCKADDR_SIZE(*v127);
              McTemplateK0pqbqbqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                (unsigned int)v191,
                (_DWORD)SpinLock,
                v128,
                v131,
                v129,
                v130,
                0,
                0);
            }
            KeLowerIrql(v125);
            RtlRemoveEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v28 + 1) + 160LL),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
              0LL);
            v132 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
            v133 = *((_QWORD *)TcpConnectionTuplePool + 4);
            v134 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
            if ( v132 < *(_DWORD *)TcpConnectionTuplePool )
              v134 = v132;
            v135 = *(_QWORD *)(v133 + 8 * v134);
            if ( !*(_BYTE *)(v135 + 112) )
              PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v133 + 8 * v134));
            ++*(_DWORD *)(v135 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v135) < *(_WORD *)(v135 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v135, (PSLIST_ENTRY)ConnectionTuple);
            }
            else
            {
              ++*(_DWORD *)(v135 + 32);
              (*(void (__fastcall **)(__int64, __int64))(v135 + 56))(ConnectionTuple, v135);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v54 = *((_QWORD *)SpinLock + 10);
          v55 = PartitionMask;
          *((_DWORD *)SpinLock + 29) &= ~4u;
          v56 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v55 & v54));
          v57 = (PKSPIN_LOCK)*v56;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v56)->Flags, &v175);
          v58 = 0;
          if ( *((int *)v57 + 2) >= 0 )
          {
            v59 = v57 + 8;
            do
            {
              while ( *v59 )
                ;
              ++v58;
              v59 += 16;
            }
            while ( v58 <= *((_DWORD *)v57 + 2) );
          }
          if ( v55 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
              v136 = PartitionMask;
              v56 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v54));
              RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v56, &v175);
            }
            while ( v136 != PartitionMask );
          }
          RtlRemoveEntryHashTable(v56[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
          v60 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          --*(_DWORD *)(v60 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
        }
        else
        {
          v154[0] = 0;
          if ( v33 )
          {
            *((_DWORD *)SpinLock + 29) = v32 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v28 + 3), SpinLock + 396, v154);
            if ( v154[0] )
            {
              v103 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v28 + 3));
              if ( !v103 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v28 + 3)) )
                RtlSuspendTimerWheel(*((_QWORD *)v28 + 3));
              TcpPartitionUpdateNextExpirationTick(v28, v103);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
              }
              else
              {
                *((_QWORD *)SpinLock + 64) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (*((_DWORD *)SpinLock + 155) & 0x10) == 0 && v19 >= 3 && v19 != 10 )
        {
          v61 = 0x80000000LL;
          if ( (int)(v155 + 0x80000000) >= 0 && v155 != -1073741299 )
          {
            if ( (SpinLock[60] & 1) != 0 )
              LOBYTE(v61) = 4;
            else
              LOBYTE(v61) = 20;
            TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v61, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
        }
        if ( (SpinLock[309] & 4) != 0 )
        {
          v85 = *((_QWORD *)SpinLock + 86);
          if ( v85 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v85 + 8) + 24LL) + 208LL));
        }
        if ( v19 )
        {
          v62 = v19 == 4;
          if ( v19 < 4 )
          {
            v98 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(v98 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
            v65 = (SpinLock[60] & 1) != 0;
            if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
            {
              v66 = v155;
              if ( *((_QWORD *)SpinLock + 63) )
                TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v155);
              goto LABEL_64;
            }
            if ( v19 == 3 )
            {
              if ( (SpinLock[309] & 0x400) != 0 )
              {
                if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 79)) == 1 )
                {
                  v137 = *((_QWORD *)SpinLock + 79);
                  v186 = 0LL;
                  v185 = *((_QWORD *)SpinLock + 61);
                  LODWORD(v186) = *((_DWORD *)SpinLock + 124);
                  (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v137 + 192) + 24LL))(
                    *(_QWORD *)(v137 + 200),
                    &v185);
                  ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 79));
                }
                SpinLock[309] &= ~0x400u;
              }
              *((_QWORD *)SpinLock + 61) = 0LL;
            }
LABEL_63:
            v66 = v155;
LABEL_64:
            if ( !_bittest((const signed __int32 *)SpinLock + 29, 8u) && (SpinLock[60] & 1) == 0 && (v159 & 1) != 0 )
            {
              v67 = *((_QWORD *)SpinLock + 88);
              if ( v67 )
              {
                v68 = *(_DWORD *)(v67 + 80);
                if ( (v68 & 2) == 0 )
                  *(_DWORD *)(v67 + 80) = v68 | 0x80;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
              v69 = *((_QWORD *)SpinLock + 11);
              v70 = *((_QWORD *)SpinLock + 12);
              v161[0] = 3;
              (*(void (__fastcall **)(KSPIN_LOCK, _DWORD *))(v69 + 8))(v70, v161);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            v71 = *((_QWORD *)SpinLock + 36);
            for ( i = &v163; v71; v71 = *((_QWORD *)SpinLock + 36) )
            {
              *((_QWORD *)SpinLock + 36) = *(_QWORD *)v71;
              *(_DWORD *)(v71 + 56) = v66;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 60), 0xFFFFFFFF) == 1 )
              {
                *i = v71;
                i = (_QWORD *)v71;
              }
            }
            *i = 0LL;
            v73 = *((_QWORD *)SpinLock + 2);
            v74 = v163;
            *((_QWORD *)SpinLock + 37) = 0LL;
            *(_QWORD *)(*(_QWORD *)(v73 + 128) + (v21 << 7) + 64) -= *((_QWORD *)SpinLock + 35);
            LODWORD(v73) = *((_DWORD *)SpinLock + 31);
            *((_QWORD *)SpinLock + 35) = 0LL;
            *((_DWORD *)SpinLock + 32) = v73;
            *((_QWORD *)SpinLock + 38) = 0LL;
            if ( v74 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              do
              {
                v81 = v74 + 10;
                v82 = v74[10];
                v83 = v74;
                v74 = (_QWORD *)*v74;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v82 + 618) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  v138 = *((_DWORD *)v83 + 16) - *((_DWORD *)v83 + 6);
                  v192[0] = v82;
                  v192[1] = 0LL;
                  McTemplateK0pzqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_COMPLETE,
                    (unsigned int)v192,
                    v82,
                    (__int64)L"normal",
                    v138,
                    *((_DWORD *)v83 + 23));
                }
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v83[5])(
                  v83[6],
                  *((unsigned int *)v83 + 14),
                  v83[8] - v83[3],
                  v82);
                v84 = *v81;
                if ( !*(_DWORD *)(*v81 + 104LL) )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v84 + 104), 0xFFFFFFFF) == 1 )
                {
                  if ( (*(_DWORD *)(v84 + 116) & 1) != 0 && KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v84 + 512);
                  }
                  else
                  {
                    v139 = (_QWORD *)(v84 + 512);
                    *v139 = 0LL;
                    TcpCleanupTcbWorkQueueRoutine(v139);
                  }
                }
                FsbFree(v83);
              }
              while ( v74 );
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            v75 = *((_QWORD *)SpinLock + 60);
            if ( v75 )
              v76 = *(_QWORD *)(v75 + 24);
            else
              v76 = 0LL;
            if ( *((_QWORD *)SpinLock + 50) + v76 )
            {
              TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            if ( *((_QWORD *)SpinLock + 48) || (v77 = *((_QWORD *)SpinLock + 60)) != 0 && *(_QWORD *)(v77 + 8) )
            {
              TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
              if ( *((_QWORD *)SpinLock + 60) )
                TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
            }
            if ( *((_QWORD *)SpinLock + 90) )
            {
              TcpFlushTcbSack(SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
              {
                LODWORD(v152) = 0;
                v193[1] = 0LL;
                cData = *((_DWORD *)SpinLock + 31);
                v193[0] = SpinLock;
                McTemplateK0pqqzq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_FLUSH_SACK,
                  (unsigned int)v193,
                  (_DWORD)SpinLock,
                  cData,
                  0,
                  (__int64)L"Connection shutdown",
                  v152);
              }
            }
            if ( (SpinLock[60] & 0x10) != 0 )
            {
              TcpTcbReassemblyEmptyList(SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
              {
                LODWORD(v152) = 0;
                v194[1] = 0LL;
                cDataa = *((_DWORD *)SpinLock + 31);
                v194[0] = SpinLock;
                McTemplateK0pqqzq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_FLUSH_REASSEMBLY,
                  (unsigned int)v194,
                  (_DWORD)SpinLock,
                  cDataa,
                  0,
                  (__int64)L"Connection shutdown",
                  v152);
              }
            }
            if ( *((_QWORD *)SpinLock + 4) && (SpinLock[309] & 2) == 0 )
            {
              TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
              TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
            }
            if ( (SpinLock[309] & 0x40) != 0 )
              KeSetEvent(*((PRKEVENT *)SpinLock + 92), 0, 0);
            if ( ((unsigned int)(v19 - 8) <= 1 || v19 == 5) && *((_QWORD *)SpinLock + 63) )
              TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
            v79 = *((_QWORD *)SpinLock + 64);
            if ( v79 )
            {
              *((_QWORD *)SpinLock + 64) = 0LL;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
              {
                v140 = *((_QWORD *)SpinLock + 2);
                v141 = 23;
                v142 = 23;
                v143 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                if ( !v143 )
                {
                  v142 = *(_WORD *)(v140 + 24);
                  v141 = v142;
                }
                v144 = InetFormatSockAddrAtDispatchLevel(
                         *(unsigned __int16 *)(v140 + 24),
                         ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                         1,
                         *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                         *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                         SpinLock[57]);
                v195[0] = SpinLock;
                v195[1] = 0LL;
                v145 = SOCKADDR_SIZE(v142);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 2),
                  (unsigned __int8)v143,
                  **((_QWORD **)SpinLock + 3),
                  SpinLock[56]);
                v146 = SOCKADDR_SIZE(v141);
                McTemplateK0qbqbqqqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                  (unsigned int)v195,
                  v146,
                  v147,
                  v145,
                  v144,
                  0,
                  0,
                  0,
                  (char)SpinLock);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v79)(*(_QWORD *)(v79 + 8), 0LL, 0LL);
              FsbFree(v79);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            }
            return v65;
          }
        }
        else
        {
          v62 = 0;
        }
        if ( v62 || v19 == 7 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          --*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
          v64 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          ++*(_DWORD *)(v64 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
        v65 = 0;
        goto LABEL_63;
      }
      v104 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
      v187[1] = 0LL;
      v187[0] = SpinLock;
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v187,
        0,
        0LL,
        0,
        0LL,
        v4,
        v104,
        0,
        (char)SpinLock);
    }
    v12 = 512LL;
    goto LABEL_13;
  }
  if ( (v9 & 0x800000) != 0 )
    v95 = (PKSPIN_LOCK)(SpinLock + 188);
  else
    v95 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
  v96 = *v95;
  v97 = *(_BYTE *)v96;
  if ( (*(_BYTE *)v96 & 1) == 0 )
  {
    *(_DWORD *)(v96 + 4) = v4;
    *(_BYTE *)v96 = v97 | 1;
  }
  return 0;
}
