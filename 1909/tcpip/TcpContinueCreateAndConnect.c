/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C0003DB8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C013AC10 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0006C24 (TcpipEvaluateTlFilter.c)
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     TcpDereferenceListener @ 0x1C0080E5C (TcpDereferenceListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2680 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B2704 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2734 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00B2E94 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D64A0 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0qbr0qbr2ppzq @ 0x1C013970C (McTemplateK0qbr0qbr2ppzq.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 a1, int a2, int a3)
{
  int updated; // r15d
  KIRQL v6; // bl
  char v7; // cl
  __int64 v8; // r8
  char v9; // dl
  char v10; // cl
  char v11; // cl
  bool v12; // zf
  char v13; // al
  KIRQL v14; // al
  int v15; // edx
  KIRQL v16; // bl
  unsigned __int16 v17; // r10
  __int64 v18; // r9
  ADDRESS_FAMILY *v19; // r8
  ADDRESS_FAMILY *v20; // r10
  UCHAR v21; // al
  int v22; // edx
  __int64 v23; // r8
  __int64 v24; // r10
  unsigned int *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ebx
  ADDRESS_FAMILY v31; // r14
  unsigned __int8 ProcessId; // al
  __int64 v33; // rdx
  char v34; // r12
  int v35; // ecx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // r15
  __int64 v40; // rbx
  char ProcessStartKey; // al
  __int64 v42; // rsi
  char v43; // di
  UCHAR v44; // al
  __int64 v45; // rdx
  int v46; // r14d
  UCHAR v47; // al
  __int64 v48; // r8
  __int64 v49; // rbx
  int v50; // eax
  _QWORD *v51; // rcx
  __int16 v52; // cx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  KIRQL v56; // r12
  int v57; // eax
  ADDRESS_FAMILY v58; // bx
  __int64 v59; // r10
  int v60; // edx
  int v61; // esi
  ADDRESS_FAMILY v62; // r14
  __int64 v63; // rax
  __int64 v64; // rdi
  UCHAR v65; // al
  __int64 v66; // rdx
  int v67; // ebx
  UCHAR v68; // al
  __int64 v69; // r8
  __int64 v70; // rax
  KSPIN_LOCK *v71; // rcx
  __int64 v72; // rcx
  _QWORD *v73; // rdx
  __int64 result; // rax
  __int64 *v75; // r14
  __int64 v76; // rsi
  __int64 v77; // rdi
  __int64 v78; // r12
  __int16 v79; // r15
  __int16 v80; // r15
  _DWORD *v81; // rbx
  int v82; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v84; // rdi
  __int64 v85; // r8
  __int64 v86; // rdx
  int *v87; // rbx
  int v88; // eax
  ULONG v89; // eax
  __int64 v90; // rcx
  KIRQL v91; // r12
  int v92; // eax
  __int64 v93; // r10
  int v94; // edx
  ADDRESS_FAMILY v95; // bx
  int v96; // esi
  ADDRESS_FAMILY v97; // r14
  __int64 v98; // rax
  __int64 v99; // rdi
  UCHAR v100; // al
  __int64 v101; // rdx
  int v102; // ebx
  UCHAR v103; // al
  __int64 v104; // rdx
  int v105; // eax
  __int64 v106; // r10
  int v107; // edx
  ADDRESS_FAMILY v108; // di
  int v109; // r12d
  __int64 v110; // rax
  __int64 v111; // rsi
  __int64 v112; // r14
  UCHAR v113; // al
  __int64 v114; // rdx
  int v115; // edi
  __int64 v116; // rdx
  KIRQL v117; // di
  KSPIN_LOCK *v118; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  int v120; // [rsp+48h] [rbp-B8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqla; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqlb; // [rsp+70h] [rbp-90h]
  KIRQL v124; // [rsp+71h] [rbp-8Fh]
  ADDRESS_FAMILY v125; // [rsp+72h] [rbp-8Eh]
  __int16 v126; // [rsp+72h] [rbp-8Eh]
  char v127; // [rsp+74h] [rbp-8Ch]
  int v128; // [rsp+78h] [rbp-88h]
  __int16 v129; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v130; // [rsp+7Ch] [rbp-84h]
  __int64 v131; // [rsp+80h] [rbp-80h] BYREF
  __int64 v132; // [rsp+88h] [rbp-78h] BYREF
  __int64 v133; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v134[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v135; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v137[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v138[10]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v139; // [rsp+140h] [rbp+40h] BYREF
  __int64 v140; // [rsp+148h] [rbp+48h]
  __int64 v141; // [rsp+150h] [rbp+50h] BYREF
  __int64 v142; // [rsp+158h] [rbp+58h]
  __int64 v143; // [rsp+160h] [rbp+60h] BYREF
  __int64 v144; // [rsp+168h] [rbp+68h]
  __int64 v145; // [rsp+170h] [rbp+70h]
  __int64 v146; // [rsp+178h] [rbp+78h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v148; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v149[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v150[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v130 = 23;
  updated = a2;
  if ( a2 >= 0 )
  {
    v6 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb(a1, 0LL);
    KeLowerIrql(v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
      *(_WORD *)(a1 + 642) = *(_WORD *)(a1 + 642) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                                                                 ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                                                                 **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
                                                                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                                                                 a1 + 112,
                                                                 a1 + 114,
                                                                 *(PEPROCESS *)(a1 + 672)) & 1) << 9);
    v7 = *(_BYTE *)(a1 + 635);
    v8 = *(_QWORD *)(a1 + 16);
    if ( (v7 & 2) == 0 )
      *(_BYTE *)(a1 + 635) = v7 & 0xFE | (*(_BYTE *)(v8 + 156) != 0);
    v9 = *(_BYTE *)(a1 + 633);
    if ( (v9 & 2) == 0 )
    {
      v9 = v9 & 0xFB | (*(_BYTE *)(v8 + 185) != 0 ? 4 : 0);
      *(_BYTE *)(a1 + 633) = v9;
    }
    v10 = *(_BYTE *)(a1 + 632);
    if ( (v10 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 604) = *(_DWORD *)(v8 + 164);
      *(_DWORD *)(a1 + 608) = *(_DWORD *)(v8 + 168);
    }
    if ( (v10 & 0x20) == 0 )
      *(_BYTE *)(a1 + 633) = v9 & 0xBF | (*(_BYTE *)(v8 + 157) != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 628) = *(_BYTE *)(v8 + 163);
    v11 = *(_BYTE *)(a1 + 638) ^ (*(_BYTE *)(a1 + 638) ^ (2 * *(_BYTE *)(v8 + 200))) & 6;
    *(_BYTE *)(a1 + 638) = v11;
    if ( *(_BYTE *)(v8 + 224) )
      *(_WORD *)(a1 + 620) = *(_WORD *)(v8 + 208);
    if ( !*(_BYTE *)(v8 + 219) )
      *(_BYTE *)(a1 + 638) = v11 & 0xFE;
    if ( byte_1C020ACB7 < 0 )
      goto LABEL_22;
    if ( !TcpIsServerSKU )
    {
      if ( hProvider <= 0x10u
        || (v12 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) == 0, v13 = 1, v12) )
      {
        v13 = 0;
      }
      if ( v13 )
LABEL_22:
        *(_WORD *)(a1 + 616) |= 7u;
    }
    updated = TcpUpdateTcbEstats(a1);
    if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v14 = KfRaiseIrql(2u);
      v15 = *(_DWORD *)(a1 + 116) & 0x10;
      v16 = v14;
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
        v17 = 23;
      else
        v17 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      LOBYTE(v15) = v15 != 0;
      v18 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v17,
        v15,
        0,
        *(_QWORD *)v18,
        *(_DWORD *)(v18 + 8),
        *(_WORD *)(*(_QWORD *)(a1 + 520) + 130LL));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v19 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 520) + 156LL);
        v149[1] = 0LL;
        v149[0] = a1;
        SOCKADDR_SIZE(*v19);
        v21 = SOCKADDR_SIZE(*v20);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
          (unsigned int)v149,
          v21,
          v24,
          v22,
          v23,
          updated,
          0,
          0,
          a1,
          0);
      }
      KeLowerIrql(v16);
    }
    v25 = *(unsigned int **)(a1 + 720);
    if ( !v25 )
    {
      updated = -1073741251;
      goto LABEL_74;
    }
    v26 = *v25;
    if ( (_DWORD)v26 == 1634496585 )
    {
      v27 = v25[6];
    }
    else
    {
      if ( (_DWORD)v26 != 1701736521 )
      {
LABEL_41:
        updated = -1073741305;
        goto LABEL_74;
      }
      v27 = v25[9];
    }
    if ( (_DWORD)v27 != 1 )
      goto LABEL_41;
    if ( (_DWORD)v26 == 1701736521 )
    {
      v26 = (unsigned int)updated;
      if ( !*(_DWORD *)(*((_QWORD *)v25 + 1) + 32LL) )
        v26 = 3221226045LL;
      updated = v26;
    }
    if ( updated >= 0 )
    {
      updated = a3;
      if ( a3 >= 0 )
      {
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v26, v27, 1701736521LL) )
        {
          v28 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
          if ( *(_BYTE *)(v28 + 80) )
          {
            LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
            updated = -1073741634;
            ++*((_QWORD *)TcpipGlobalCounters + 24 * v28 + 10);
            if ( (byte_1C020ACB8 & 2) == 0 )
              goto LABEL_74;
            NewIrql = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
            {
              v139 = 0LL;
              v140 = 0LL;
              if ( (byte_1C020ACB8 & 2) != 0 )
              {
                v29 = *(_DWORD *)(a1 + 116);
                v30 = v29 & 0x10;
                if ( (v29 & 0x10) != 0 )
                  v31 = 23;
                else
                  v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v128 = v29 & 0x10;
                if ( (v29 & 0x10) != 0 )
                  v125 = 23;
                else
                  v125 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 672));
                v33 = *(_QWORD *)(a1 + 24);
                v34 = ProcessId;
                v35 = *(_DWORD *)(v33 + 8);
                v36 = *(_QWORD *)(v33 + 16);
                LOBYTE(v33) = v30 != 0;
                v37 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                        v33,
                        1,
                        v36,
                        v35,
                        *(_WORD *)(a1 + 114));
                v38 = *(__int64 **)(a1 + 24);
                v39 = v37;
                v140 = 0LL;
                v139 = a1;
                v40 = *v38;
                ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(a1 + 672));
                v42 = *(_QWORD *)(v40 + 8);
                v43 = ProcessStartKey;
                v44 = SOCKADDR_SIZE(v31);
                LOBYTE(v45) = v128 != 0;
                v46 = v44;
                InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v45, v40, *(unsigned __int16 *)(a1 + 112));
                v47 = SOCKADDR_SIZE(v125);
                McTemplateK0qpqbr2qbr4qqqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v47,
                  (unsigned int)&v139,
                  0,
                  a1,
                  v47,
                  v48,
                  v46,
                  v39,
                  v120,
                  v34,
                  *(_DWORD *)(v42 + 8),
                  v43);
                updated = -1073741634;
              }
            }
            KeLowerIrql(NewIrql);
          }
        }
        if ( updated >= 0 )
        {
          v49 = *(_QWORD *)(a1 + 704);
          if ( *(_DWORD *)(v49 + 24) == 6 )
          {
            v50 = *(_DWORD *)(v49 + 32);
            if ( (v50 & 0x10) == 0 )
            {
              *(_QWORD *)(v49 + 320) = a1;
              v51 = *(_QWORD **)(a1 + 24);
              if ( v51 )
              {
                if ( (v50 & 0x100000) == 0 && (*(_BYTE *)(v49 + 296) & 1) != 0 )
                {
                  IppDereferenceLocalAddress(*(_QWORD *)(v49 + 480));
                  v51 = *(_QWORD **)(a1 + 24);
                }
                if ( (*(_DWORD *)(v49 + 36) & 0x10) == 0 )
                  *(_QWORD *)(v49 + 480) = *v51;
                *(_WORD *)(v49 + 42) = *(_WORD *)(a1 + 112);
                *(_QWORD *)(v49 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
                *(_WORD *)(v49 + 44) = *(_WORD *)(a1 + 114);
                v52 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                if ( *(_WORD *)(v49 + 40) != v52 )
                  *(_WORD *)(v49 + 40) = v52;
              }
            }
          }
        }
      }
    }
  }
