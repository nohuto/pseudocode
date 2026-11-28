/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C003E384
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C00FC224 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0041694 (WfpAleAuthorizeConnectComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00F0534 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C00F3B3C (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  int v2; // eax
  KSPIN_LOCK v3; // r13
  int v5; // r12d
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rbx
  KSPIN_LOCK v8; // rdx
  KSPIN_LOCK v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rcx
  KSPIN_LOCK *v12; // rdi
  KSPIN_LOCK v13; // rsi
  _DWORD *v14; // rbx
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v17; // rdi
  int v18; // esi
  _DWORD *v19; // rbx
  __int64 v20; // rax
  ULONG v21; // ecx
  void (__fastcall *v22)(__int64, _DWORD *, __int64); // rbx
  int v23; // ebx
  int v24; // ecx
  bool v25; // zf
  __int16 v26; // cx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  char v29; // cl
  _DWORD **v30; // rdx
  ADDRESS_FAMILY v31; // bx
  int v32; // r12d
  unsigned __int8 v33; // al
  int v34; // edx
  char v35; // si
  __int64 v36; // rdi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // ebx
  UCHAR v40; // al
  __int64 v41; // rdx
  ADDRESS_FAMILY v42; // cx
  UCHAR v43; // al
  __int64 v44; // r8
  char v45; // r9
  ADDRESS_FAMILY v46; // bx
  int v47; // r12d
  unsigned __int8 ProcessId; // al
  int v49; // edx
  char v50; // si
  __int64 v51; // rdi
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // ebx
  UCHAR v55; // al
  __int64 v56; // rdx
  KSPIN_LOCK v57; // r9
  KSPIN_LOCK v58; // rax
  int v59; // r12d
  ADDRESS_FAMILY v60; // r10
  ADDRESS_FAMILY v61; // bx
  __int64 v62; // rdi
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ebx
  UCHAR v66; // al
  __int64 v67; // r8
  PKSPIN_LOCK *v68; // rdx
  __int64 *v69; // rcx
  __int64 v70; // rdi
  unsigned int v71; // eax
  unsigned int v72; // ecx
  char v73; // cl
  __int64 v74; // r8
  _DWORD *v75; // rdx
  __int64 v76; // rdi
  signed __int64 v77; // rax
  const wchar_t *v78; // rcx
  __int64 v79; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+38h] [rbp-C8h]
  __int16 v81; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v82; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v83; // [rsp+60h] [rbp-A0h]
  _WORD v84[5]; // [rsp+62h] [rbp-9Eh] BYREF
  int v85; // [rsp+6Ch] [rbp-94h]
  int v86; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-88h]
  _DWORD v88[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v89; // [rsp+90h] [rbp-70h]
  __int16 v90; // [rsp+92h] [rbp-6Eh]
  __int16 v91; // [rsp+94h] [rbp-6Ch]
  __int16 v92; // [rsp+96h] [rbp-6Ah]
  __int16 v93; // [rsp+98h] [rbp-68h]
  __int16 v94; // [rsp+9Ah] [rbp-66h]
  unsigned int v95; // [rsp+9Ch] [rbp-64h]
  __int16 v96; // [rsp+A0h] [rbp-60h]
  __int16 v97; // [rsp+A2h] [rbp-5Eh]
  int v98; // [rsp+A4h] [rbp-5Ch]
  __int64 v99; // [rsp+A8h] [rbp-58h]
  _WORD Argument2[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v101; // [rsp+B4h] [rbp-4Ch]
  int v102; // [rsp+B8h] [rbp-48h]
  __int64 v103; // [rsp+C0h] [rbp-40h]
  __int64 v104; // [rsp+C8h] [rbp-38h]
  __int16 v105; // [rsp+D0h] [rbp-30h]
  __int16 v106; // [rsp+D2h] [rbp-2Eh]
  int v107; // [rsp+D4h] [rbp-2Ch]
  int v108; // [rsp+D8h] [rbp-28h]
  int v109; // [rsp+DCh] [rbp-24h]
  _DWORD v110[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v111[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v112; // [rsp+108h] [rbp+8h]
  __int16 v113; // [rsp+10Ah] [rbp+Ah]
  __int16 v114; // [rsp+10Ch] [rbp+Ch]
  __int16 v115; // [rsp+10Eh] [rbp+Eh]
  __int16 v116; // [rsp+110h] [rbp+10h]
  __int16 v117; // [rsp+112h] [rbp+12h]
  unsigned int v118; // [rsp+114h] [rbp+14h]
  __int16 v119; // [rsp+118h] [rbp+18h]
  __int16 v120; // [rsp+11Ah] [rbp+1Ah]
  int v121; // [rsp+11Ch] [rbp+1Ch]
  __int64 v122; // [rsp+120h] [rbp+20h]
  _QWORD v123[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v124[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v125[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v126[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v127[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v128[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v129[2]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v130; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v132; // [rsp+1C8h] [rbp+C8h] BYREF
  char v133; // [rsp+1E0h] [rbp+E0h] BYREF

  v3 = *((_QWORD *)SpinLock + 63);
  LOBYTE(v2) = 0;
  *((_QWORD *)SpinLock + 63) = 0LL;
  v85 = v2;
  LOBYTE(v84[0]) = 0;
  v5 = a2;
  v6 = SpinLock[124];
  *(_DWORD *)&v84[3] = a2;
  v7 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v6);
  KeAcquireSpinLockAtDpcLevel(v7);
  RtlDeleteElementGenericTableBasicAvl(v7 + 2, v3 + 16);
  KeReleaseSpinLockFromDpcLevel(v7);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v3, (unsigned int)v5);
  v86 = 23;
  if ( v5 < 0 )
  {
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v46 = 23;
        v47 = (SpinLock[29] >> 4) & 1;
        if ( v47 )
        {
          v83 = 23;
        }
        else
        {
          v46 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v83 = v46;
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        LOBYTE(v49) = v47 != 0;
        v50 = ProcessId;
        v51 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v49,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v125[0] = SpinLock;
        v125[1] = 0LL;
        v52 = SOCKADDR_SIZE(v46);
        LOBYTE(v53) = v47;
        v54 = v52;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v53,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v55 = SOCKADDR_SIZE(v83);
        v5 = *(_DWORD *)&v84[3];
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v125,
          v55,
          v56,
          v54,
          v51,
          v84[3],
          v50,
          0,
          (char)SpinLock);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
      v124[0] = SpinLock;
      v42 = *(_WORD *)(v3 + 156);
      v124[1] = 0LL;
      v43 = SOCKADDR_SIZE(v42);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v124,
        0,
        0LL,
        v43,
        v44,
        v5,
        v45,
        0,
        (char)SpinLock);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v3 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v3 + 112);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v31 = 23;
      v32 = (SpinLock[29] >> 4) & 1;
      if ( v32 )
      {
        v82 = 23;
      }
      else
      {
        v31 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v82 = v31;
      }
      v33 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
      LOBYTE(v34) = v32 != 0;
      v35 = v33;
      v36 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v34,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v123[0] = SpinLock;
      v123[1] = 0LL;
      v37 = SOCKADDR_SIZE(v31);
      LOBYTE(v38) = v32;
      v39 = v37;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v38,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v40 = SOCKADDR_SIZE(v82);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v123,
        v40,
        v41,
        v39,
        v36,
        0,
        v35,
        0,
        (char)SpinLock);
      v5 = *(_DWORD *)&v84[3];
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 47) = &v133;
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = *((_QWORD *)SpinLock + 2);
    v133 = 0;
    v101 = 3;
    v10 = *(_QWORD *)v8;
    Argument2[0] = *(_WORD *)(v9 + 24);
    v102 = 5;
    v11 = *(__int64 **)(v10 + 16);
    v103 = *v11;
    v104 = *(_QWORD *)(v8 + 16);
    v105 = *((_WORD *)SpinLock + 56);
    v106 = *((_WORD *)SpinLock + 57);
    v107 = *((_DWORD *)v11 + 2);
    v108 = *(_DWORD *)(v8 + 8);
    v109 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x200) != 0 )
  {
    v18 = 0;
    LODWORD(v20) = SpinLock[155] >> 12;
    LOBYTE(v20) = (SpinLock[155] & 0x1000) != 0;
LABEL_21:
    v85 = v20;
    goto LABEL_22;
  }
  v12 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 84);
  v13 = *((_QWORD *)SpinLock + 3);
  v81 = *((_WORD *)SpinLock + 57);
  v84[1] = *((_WORD *)SpinLock + 56);
  SpinLocka = v12;
  if ( v5 >= 0 )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 )
    {
      switch ( v15 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v17 = v14 + 8;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v17 = v14 + 4;
          break;
        case 3:
          ++v14[26];
          v17 = v14 + 14;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          break;
        default:
LABEL_14:
          v18 = WfpAleAuthorizeConnectComplete(v12, v81, *(_DWORD *)(v13 + 8), (__int64)v84);
          v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          LODWORD(v20) = *v19;
          if ( *v19 == 1 )
          {
            memset(&v132, 0, sizeof(v132));
            KeQueryDpcWatchdogInformation(&v132);
            v21 = v132.DpcTimeCount;
            v20 = 32LL;
          }
          else if ( (_DWORD)v20 == 2 )
          {
            v21 = MEMORY[0xFFFFF78000000008];
            v20 = 16LL;
          }
          else
          {
            if ( (_DWORD)v20 != 3 )
            {
LABEL_17:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                LODWORD(v20) = dword_1C01E9F18;
                if ( (dword_1C01E9F18 & 0x20000000) != 0 )
                {
                  LODWORD(v80) = v18;
                  v126[0] = SpinLock;
                  v126[1] = 0LL;
                  v20 = McTemplateK0ppqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&INET_INSPECT,
                          (unsigned int)v126,
                          (_DWORD)SpinLock,
                          (char)v12,
                          13,
                          v18 >= 0,
                          v80);
                }
              }
              LOBYTE(v20) = v84[0];
              goto LABEL_21;
            }
            --v19[26];
            v21 = MEMORY[0xFFFFF78000000008];
            if ( !v19[26] )
              *v19 = 0;
            v20 = 56LL;
          }
          *(_DWORD *)((char *)v19 + v20 + 8) += v21 - *(_DWORD *)((char *)v19 + v20);
          goto LABEL_17;
      }
    }
    else
    {
      *v14 = 3;
      v17 = v14 + 14;
      memset(v14 + 14, 0, 0x30uLL);
      memset(v14 + 2, 0, 0x30uLL);
      v14[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *v17 = DpcTimeCount;
    v12 = SpinLocka;
    goto LABEL_14;
  }
  v18 = v5;
LABEL_22:
  if ( v5 < 0 )
  {
    v18 = v5;
  }
  else if ( v18 < 0 )
  {
    v57 = *((_QWORD *)SpinLock + 3);
    if ( v57 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v58 = *((_QWORD *)SpinLock + 2);
        v59 = (SpinLock[29] >> 4) & 1;
        if ( v59 )
        {
          v60 = *(_WORD *)(v58 + 24);
          v61 = 23;
        }
        else
        {
          v61 = *(_WORD *)(v58 + 24);
          v60 = v61;
        }
        if ( !v59 )
        {
          v60 = *(_WORD *)(v58 + 24);
          LOWORD(v86) = v60;
        }
        v62 = InetFormatSockAddrAtDispatchLevel(
                v60,
                v59 != 0,
                1,
                *(_QWORD *)(v57 + 16),
                *(_DWORD *)(v57 + 8),
                *((_WORD *)SpinLock + 57));
        v128[0] = SpinLock;
        v128[1] = 0LL;
        v63 = SOCKADDR_SIZE(v61);
        LOBYTE(v64) = v59;
        v65 = v63;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v64,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v66 = SOCKADDR_SIZE(v86);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v128,
          v66,
          v67,
          v65,
          v62,
          v18,
          0,
          0,
          (char)SpinLock);
        v5 = *(_DWORD *)&v84[3];
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v127[1] = 0LL;
      v127[0] = SpinLock;
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)v127,
        0,
        0LL,
        0,
        0LL,
        v18,
        0,
        0,
        (char)SpinLock);
    }
  }
  if ( v5 < 0 )
  {
    v23 = v5;
  }
  else
  {
    v22 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E9D00;
    if ( qword_1C01E9D00 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v27 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v28 = SpinLock[41];
        v88[0] = v27;
        v89 = *((_WORD *)SpinLock + 57);
        v90 = *((_WORD *)SpinLock + 56);
        v88[1] = 0;
        v91 = v28;
        if ( v28 >= 0xFFFF )
          v91 = -1;
        v29 = *((_BYTE *)SpinLock + 609);
        v30 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v99 = 0LL;
        v92 = (v29 & 4) != 0;
        v98 = 0;
        v93 = (v29 & 0x10) != 0;
        v94 = (v29 & 0x20) != 0;
        v95 = SpinLock[144];
        v96 = *((unsigned __int8 *)SpinLock + 617);
        v97 = *((unsigned __int8 *)SpinLock + 616);
        v88[2] = *v30[2];
        v88[3] = ***((_DWORD ***)*v30 + 2);
        v22(1548LL, v88, 48LL);
      }
      else
      {
        v68 = (PKSPIN_LOCK *)*((_QWORD *)SpinLock + 3);
        v69 = (__int64 *)(*v68)[2];
        SpinLocka = v68[2];
        v70 = *v69;
        v71 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v72 = SpinLock[41];
        v110[0] = v71;
        v112 = *((_WORD *)SpinLock + 57);
        v113 = *((_WORD *)SpinLock + 56);
        v110[1] = 0;
        v114 = v72;
        if ( v72 >= 0xFFFF )
          v114 = -1;
        v73 = *((_BYTE *)SpinLock + 609);
        v74 = 4LL;
        v122 = 0LL;
        v121 = 0;
        v75 = v111;
        v115 = (v73 & 4) != 0;
        v116 = (v73 & 0x10) != 0;
        v117 = (v73 & 0x20) != 0;
        v118 = SpinLock[144];
        v119 = *((unsigned __int8 *)SpinLock + 617);
        v120 = *((unsigned __int8 *)SpinLock + 616);
        v76 = v70 - (_QWORD)v111;
        v77 = (char *)SpinLocka - v111;
        do
        {
          *v75 = *(_DWORD *)((char *)v75 + v76);
          *(v75 - 4) = *(_DWORD *)((char *)v75 + v77);
          ++v75;
          --v74;
        }
        while ( v74 );
        v22(1564LL, v110, 72LL);
      }
    }
    v23 = v18;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v24 = SpinLock[155] ^ (SpinLock[155] ^ ((unsigned __int8)v85 << 12)) & 0x1000;
  v25 = (SpinLock[153] & 8) == 0;
  SpinLock[155] = v24;
  if ( v25 || (v24 & 0x80u) == 0 || v23 < 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v3)(
    *(_QWORD *)(v3 + 8),
    (unsigned int)v23,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v26 = *((_WORD *)SpinLock + 61);
  if ( (v26 & 0xC00) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v129[1] = 0LL;
      v129[0] = SpinLock;
      v25 = (v26 & 0x400) == 0;
      v78 = L"normal-deferred";
      if ( v25 )
        v78 = L"inspect-deferred";
      McTemplateK0pzqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v129,
        (_DWORD)SpinLock,
        (__int64)v78,
        *(_DWORD *)(v3 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v3 + 248))(
      *(_QWORD *)(v3 + 256),
      (unsigned int)v23,
      *(_QWORD *)(v3 + 304));
  }
  FsbFree(v3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v5 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 47);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 618) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v18 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v130 = (unsigned __int64)SpinLock;
      LODWORD(v79) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)&v130,
        (_DWORD)SpinLock,
        v18,
        v79);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
