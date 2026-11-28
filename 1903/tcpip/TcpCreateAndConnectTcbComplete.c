/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0034D58
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1C006229C (TcpSynchronizeTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0035B00 (WfpAleAuthorizeConnectComplete.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0138328 (TcpResumeLoopbackTcbSend.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013AEE4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C6C0 (TcpProcessConnectCompleteLoopback.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, unsigned int a2)
{
  KSPIN_LOCK v2; // rsi
  int v4; // edi
  __int64 v5; // rax
  KSPIN_LOCK *v6; // rbx
  ADDRESS_FAMILY v7; // di
  int v8; // ebx
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v10; // rdx
  char v11; // r15
  bool v12; // si
  int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // rax
  KSPIN_LOCK v16; // rcx
  __int64 v17; // r14
  char ProcessSequenceNumber; // bl
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // edi
  UCHAR v22; // al
  __int64 v23; // rdx
  KSPIN_LOCK v24; // rbx
  __int64 v25; // rdi
  KSPIN_LOCK v26; // rax
  __int64 v27; // rcx
  unsigned __int8 v28; // al
  KSPIN_LOCK v29; // rcx
  char v30; // di
  UCHAR v31; // al
  char v32; // dl
  ADDRESS_FAMILY v33; // di
  int v34; // ebx
  unsigned __int8 v35; // al
  KSPIN_LOCK v36; // rdx
  char v37; // r15
  bool v38; // si
  int v39; // ecx
  __int64 v40; // r9
  __int64 v41; // rax
  KSPIN_LOCK v42; // rcx
  __int64 v43; // r14
  char v44; // bl
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // edi
  UCHAR v48; // al
  __int64 v49; // rdx
  KSPIN_LOCK *v50; // rsi
  __int16 v51; // r15
  KSPIN_LOCK v52; // r14
  int v53; // r15d
  _DWORD *v54; // rbx
  int v55; // eax
  _QWORD *v56; // rsi
  __int64 DpcTimeCount; // rax
  _DWORD *v58; // rbx
  __int64 v59; // rax
  ULONG v60; // ecx
  KSPIN_LOCK v61; // r9
  KSPIN_LOCK v62; // rcx
  char v63; // al
  KSPIN_LOCK v64; // rax
  KSPIN_LOCK v65; // r10
  int v66; // edx
  ADDRESS_FAMILY v67; // di
  char v68; // si
  __int64 v69; // rax
  KSPIN_LOCK v70; // rcx
  __int64 v71; // r14
  char v72; // bl
  UCHAR v73; // al
  __int64 v74; // rdx
  int v75; // edi
  UCHAR v76; // al
  __int64 v77; // r8
  int v78; // esi
  void (__fastcall *v79)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int16 v80; // ax
  char v81; // cl
  __int64 v82; // r8
  KSPIN_LOCK v83; // rdx
  __int64 v84; // rax
  _DWORD *v85; // rdx
  __int64 v86; // rcx
  _QWORD *v87; // rdx
  __int64 v88; // r14
  __int64 v89; // rsi
  __int16 v90; // ax
  char v91; // cl
  _DWORD *v92; // rdx
  __int64 v93; // rsi
  __int64 v94; // r14
  __int64 v95; // rax
  int v96; // ecx
  KSPIN_LOCK v97; // rbx
  __int16 v98; // cx
  bool v99; // zf
  const wchar_t *v100; // rcx
  KSPIN_LOCK v101; // rax
  __int64 v102; // [rsp+28h] [rbp-D8h]
  char v103; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v104; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v105; // [rsp+60h] [rbp-A0h]
  _WORD v106[5]; // [rsp+62h] [rbp-9Eh] BYREF
  int v107; // [rsp+6Ch] [rbp-94h]
  KSPIN_LOCK *v108; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v109; // [rsp+78h] [rbp-88h]
  _QWORD Argument2[6]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v111[12]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v112; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-18h]
  unsigned int *v114; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v115; // [rsp+F8h] [rbp-8h]
  unsigned int *v116; // [rsp+100h] [rbp+0h] BYREF
  __int64 v117; // [rsp+108h] [rbp+8h]
  unsigned int *v118; // [rsp+110h] [rbp+10h] BYREF
  __int64 v119; // [rsp+118h] [rbp+18h]
  _DWORD v120[20]; // [rsp+120h] [rbp+20h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+170h] [rbp+70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v122; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v123[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v124; // [rsp+1B0h] [rbp+B0h]
  _QWORD v125[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v126[4]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v127[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v2 = *((_QWORD *)SpinLock + 65);
  *((_QWORD *)SpinLock + 65) = 0LL;
  v123[0] = 0LL;
  v4 = a2;
  v123[1] = 0LL;
  v124 = 0;
  LOBYTE(v106[0]) = 0;
  v5 = SpinLock[128];
  *(_QWORD *)&v106[1] = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v5);
  v109 = v2;
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)v4);
  v107 = 23;
  if ( v4 >= 0 )
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v2 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v2 + 112);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v112 = 0LL;
      v113 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v7 = 23;
        v8 = SpinLock[29] & 0x10;
        if ( v8 )
        {
          v104 = 23;
        }
        else
        {
          v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v104 = v7;
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v10 = *((_QWORD *)SpinLock + 3);
        v11 = ProcessId;
        v12 = v8 != 0;
        v13 = *(_DWORD *)(v10 + 8);
        v14 = *(_QWORD *)(v10 + 16);
        LOBYTE(v10) = v8 != 0;
        v15 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v10,
                1,
                v14,
                v13,
                *((_WORD *)SpinLock + 57));
        v16 = *((_QWORD *)SpinLock + 84);
        v17 = v15;
        v113 = 0LL;
        v112 = SpinLock;
        ProcessSequenceNumber = PsGetProcessSequenceNumber(v16);
        v19 = SOCKADDR_SIZE(v7);
        LOBYTE(v20) = v12;
        v21 = v19;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v20,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v22 = SOCKADDR_SIZE(v104);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
          (unsigned int)&v112,
          v22,
          v23,
          v21,
          v17,
          0,
          v11,
          0,
          (char)SpinLock,
          ProcessSequenceNumber);
      }
    }
    SpinLock[29] |= 0x200000u;
    *((_QWORD *)SpinLock + 49) = v123;
    v24 = *((_QWORD *)SpinLock + 3);
    v25 = *(_QWORD *)v24;
    memset(Argument2, 0, sizeof(Argument2));
    v26 = *((_QWORD *)SpinLock + 2);
    HIDWORD(Argument2[0]) = 3;
    LODWORD(Argument2[1]) = 5;
    LOWORD(Argument2[0]) = *(_WORD *)(v26 + 24);
    v27 = *(_QWORD *)(v25 + 16);
    Argument2[2] = *(_QWORD *)v27;
    Argument2[3] = *(_QWORD *)(v24 + 16);
    LODWORD(Argument2[4]) = SpinLock[28];
    HIDWORD(Argument2[4]) = *(_DWORD *)(v27 + 8);
    LODWORD(Argument2[5]) = *(_DWORD *)(v24 + 8);
    HIDWORD(Argument2[5]) = *(_DWORD *)(*(_QWORD *)(v25 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    goto LABEL_27;
  }
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v116 = 0LL;
      v117 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v33 = 23;
        v34 = SpinLock[29] & 0x10;
        if ( v34 )
        {
          v105 = 23;
        }
        else
        {
          v33 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v105 = v33;
        }
        v35 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v36 = *((_QWORD *)SpinLock + 3);
        v37 = v35;
        v38 = v34 != 0;
        v39 = *(_DWORD *)(v36 + 8);
        v40 = *(_QWORD *)(v36 + 16);
        LOBYTE(v36) = v34 != 0;
        v41 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v36,
                1,
                v40,
                v39,
                *((_WORD *)SpinLock + 57));
        v42 = *((_QWORD *)SpinLock + 84);
        v43 = v41;
        v117 = 0LL;
        v116 = SpinLock;
        v44 = PsGetProcessSequenceNumber(v42);
        v45 = SOCKADDR_SIZE(v33);
        LOBYTE(v46) = v38;
        v47 = v45;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v46,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v48 = SOCKADDR_SIZE(v105);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)&v116,
          v48,
          v49,
          v47,
          v43,
          v106[1],
          v37,
          0,
          (char)SpinLock,
          v44);