LABEL_74:
  v53 = *(_QWORD *)(a1 + 520);
  if ( *(_QWORD *)(v53 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v53 + 88));
    v53 = *(_QWORD *)(a1 + 520);
  }
  v54 = *(_QWORD *)(v53 + 224);
  if ( v54 )
  {
    v55 = *(_QWORD *)(v53 + 232);
    v137[2] = 0LL;
    v137[1] = v54;
    v137[0] = *(_QWORD *)(v55 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v55 + 48) + 232LL))(v137);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v56 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v141 = 0LL;
      v142 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v57 = *(_DWORD *)(a1 + 116);
        v58 = 23;
        v59 = *(_QWORD *)(a1 + 16);
        v60 = v57 & 0x10;
        if ( (v57 & 0x10) == 0 )
          v58 = *(_WORD *)(v59 + 24);
        v61 = v57 & 0x10;
        if ( (v57 & 0x10) != 0 )
        {
          v62 = 23;
        }
        else
        {
          v59 = *(_QWORD *)(a1 + 16);
          v62 = *(_WORD *)(v59 + 24);
        }
        LOBYTE(v60) = v60 != 0;
        v63 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v59 + 24),
                v60,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v142 = 0LL;
        v64 = v63;
        v141 = a1;
        v65 = SOCKADDR_SIZE(v58);
        LOBYTE(v66) = v61 != 0;
        v67 = v65;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v66,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v68 = SOCKADDR_SIZE(v62);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v141,
          a1,
          v68,
          v69,
          v67,
          v64,
          0,
          0);
      }
    }
    KeLowerIrql(v56);
  }
  v70 = *(_QWORD *)(a1 + 520);
  v71 = *(KSPIN_LOCK **)(v70 + 64);
  if ( v71 )
  {
    if ( !*(_BYTE *)(v70 + 80) )
    {
      TcpCloseEndpoint(v71);
      v70 = *(_QWORD *)(a1 + 520);
    }
    if ( *(_BYTE *)(v70 + 81) == 1 )
    {
      v72 = *(_QWORD *)(v70 + 64);
      if ( !*(_DWORD *)(v72 + 8) )
        goto LABEL_172;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 8), 0xFFFFFFFF) == 1 )
      {
        v73 = (_QWORD *)(v72 + 128);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v73);
        }
        else
        {
          *v73 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v72 + 128);
        }
      }
    }
  }
  result = *(_QWORD *)(a1 + 520);
  if ( *(_QWORD *)(result + 72) && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener();
  if ( updated >= 0 && *(_QWORD *)(a1 + 704) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v75 = *(__int64 **)(a1 + 24);
    v76 = *(_QWORD *)(a1 + 704);
    v135 = *(_QWORD *)(a1 + 928);
    v77 = *v75;
    NewIrqla = 0;
    v78 = v75[2];
    v127 = (*(_DWORD *)(a1 + 644) & 0x40) != 0;
    v126 = *(_WORD *)(a1 + 114);
    v129 = *(_WORD *)(a1 + 112);
    v79 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v133 = 0LL;
    v132 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v138, 0, 0x48uLL);
    memset(v134, 0, sizeof(v134));
    v131 = 0LL;
    if ( *(_DWORD *)(v76 + 660) == EQoSPolicyEpoch )
    {
LABEL_108:
      v80 = v126;
      goto LABEL_109;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02073E8);
      KeLowerIrql(v124);
      *(_DWORD *)(v76 + 660) = EQoSPolicyEpoch;
      goto LABEL_108;
    }
    _InterlockedDecrement(&dword_1C02073E8);
    QimCaptureSecurityInfoFromAleEndpoint(v76, &v133, &v132, &v131);
    QimInitializePolicyMatchingRequest(v138, v77, v131);
    HIWORD(v138[2]) = v129;
    v138[6] = v132;
    WORD2(v138[2]) = v79;
    v80 = v126;
    LOWORD(v138[0]) = 127;
    v138[7] = v133;
    v138[4] = v77;
    v138[5] = v78;
    LOWORD(v138[3]) = v126;
    HIDWORD(v138[3]) = 6;
    EQoSPolicyFindExactMatch(v138, v134);
    if ( v134[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v76 + 640), &LockHandle);
      while ( *(_DWORD *)(v76 + 648) )
        ;
      v85 = v134[2];
      v86 = v134[1];
      *(_DWORD *)(v76 + 660) = v134[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v76 + 640, v86, v85) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v124);
        EQoSDereferenceQoSProfile(v134[1]);
        EQoSDereferenceQoSFlow(v134[2]);
