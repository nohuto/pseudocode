/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0096C50
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1C000A708 (TcpSynchronizeTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0097AE8 (WfpAleAuthorizeConnectComplete.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0135798 (TcpResumeLoopbackTcbSend.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C01382B4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  int v2; // eax
  KSPIN_LOCK v3; // rsi
  int v5; // edi
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rbx
  ADDRESS_FAMILY v8; // di
  int v9; // ebx
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v11; // rdx
  char v12; // r15
  bool v13; // si
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // rax
  KSPIN_LOCK v17; // rcx
  __int64 v18; // r14
  char ProcessStartKey; // bl
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // edi
  UCHAR v23; // al
  __int64 v24; // rdx
  KSPIN_LOCK v25; // rdx
  KSPIN_LOCK v26; // rax
  __int64 v27; // r8
  __int64 *v28; // rcx
  unsigned __int8 v29; // al
  KSPIN_LOCK v30; // rcx
  char v31; // di
  UCHAR v32; // al
  char v33; // dl
  ADDRESS_FAMILY v34; // di
  int v35; // ebx
  unsigned __int8 v36; // al
  KSPIN_LOCK v37; // rdx
  char v38; // r15
  bool v39; // si
  int v40; // ecx
  __int64 v41; // r9
  __int64 v42; // rax
  KSPIN_LOCK v43; // rcx
  __int64 v44; // r14
  char v45; // bl
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // edi
  UCHAR v49; // al
  __int64 v50; // rdx
  KSPIN_LOCK *v51; // rsi
  __int16 v52; // r15
  KSPIN_LOCK v53; // r14
  int v54; // r15d
  _DWORD *v55; // rbx
  int v56; // eax
  _QWORD *v57; // rsi
  __int64 DpcTimeCount; // rax
  _DWORD *v59; // rbx
  __int64 v60; // rax
  ULONG v61; // ecx
  KSPIN_LOCK v62; // r9
  KSPIN_LOCK v63; // rcx
  char v64; // al
  KSPIN_LOCK v65; // rax
  KSPIN_LOCK v66; // r10
  int v67; // edx
  ADDRESS_FAMILY v68; // di
  char v69; // si
  __int64 v70; // rax
  KSPIN_LOCK v71; // rcx
  __int64 v72; // r14
  char v73; // bl
  UCHAR v74; // al
  __int64 v75; // rdx
  int v76; // edi
  UCHAR v77; // al
  __int64 v78; // r8
  int v79; // esi
  void (__fastcall *v80)(__int64, _DWORD *, __int64); // rbx
  unsigned int v81; // eax
  unsigned int v82; // ecx
  char v83; // cl
  _DWORD **v84; // rdx
  _QWORD *v85; // rdx
  __int64 v86; // r14
  __int64 v87; // rsi
  unsigned int v88; // eax
  unsigned int v89; // ecx
  char v90; // cl
  _DWORD *v91; // rdx
  __int64 v92; // rsi
  __int64 v93; // r14
  __int64 v94; // rax
  int v95; // ecx
  bool v96; // zf
  KSPIN_LOCK v97; // rbx
  __int16 v98; // cx
  const wchar_t *v99; // rcx
  unsigned int LockArray_high; // edx
  KSPIN_LOCK v101; // rbx
  char v102; // cl
  char v103; // al
  unsigned int v104; // eax
  char v105; // al
  __int64 v106; // [rsp+28h] [rbp-D8h]
  __int64 v107; // [rsp+38h] [rbp-C8h]
  char v108; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v109; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v110; // [rsp+60h] [rbp-A0h]
  _WORD v111[5]; // [rsp+62h] [rbp-9Eh] BYREF
  int v112; // [rsp+6Ch] [rbp-94h]
  KSPIN_LOCK *v113; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v114; // [rsp+78h] [rbp-88h]
  __int16 Argument2[2]; // [rsp+80h] [rbp-80h] BYREF
  int v116; // [rsp+84h] [rbp-7Ch]
  int v117; // [rsp+88h] [rbp-78h]
  __int64 v118; // [rsp+90h] [rbp-70h]
  __int64 v119; // [rsp+98h] [rbp-68h]
  __int16 v120; // [rsp+A0h] [rbp-60h]
  __int16 v121; // [rsp+A2h] [rbp-5Eh]
  int v122; // [rsp+A4h] [rbp-5Ch]
  int v123; // [rsp+A8h] [rbp-58h]
  int v124; // [rsp+ACh] [rbp-54h]
  _DWORD v125[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v126; // [rsp+C0h] [rbp-40h]
  __int16 v127; // [rsp+C2h] [rbp-3Eh]
  __int16 v128; // [rsp+C4h] [rbp-3Ch]
  __int16 v129; // [rsp+C6h] [rbp-3Ah]
  __int16 v130; // [rsp+C8h] [rbp-38h]
  __int16 v131; // [rsp+CAh] [rbp-36h]
  unsigned int v132; // [rsp+CCh] [rbp-34h]
  __int16 v133; // [rsp+D0h] [rbp-30h]
  __int16 v134; // [rsp+D2h] [rbp-2Eh]
  __int64 v135; // [rsp+D4h] [rbp-2Ch]
  _DWORD v136[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v137[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v138; // [rsp+108h] [rbp+8h]
  __int16 v139; // [rsp+10Ah] [rbp+Ah]
  __int16 v140; // [rsp+10Ch] [rbp+Ch]
  __int16 v141; // [rsp+10Eh] [rbp+Eh]
  __int16 v142; // [rsp+110h] [rbp+10h]
  __int16 v143; // [rsp+112h] [rbp+12h]
  unsigned int v144; // [rsp+114h] [rbp+14h]
  __int16 v145; // [rsp+118h] [rbp+18h]
  __int16 v146; // [rsp+11Ah] [rbp+1Ah]
  __int64 v147; // [rsp+11Ch] [rbp+1Ch]
  _QWORD v148[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v149[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v150[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v151[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v152[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v153[4]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v154; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v156; // [rsp+1C8h] [rbp+C8h] BYREF
  char v157; // [rsp+1E0h] [rbp+E0h] BYREF

  v3 = *((_QWORD *)SpinLock + 71);
  LOBYTE(v2) = 0;
  *((_QWORD *)SpinLock + 71) = 0LL;
  *(_DWORD *)&v111[3] = v2;
  LOBYTE(v111[0]) = 0;
  v5 = a2;
  v6 = SpinLock[140];
  *(_DWORD *)&v111[1] = a2;
  v7 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v6);
  v114 = v3;
  KeAcquireSpinLockAtDpcLevel(v7);
  RtlDeleteElementGenericTableBasicAvl(v7 + 2, v3 + 16);
  KeReleaseSpinLockFromDpcLevel(v7);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v3, (unsigned int)v5);
  v112 = 23;
  if ( v5 >= 0 )
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v3 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v3 + 112);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v8 = 23;
      v9 = SpinLock[29] & 0x10;
      if ( v9 )
      {
        v109 = 23;
      }
      else
      {
        v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v109 = v8;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v11 = *((_QWORD *)SpinLock + 3);
      v12 = ProcessId;
      v13 = v9 != 0;
      v14 = *(_DWORD *)(v11 + 8);
      v15 = *(_QWORD *)(v11 + 16);
      LOBYTE(v11) = v9 != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v11,
              1,
              v15,
              v14,
              *((_WORD *)SpinLock + 57));
      v17 = *((_QWORD *)SpinLock + 89);
      v18 = v16;
      v148[0] = SpinLock;
      v148[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v17);
      v20 = SOCKADDR_SIZE(v8);
      LOBYTE(v21) = v13;
      v22 = v20;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v21,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v23 = SOCKADDR_SIZE(v109);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v148,
        v23,
        v24,
        v22,
        v18,
        0,
        v12,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    SpinLock[29] |= 0x200000u;
    *((_QWORD *)SpinLock + 55) = &v157;
    v25 = *((_QWORD *)SpinLock + 3);
    v26 = *((_QWORD *)SpinLock + 2);
    v157 = 0;
    v116 = 3;
    v27 = *(_QWORD *)v25;
    Argument2[0] = *(_WORD *)(v26 + 24);
    v117 = 5;
    v28 = *(__int64 **)(v27 + 16);
    v118 = *v28;
    v119 = *(_QWORD *)(v25 + 16);
    v120 = *((_WORD *)SpinLock + 56);
    v121 = *((_WORD *)SpinLock + 57);
    v122 = *((_DWORD *)v28 + 2);
    v123 = *(_DWORD *)(v25 + 8);
    v124 = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    goto LABEL_27;
  }
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v34 = 23;
      v35 = SpinLock[29] & 0x10;
      if ( v35 )
      {
        v110 = 23;
      }
      else
      {
        v34 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v110 = v34;
      }
      v36 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v37 = *((_QWORD *)SpinLock + 3);
      v38 = v36;
      v39 = v35 != 0;
      v40 = *(_DWORD *)(v37 + 8);
      v41 = *(_QWORD *)(v37 + 16);
      LOBYTE(v37) = v35 != 0;
      v42 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v37,
              1,
              v41,
              v40,
              *((_WORD *)SpinLock + 57));
      v43 = *((_QWORD *)SpinLock + 89);
      v44 = v42;
      v150[0] = SpinLock;
      v150[1] = 0LL;
      v45 = PsGetProcessStartKey(v43);
      v46 = SOCKADDR_SIZE(v34);
      LOBYTE(v47) = v39;
      v48 = v46;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v47,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v49 = SOCKADDR_SIZE(v110);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v150,
        v49,
        v50,
        v48,
        v44,
        v111[1],
        v38,
        0,
        (char)SpinLock,
        v45);
LABEL_27:
      v5 = *(_DWORD *)&v111[1];
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
         && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v29 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
    v30 = *((_QWORD *)SpinLock + 89);
    v31 = v29;
    v149[0] = SpinLock;
    v149[1] = 0LL;
    PsGetProcessStartKey(v30);
    v32 = SOCKADDR_SIZE(*(_WORD *)(v3 + 156));
    v108 = v31;
    v5 = *(_DWORD *)&v111[1];
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILURE,
      (unsigned int)v149,
      0,
      0LL,
      v32,
      v3 + 156,
      v111[1],
      v108,
      0,
      (char)SpinLock,
      v33);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) == 0 )
  {
    v51 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 93);
    v52 = *((_WORD *)SpinLock + 57);
    v53 = *((_QWORD *)SpinLock + 3);
    v113 = v51;
    if ( v5 < 0 )
    {
      v54 = v5;
      goto LABEL_55;
    }
    v55 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v56 = *v55;
    if ( *v55 )
    {
      switch ( v56 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v57 = v55 + 8;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v57 = v55 + 4;
          break;
        case 3:
          ++v55[26];
          v57 = v55 + 14;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          break;
        default:
          goto LABEL_40;
      }
    }
    else
    {
      *v55 = 3;
      v57 = v55 + 14;
      memset(v55 + 14, 0, 0x30uLL);
      memset(v55 + 2, 0, 0x30uLL);
      v55[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *v57 = DpcTimeCount;
    v51 = v113;
LABEL_40:
    v54 = WfpAleAuthorizeConnectComplete(v51, v52, *(_DWORD *)(v53 + 8), (__int64)v111);
    v59 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    LODWORD(v60) = *v59;
    if ( *v59 == 1 )
    {
      memset(&v156, 0, sizeof(v156));
      KeQueryDpcWatchdogInformation(&v156);
      v61 = v156.DpcTimeCount;
      v60 = 32LL;
    }
    else if ( (_DWORD)v60 == 2 )
    {
      v61 = MEMORY[0xFFFFF78000000008];
      v60 = 16LL;
    }
    else
    {
      if ( (_DWORD)v60 != 3 )
        goto LABEL_49;
      --v59[26];
      v61 = MEMORY[0xFFFFF78000000008];
      if ( !v59[26] )
        *v59 = 0;
      v60 = 56LL;
    }
    *(_DWORD *)((char *)v59 + v60 + 8) += v61 - *(_DWORD *)((char *)v59 + v60);
LABEL_49:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
    {
      LODWORD(v107) = v54;
      v151[0] = SpinLock;
      v151[1] = 0LL;
      v60 = McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v151,
              (_DWORD)SpinLock,
              (char)v51,
              13,
              v54 >= 0,
              v107);
    }
    LOBYTE(v60) = v111[0];
    goto LABEL_54;
  }
  v54 = 0;
  LODWORD(v60) = SpinLock[173] >> 11;
  LOBYTE(v60) = (SpinLock[173] & 0x800) != 0;
LABEL_54:
  *(_DWORD *)&v111[3] = v60;
LABEL_55:
  if ( v5 >= 0 )
  {
    if ( v54 < 0 )
    {
      v62 = *((_QWORD *)SpinLock + 3);
      if ( v62 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v65 = *((_QWORD *)SpinLock + 2);
          v66 = v65;
          v67 = SpinLock[29] & 0x10;
          if ( v67 )
            v68 = 23;
          else
            v68 = *(_WORD *)(v65 + 24);
          if ( !v67 )
          {
            v66 = *((_QWORD *)SpinLock + 2);
            v112 = *(unsigned __int16 *)(v65 + 24);
          }
          LOBYTE(v67) = v67 != 0;
          v69 = v67;
          v70 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v66 + 24),
                  v67,
                  1,
                  *(_QWORD *)(v62 + 16),
                  *(_DWORD *)(v62 + 8),
                  *((_WORD *)SpinLock + 57));
          v71 = *((_QWORD *)SpinLock + 89);
          v72 = v70;
          v153[0] = SpinLock;
          v153[1] = 0LL;
          v73 = PsGetProcessStartKey(v71);
          v74 = SOCKADDR_SIZE(v68);
          LOBYTE(v75) = v69;
          v76 = v74;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v75,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v77 = SOCKADDR_SIZE(v112);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILURE,
            (unsigned int)v153,
            v77,
            v78,
            v76,
            v72,
            v54,
            0,
            0,
            (char)SpinLock,
            v73);
          v5 = *(_DWORD *)&v111[1];
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
             && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
             && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v63 = *((_QWORD *)SpinLock + 89);
        v152[1] = 0LL;
        v152[0] = SpinLock;
        v64 = PsGetProcessStartKey(v63);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v152,
          0,
          0LL,
          0,
          0LL,
          v54,
          0,
          0,
          (char)SpinLock,
          v64);
      }
    }
  }
  else
  {
    v54 = v5;
  }
  if ( v5 >= 0 )
  {
    v80 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C0206D20;
    if ( qword_1C0206D20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v81 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
        v82 = SpinLock[41];
        v125[0] = v81;
        v126 = *((_WORD *)SpinLock + 57);
        v127 = *((_WORD *)SpinLock + 56);
        v125[1] = 0;
        v128 = v82;
        if ( v82 >= 0xFFFF )
          v128 = -1;
        v135 = 0LL;
        v83 = *((_BYTE *)SpinLock + 681);
        v84 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v129 = v83 & 1;
        v130 = (v83 & 4) != 0;
        v131 = (v83 & 8) != 0;
        v132 = SpinLock[162];
        v133 = *((unsigned __int8 *)SpinLock + 689);
        v134 = *((unsigned __int8 *)SpinLock + 688);
        v125[2] = *v84[2];
        v125[3] = ***((_DWORD ***)*v84 + 2);
        v80(1548LL, v125, 44LL);
      }
      else
      {
        v85 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v86 = v85[2];
        v87 = **(_QWORD **)(*v85 + 16LL);
        v88 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
        v89 = SpinLock[41];
        v136[0] = v88;
        v138 = *((_WORD *)SpinLock + 57);
        v139 = *((_WORD *)SpinLock + 56);
        v136[1] = 0;
        v140 = v89;
        if ( v89 >= 0xFFFF )
          v140 = -1;
        v90 = *((_BYTE *)SpinLock + 681);
        v147 = 0LL;
        v91 = v137;
        v141 = v90 & 1;
        v142 = (v90 & 4) != 0;
        v143 = (v90 & 8) != 0;
        v144 = SpinLock[162];
        v145 = *((unsigned __int8 *)SpinLock + 689);
        v146 = *((unsigned __int8 *)SpinLock + 688);
        v92 = v87 - (_QWORD)v137;
        v93 = v86 - (_QWORD)v137;
        v94 = 4LL;
        do
        {
          *v91 = *(_DWORD *)((char *)v91 + v92);
          *(v91 - 4) = *(_DWORD *)((char *)v91 + v93);
          ++v91;
          --v94;
        }
        while ( v94 );
        ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v80)(1564LL, v136, 68LL, 0LL);
      }
    }
    v79 = v54;
  }
  else
  {
    v79 = v5;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v95 = SpinLock[173] ^ (SpinLock[173] ^ (LOBYTE(v111[3]) << 11)) & 0x800;
  v96 = (SpinLock[171] & 2) == 0;
  SpinLock[173] = v95;
  if ( v96 || (v95 & 0x40) == 0 || v79 < 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v97 = v114;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v114)(
    *(_QWORD *)(v114 + 8),
    (unsigned int)v79,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v98 = *((_WORD *)SpinLock + 61);
  if ( (v98 & 0x600) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 4) != 0 )
    {
      v96 = (v98 & 0x200) == 0;
      v153[3] = 0LL;
      v153[2] = SpinLock;
      v99 = L"normal-deferred";
      if ( v96 )
        v99 = (const wchar_t *)L"inspect-deferred";
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        (__int64)v99,
        *(_DWORD *)(v97 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v97 + 248))(
      *(_QWORD *)(v97 + 256),
      (unsigned int)v79,
      *(_QWORD *)(v97 + 304));
  }
  FsbFree(v97);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v5 >= 0 )
  {
    SpinLock[29] &= ~0x200000u;
    LockArray_high = 1280;
    *((_WORD *)SpinLock + 60) &= ~1u;
    v101 = *((_QWORD *)SpinLock + 55);
    *((_QWORD *)SpinLock + 55) = 0LL;
    v102 = *(_BYTE *)v101;
    if ( *(_BYTE *)v101 )
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v102 & 8) != 0 )
    {
      SpinLock[29] |= 0x4000u;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
      *(_BYTE *)v101 &= ~8u;
      v102 = *(_BYTE *)v101;
    }
    if ( (SpinLock[30] & 1) != 0 && (v102 & 1) != 0 )
    {
LABEL_108:
      if ( (*((_BYTE *)SpinLock + 690) & 2) != 0 )
        v103 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
      else
        v103 = TcpShutdownTcb((unsigned __int16 *)SpinLock, *(_DWORD *)(v101 + 4), 0);
      if ( v103 )
        TcpDereferenceTcb((__int64)SpinLock);
      goto LABEL_123;
    }
    if ( *((_QWORD *)SpinLock + 61) )
    {
      if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
      {
        TcpDeliverInput((PKSPIN_LOCK)SpinLock, (KSPIN_LOCK *)SpinLock + 55, 0, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      v104 = SpinLock[29];
      if ( (v104 & 0x80u) != 0
        && (v104 & 0x100) == 0
        && !(*((_QWORD *)SpinLock + 58) + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 65)) )
      {
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        if ( (SpinLock[30] & 2) != 0 )
          goto LABEL_123;
      }
    }
    v105 = *(_BYTE *)v101;
    if ( *(_BYTE *)v101 )
    {
      if ( (v105 & 2) == 0 )
      {
        if ( (v105 & 1) == 0 )
        {
          if ( (v105 & 4) != 0 )
            TcpFlushRequestReceive(SpinLock, *(_DWORD *)(v101 + 12));
          goto LABEL_123;
        }
        goto LABEL_108;
      }
      TcpAbortTcbDelivery(SpinLock, *(_DWORD *)(v101 + 8));
    }
LABEL_123:
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v54 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((unsigned __int16 *)SpinLock, v54, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v154 = (unsigned __int64)SpinLock;
      LODWORD(v106) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)&v154,
        (_DWORD)SpinLock,
        v54,
        v106);
    }
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