LABEL_27:
        v4 = *(_DWORD *)&v106[1];
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v114 = 0LL;
    v115 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v28 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
      v29 = *((_QWORD *)SpinLock + 84);
      v30 = v28;
      v115 = 0LL;
      v114 = SpinLock;
      PsGetProcessSequenceNumber(v29);
      v31 = SOCKADDR_SIZE(*(_WORD *)(v2 + 156));
      v103 = v30;
      v4 = *(_DWORD *)&v106[1];
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)&v114,
        0,
        0LL,
        v31,
        v2 + 156,
        v106[1],
        v103,
        0,
        (char)SpinLock,
        v32);
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) == 0 )
  {
    v50 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 88);
    v51 = *((_WORD *)SpinLock + 57);
    v52 = *((_QWORD *)SpinLock + 3);
    v108 = v50;
    if ( v4 < 0 )
    {
      v53 = v4;
      goto LABEL_55;
    }
    v54 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v55 = *v54;
    if ( *v54 )
    {
      switch ( v55 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v56 = v54 + 8;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v56 = v54 + 4;
          break;
        case 3:
          ++v54[26];
          v56 = v54 + 14;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          break;
        default:
          goto LABEL_40;
      }
    }
    else
    {
      *v54 = 3;
      v56 = v54 + 14;
      memset(v54 + 14, 0, 0x30uLL);
      memset(v54 + 2, 0, 0x30uLL);
      v54[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *v56 = DpcTimeCount;
    v50 = v108;
LABEL_40:
    v53 = WfpAleAuthorizeConnectComplete(v50, v51, *(_DWORD *)(v52 + 8), (__int64)v106);
    v58 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    LODWORD(v59) = *v58;
    if ( *v58 == 1 )
    {
      memset(&v122, 0, sizeof(v122));
      KeQueryDpcWatchdogInformation(&v122);
      v60 = v122.DpcTimeCount;
      v59 = 32LL;
    }
    else if ( (_DWORD)v59 == 2 )
    {
      v60 = MEMORY[0xFFFFF78000000008];
      v59 = 16LL;
    }
    else
    {
      if ( (_DWORD)v59 != 3 )
        goto LABEL_49;
      --v58[26];
      v60 = MEMORY[0xFFFFF78000000008];
      if ( !v58[26] )
        *v58 = 0;
      v59 = 56LL;
    }
    *(_DWORD *)((char *)v58 + v59 + 8) += v60 - *(_DWORD *)((char *)v58 + v59);
LABEL_49:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
    {
      v125[1] = 0LL;
      v125[0] = SpinLock;
      v59 = McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v125,
              (_DWORD)SpinLock,
              (char)v50,
              13,
              v53 >= 0,
              v53);
    }
    LOBYTE(v59) = v106[0];
    goto LABEL_54;
  }
  v53 = 0;
  LODWORD(v59) = SpinLock[161] >> 11;
  LOBYTE(v59) = (SpinLock[161] & 0x800) != 0;