LABEL_109:
        _InterlockedOr((volatile signed __int32 *)(v76 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_128;
        v81 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v82 = *v81;
        if ( *v81 )
        {
          switch ( v82 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v84 = v81 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v84 = v81 + 16;
              break;
            case 3:
              ++v81[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v84 = v81 + 2;
              break;
            default:
LABEL_127:
              NewIrqla = 1;
LABEL_128:
              updated = WfpAleAuthorizeConnect((PKSPIN_LOCK)v76, v80, (__int64)v75, Process, a1, v127, a1 + 596, v135);
              if ( !NewIrqla )
                goto LABEL_138;
              v87 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v88 = *v87;
              if ( *v87 == 1 )
              {
                memset(&v148, 0, sizeof(v148));
                KeQueryDpcWatchdogInformation(&v148);
                v89 = v148.DpcTimeCount;
                v90 = 20LL;
              }
              else if ( v88 == 2 )
              {
                v89 = MEMORY[0xFFFFF78000000008];
                v90 = 16LL;
              }
              else
              {
                if ( v88 != 3 )
                  goto LABEL_138;
                --v87[26];
                v89 = MEMORY[0xFFFFF78000000008];
                if ( !v87[26] )
                  *v87 = 0;
                v90 = 2LL;
              }
              v87[v90 + 2] += v89 - v87[v90];
LABEL_138:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
              {
                v150[0] = a1;
                v150[1] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v150,
                  a1,
                  v76,
                  12,
                  updated >= 0,
                  updated);
              }
              if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                v91 = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                {
                  v143 = 0LL;
                  v144 = 0LL;
                  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                  {
                    v92 = *(_DWORD *)(a1 + 116);
                    v93 = *(_QWORD *)(a1 + 16);
                    v94 = v92 & 0x10;
                    v95 = 23;
                    if ( (v92 & 0x10) == 0 )
                      v95 = *(_WORD *)(v93 + 24);
                    v96 = v92 & 0x10;
                    if ( (v92 & 0x10) != 0 )
                    {
                      v97 = 23;
                    }
                    else
                    {
                      v93 = *(_QWORD *)(a1 + 16);
                      v97 = *(_WORD *)(v93 + 24);
                    }
                    LOBYTE(v94) = v94 != 0;
                    v98 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v93 + 24),
                            v94,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    v144 = 0LL;
                    v99 = v98;
                    v143 = a1;
                    v100 = SOCKADDR_SIZE(v95);
                    LOBYTE(v101) = v96 != 0;
                    v102 = v100;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v101,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    v103 = SOCKADDR_SIZE(v97);
                    McTemplateK0qbr0qbr2qqqpx(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                      (unsigned int)&v143,
                      v103,
                      v104,
                      v102,
                      v99,
                      updated,
                      0,
                      0,
                      a1,
                      0);
                  }
                }
                KeLowerIrql(v91);
              }
              if ( *(_QWORD *)(a1 + 928) && (byte_1C020ACBA & 1) != 0 )
              {
                NewIrqlb = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                {
                  v145 = 0LL;
                  v146 = 0LL;
                  if ( (byte_1C020ACBA & 1) != 0 )
                  {
                    v105 = *(_DWORD *)(a1 + 116);
                    v106 = *(_QWORD *)(a1 + 16);
                    v107 = v105 & 0x10;
                    if ( (v105 & 0x10) != 0 )
                      v108 = 23;
                    else
                      v108 = *(_WORD *)(v106 + 24);
                    v109 = v105 & 0x10;
                    if ( (v105 & 0x10) == 0 )
                    {
                      v106 = *(_QWORD *)(a1 + 16);
                      v130 = *(_WORD *)(v106 + 24);
                    }
                    LOBYTE(v107) = v107 != 0;
                    v110 = InetFormatSockAddrAtDispatchLevel(
                             *(unsigned __int16 *)(v106 + 24),
                             v107,
                             1,
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             *(_WORD *)(a1 + 114));
                    v111 = *(_QWORD *)(a1 + 928);
                    v146 = 0LL;
                    v112 = v110;
                    v145 = a1;
                    v113 = SOCKADDR_SIZE(v108);
                    LOBYTE(v114) = v109 != 0;
                    v115 = v113;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v114,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    SOCKADDR_SIZE(v130);
                    McTemplateK0qbr0qbr2ppzq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v116,
                      v115,
                      v112,
                      a1,
                      v111,
                      v111 + 104,
                      updated);
                  }
                }
                KeLowerIrql(NewIrqlb);
              }
              if ( updated == 259 )
              {
                v117 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
                if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
                {
                  v118 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 512));
                  KeAcquireSpinLockAtDpcLevel(v118);
                  KeReleaseSpinLockFromDpcLevel(v118);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)a1, v117);
              }
              if ( !*(_DWORD *)(a1 + 104) )
LABEL_172:
                KeBugCheck(0x1Cu);
              result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
              if ( (_DWORD)result == 1 )
                result = TcpCleanupTcb(a1);
              goto LABEL_175;
          }
        }
        else
        {
          *v81 = 3;
          memset(v81 + 14, 0, 0x30uLL);
          v84 = v81 + 2;
          memset(v81 + 2, 0, 0x30uLL);
          v81[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v84 = DpcTimeCount;
        goto LABEL_127;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v76 + 660) = v134[3];
    }
    KeLowerIrql(v124);
    goto LABEL_109;
  }
LABEL_175:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1);
  return result;
}