LABEL_54:
  *(_DWORD *)&v106[3] = v59;
LABEL_55:
  if ( v4 >= 0 )
  {
    if ( v53 < 0 )
    {
      v61 = *((_QWORD *)SpinLock + 3);
      if ( v61 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v118 = 0LL;
          v119 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v64 = *((_QWORD *)SpinLock + 2);
            v65 = v64;
            v66 = SpinLock[29] & 0x10;
            if ( v66 )
              v67 = 23;
            else
              v67 = *(_WORD *)(v64 + 24);
            if ( !v66 )
            {
              v65 = *((_QWORD *)SpinLock + 2);
              v107 = *(unsigned __int16 *)(v64 + 24);
            }
            LOBYTE(v66) = v66 != 0;
            v68 = v66;
            v69 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v65 + 24),
                    v66,
                    1,
                    *(_QWORD *)(v61 + 16),
                    *(_DWORD *)(v61 + 8),
                    *((_WORD *)SpinLock + 57));
            v70 = *((_QWORD *)SpinLock + 84);
            v71 = v69;
            v119 = 0LL;
            v118 = SpinLock;
            v72 = PsGetProcessSequenceNumber(v70);
            v73 = SOCKADDR_SIZE(v67);
            LOBYTE(v74) = v68;
            v75 = v73;
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v74,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v76 = SOCKADDR_SIZE(v107);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILURE,
              (unsigned int)&v118,
              v76,
              v77,
              v75,
              v71,
              v53,
              0,
              0,
              (char)SpinLock,
              v72);
            v4 = *(_DWORD *)&v106[1];
          }
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
             && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
             && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v62 = *((_QWORD *)SpinLock + 84);
        v126[1] = 0LL;
        v126[0] = SpinLock;
        v63 = PsGetProcessSequenceNumber(v62);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v126,
          0,
          0LL,
          0,
          0LL,
          v53,
          0,
          0,
          (char)SpinLock,
          v63);
      }
    }
  }
  else
  {
    v53 = v4;
  }
  if ( v4 >= 0 )
  {
    v79 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C020AA60;
    if ( qword_1C020AA60 )
    {
      memset(v111, 0, 0x2CuLL);
      memset(v120, 0, 0x44uLL);
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v111[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        LOWORD(v111[4]) = *((_WORD *)SpinLock + 57);
        HIWORD(v111[4]) = *((_WORD *)SpinLock + 56);
        v80 = -1;
        v111[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v80 = *((_WORD *)SpinLock + 82);
        v81 = *((_BYTE *)SpinLock + 633);
        v82 = 44LL;
        v83 = *((_QWORD *)SpinLock + 3);
        LOWORD(v111[5]) = v80;
        *(_QWORD *)&v111[9] = 0LL;
        HIWORD(v111[5]) = v81 & 1;
        LOWORD(v111[6]) = (v81 & 4) != 0;
        HIWORD(v111[6]) = (v81 & 8) != 0;
        v111[7] = SpinLock[150];
        LOWORD(v111[8]) = *((unsigned __int8 *)SpinLock + 641);
        HIWORD(v111[8]) = *((unsigned __int8 *)SpinLock + 640);
        v111[2] = **(_DWORD **)(v83 + 16);
        v84 = *(_QWORD *)v83;
        v85 = v111;
        v111[3] = ***(_DWORD ***)(v84 + 16);
        v86 = 1548LL;
      }
      else
      {
        v87 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v88 = v87[2];
        v89 = **(_QWORD **)(*v87 + 16LL);
        v120[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        LOWORD(v120[10]) = *((_WORD *)SpinLock + 57);
        HIWORD(v120[10]) = *((_WORD *)SpinLock + 56);
        v90 = -1;
        v120[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v90 = *((_WORD *)SpinLock + 82);
        v91 = *((_BYTE *)SpinLock + 633);
        LOWORD(v120[11]) = v90;
        *(_QWORD *)&v120[15] = 0LL;
        v92 = &v120[6];
        HIWORD(v120[11]) = v91 & 1;
        LOWORD(v120[12]) = (v91 & 4) != 0;
        HIWORD(v120[12]) = (v91 & 8) != 0;
        v120[13] = SpinLock[150];
        LOWORD(v120[14]) = *((unsigned __int8 *)SpinLock + 641);
        HIWORD(v120[14]) = *((unsigned __int8 *)SpinLock + 640);
        v93 = v89 - (_QWORD)&v120[6];
        v94 = v88 - (_QWORD)&v120[6];
        v95 = 4LL;
        do
        {
          *v92 = *(_DWORD *)((char *)v92 + v93);
          *(v92 - 4) = *(_DWORD *)((char *)v92 + v94);
          ++v92;
          --v95;
        }
        while ( v95 );
        v82 = 68LL;
        v86 = 1564LL;
        v85 = v120;
      }
      v79(v86, v85, v82, 0LL);
    }
    v78 = v53;
  }
  else
  {
    v78 = v4;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v96 = SpinLock[161] ^ (SpinLock[161] ^ (LOBYTE(v106[3]) << 11)) & 0x800;
  SpinLock[161] = v96;
  if ( (SpinLock[159] & 2) != 0 && (v96 & 0x40) != 0 && v78 >= 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v97 = v109;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v109)(
    *(_QWORD *)(v109 + 8),
    (unsigned int)v78,
    SpinLock,
    &TcpTlProviderConnectDispatch);
  v98 = *((_WORD *)SpinLock + 61);
  if ( (v98 & 0x600) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020AC92 & 4) != 0 )
    {
      v99 = (v98 & 0x200) == 0;
      v126[3] = 0LL;
      v100 = L"normal-deferred";
      v126[2] = SpinLock;
      if ( v99 )
        v100 = (const wchar_t *)L"inspect-deferred";
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        (__int64)v100,
        *(_DWORD *)(v97 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v97 + 248))(
      *(_QWORD *)(v97 + 256),
      (unsigned int)v78,
      *(_QWORD *)(v97 + 304));
  }
  FsbFree(v97);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v4 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 49);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 642) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v53 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v101 = *((_QWORD *)SpinLock + 2);
      v127[1] = 0LL;
      v127[0] = SpinLock;
      LODWORD(v102) = *(unsigned __int16 *)(v101 + 24);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v127,
        (_DWORD)SpinLock,
        v53,
        v102);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
