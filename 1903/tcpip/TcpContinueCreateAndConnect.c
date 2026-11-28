/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C004F998
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C013B280 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0052804 (TcpipEvaluateTlFilter.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00AE26C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00AE2F0 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AE320 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AE934 (EQoSDereferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00AEA80 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00CEFF0 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D3B80 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0qbr0qbr2ppzq @ 0x1C0139D7C (McTemplateK0qbr0qbr2ppzq.c)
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
  unsigned int v27; // edx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ebx
  ADDRESS_FAMILY v31; // r14
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 *v36; // rcx
  __int64 v37; // r15
  __int64 v38; // rbx
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // r14d
  UCHAR v42; // al
  __int64 v43; // r8
  __int64 v44; // rbx
  int v45; // eax
  _QWORD *v46; // rcx
  __int16 v47; // cx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  KIRQL v51; // r12
  int v52; // eax
  ADDRESS_FAMILY v53; // bx
  __int64 v54; // r10
  int v55; // edx
  int v56; // esi
  ADDRESS_FAMILY v57; // r14
  __int64 v58; // rax
  __int64 v59; // rdi
  UCHAR v60; // al
  __int64 v61; // rdx
  int v62; // ebx
  UCHAR v63; // al
  __int64 v64; // r8
  __int64 v65; // rax
  KSPIN_LOCK *v66; // rcx
  __int64 v67; // rcx
  _QWORD *v68; // rdx
  __int64 result; // rax
  __int64 v70; // rcx
  __int64 *v71; // r14
  __int64 v72; // rsi
  __int64 v73; // rdi
  __int64 v74; // r12
  __int16 v75; // r15
  unsigned __int16 v76; // r15
  _DWORD *v77; // rbx
  int v78; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v80; // rdi
  __int64 v81; // r8
  __int64 v82; // rdx
  int *v83; // rbx
  int v84; // eax
  ULONG v85; // eax
  __int64 v86; // rcx
  KIRQL v87; // r12
  int v88; // eax
  __int64 v89; // r10
  int v90; // edx
  ADDRESS_FAMILY v91; // bx
  int v92; // esi
  ADDRESS_FAMILY v93; // r14
  __int64 v94; // rax
  __int64 v95; // rdi
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // rdx
  int v101; // eax
  __int64 v102; // r10
  int v103; // edx
  ADDRESS_FAMILY v104; // di
  int v105; // r12d
  __int64 v106; // rax
  __int64 v107; // rsi
  __int64 v108; // r14
  UCHAR v109; // al
  __int64 v110; // rdx
  int v111; // edi
  __int64 v112; // rdx
  KIRQL v113; // di
  KSPIN_LOCK *v114; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqla; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqlb; // [rsp+70h] [rbp-90h]
  KIRQL v119; // [rsp+71h] [rbp-8Fh]
  ADDRESS_FAMILY v120; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v121; // [rsp+72h] [rbp-8Eh]
  char v122; // [rsp+74h] [rbp-8Ch]
  int v123; // [rsp+78h] [rbp-88h]
  __int16 v124; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v125; // [rsp+7Ch] [rbp-84h]
  __int64 v126; // [rsp+80h] [rbp-80h] BYREF
  __int64 v127; // [rsp+88h] [rbp-78h] BYREF
  __int64 v128; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v129[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v130; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v132[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v133[10]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v134; // [rsp+140h] [rbp+40h] BYREF
  __int64 v135; // [rsp+148h] [rbp+48h]
  __int64 v136; // [rsp+150h] [rbp+50h] BYREF
  __int64 v137; // [rsp+158h] [rbp+58h]
  __int64 v138; // [rsp+160h] [rbp+60h] BYREF
  __int64 v139; // [rsp+168h] [rbp+68h]
  __int64 v140; // [rsp+170h] [rbp+70h]
  __int64 v141; // [rsp+178h] [rbp+78h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v143; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v144[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v145[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v125 = 23;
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
    if ( byte_1C020AC97 < 0 )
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
        v144[1] = 0LL;
        v144[0] = a1;
        SOCKADDR_SIZE(*v19);
        v21 = SOCKADDR_SIZE(*v20);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
          (unsigned int)v144,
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
    if ( v27 != 1 )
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
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v26) )
        {
          v28 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
          if ( *(_BYTE *)(v28 + 80) )
          {
            LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
            updated = -1073741634;
            ++*((_QWORD *)TcpipGlobalCounters + 24 * v28 + 10);
            if ( (byte_1C020AC98 & 2) == 0 )
              goto LABEL_74;
            NewIrql = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
            {
              v134 = 0LL;
              v135 = 0LL;
              if ( (byte_1C020AC98 & 2) != 0 )
              {
                v29 = *(_DWORD *)(a1 + 116);
                v30 = v29 & 0x10;
                if ( (v29 & 0x10) != 0 )
                  v31 = 23;
                else
                  v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v123 = v29 & 0x10;
                if ( (v29 & 0x10) != 0 )
                  v120 = 23;
                else
                  v120 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                PsGetProcessId(*(PEPROCESS *)(a1 + 672));
                v32 = *(_QWORD *)(a1 + 24);
                v33 = *(_DWORD *)(v32 + 8);
                v34 = *(_QWORD *)(v32 + 16);
                LOBYTE(v32) = v30 != 0;
                v35 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                        v32,
                        1,
                        v34,
                        v33,
                        *(_WORD *)(a1 + 114));
                v36 = *(__int64 **)(a1 + 24);
                v37 = v35;
                v135 = 0LL;
                v134 = a1;
                v38 = *v36;
                PsGetProcessSequenceNumber(*(_QWORD *)(a1 + 672));
                v39 = SOCKADDR_SIZE(v31);
                LOBYTE(v40) = v123 != 0;
                v41 = v39;
                InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v40, v38, *(unsigned __int16 *)(a1 + 112));
                v42 = SOCKADDR_SIZE(v120);
                McTemplateK0qpqbr2qbr4qqqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v42,
                  (unsigned int)&v134,
                  0,
                  a1,
                  v42,
                  v43,
                  v41,
                  v37);
                updated = -1073741634;
              }
            }
            KeLowerIrql(NewIrql);
          }
        }
        if ( updated >= 0 )
        {
          v44 = *(_QWORD *)(a1 + 704);
          if ( *(_DWORD *)(v44 + 24) == 6 )
          {
            v45 = *(_DWORD *)(v44 + 32);
            if ( (v45 & 0x10) == 0 )
            {
              *(_QWORD *)(v44 + 320) = a1;
              v46 = *(_QWORD **)(a1 + 24);
              if ( v46 )
              {
                if ( (v45 & 0x100000) == 0 && (*(_BYTE *)(v44 + 296) & 1) != 0 )
                {
                  IppDereferenceLocalAddress(*(_QWORD *)(v44 + 480));
                  v46 = *(_QWORD **)(a1 + 24);
                }
                if ( (*(_DWORD *)(v44 + 36) & 0x10) == 0 )
                  *(_QWORD *)(v44 + 480) = *v46;
                *(_WORD *)(v44 + 42) = *(_WORD *)(a1 + 112);
                *(_QWORD *)(v44 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
                *(_WORD *)(v44 + 44) = *(_WORD *)(a1 + 114);
                v47 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                if ( *(_WORD *)(v44 + 40) != v47 )
                  *(_WORD *)(v44 + 40) = v47;
              }
            }
          }
        }
      }
    }
  }
LABEL_74:
  v48 = *(_QWORD *)(a1 + 520);
  if ( *(_QWORD *)(v48 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v48 + 88));
    v48 = *(_QWORD *)(a1 + 520);
  }
  v49 = *(_QWORD *)(v48 + 224);
  if ( v49 )
  {
    v50 = *(_QWORD *)(v48 + 232);
    v132[2] = 0LL;
    v132[1] = v49;
    v132[0] = *(_QWORD *)(v50 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v50 + 48) + 232LL))(v132);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v51 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v136 = 0LL;
      v137 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v52 = *(_DWORD *)(a1 + 116);
        v53 = 23;
        v54 = *(_QWORD *)(a1 + 16);
        v55 = v52 & 0x10;
        if ( (v52 & 0x10) == 0 )
          v53 = *(_WORD *)(v54 + 24);
        v56 = v52 & 0x10;
        if ( (v52 & 0x10) != 0 )
        {
          v57 = 23;
        }
        else
        {
          v54 = *(_QWORD *)(a1 + 16);
          v57 = *(_WORD *)(v54 + 24);
        }
        LOBYTE(v55) = v55 != 0;
        v58 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v54 + 24),
                v55,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v137 = 0LL;
        v59 = v58;
        v136 = a1;
        v60 = SOCKADDR_SIZE(v53);
        LOBYTE(v61) = v56 != 0;
        v62 = v60;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v61,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v63 = SOCKADDR_SIZE(v57);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v136,
          a1,
          v63,
          v64,
          v62,
          v59,
          0,
          0);
      }
    }
    KeLowerIrql(v51);
  }
  v65 = *(_QWORD *)(a1 + 520);
  v66 = *(KSPIN_LOCK **)(v65 + 64);
  if ( v66 )
  {
    if ( !*(_BYTE *)(v65 + 80) )
    {
      TcpCloseEndpoint(v66);
      v65 = *(_QWORD *)(a1 + 520);
    }
    if ( *(_BYTE *)(v65 + 81) == 1 )
    {
      v67 = *(_QWORD *)(v65 + 64);
      if ( !*(_DWORD *)(v67 + 8) )
        goto LABEL_172;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 8), 0xFFFFFFFF) == 1 )
      {
        v68 = (_QWORD *)(v67 + 128);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v68);
        }
        else
        {
          *v68 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v67 + 128);
        }
      }
    }
  }
  result = *(_QWORD *)(a1 + 520);
  v70 = *(_QWORD *)(result + 72);
  if ( v70 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v70);
  if ( updated >= 0 && *(_QWORD *)(a1 + 704) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v71 = *(__int64 **)(a1 + 24);
    v72 = *(_QWORD *)(a1 + 704);
    v130 = *(_QWORD *)(a1 + 928);
    v73 = *v71;
    NewIrqla = 0;
    v74 = v71[2];
    v122 = (*(_DWORD *)(a1 + 644) & 0x40) != 0;
    v121 = *(_WORD *)(a1 + 114);
    v124 = *(_WORD *)(a1 + 112);
    v75 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v128 = 0LL;
    v127 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v133, 0, 0x48uLL);
    memset(v129, 0, sizeof(v129));
    v126 = 0LL;
    if ( *(_DWORD *)(v72 + 660) == EQoSPolicyEpoch )
    {
LABEL_108:
      v76 = v121;
      goto LABEL_109;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02073C8);
      KeLowerIrql(v119);
      *(_DWORD *)(v72 + 660) = EQoSPolicyEpoch;
      goto LABEL_108;
    }
    _InterlockedDecrement(&dword_1C02073C8);
    QimCaptureSecurityInfoFromAleEndpoint(v72, &v128, &v127, &v126);
    QimInitializePolicyMatchingRequest(v133, v73, v126);
    HIWORD(v133[2]) = v124;
    v133[6] = v127;
    WORD2(v133[2]) = v75;
    v76 = v121;
    LOWORD(v133[0]) = 127;
    v133[7] = v128;
    v133[4] = v73;
    v133[5] = v74;
    LOWORD(v133[3]) = v121;
    HIDWORD(v133[3]) = 6;
    EQoSPolicyFindExactMatch(v133, v129);
    if ( v129[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v72 + 640), &LockHandle);
      while ( *(_DWORD *)(v72 + 648) )
        ;
      v81 = v129[2];
      v82 = v129[1];
      *(_DWORD *)(v72 + 660) = v129[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v72 + 640, v82, v81) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v119);
        EQoSDereferenceQoSProfile(v129[1]);
        EQoSDereferenceQoSFlow(v129[2]);
LABEL_109:
        _InterlockedOr((volatile signed __int32 *)(v72 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_128;
        v77 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v78 = *v77;
        if ( *v77 )
        {
          switch ( v78 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v80 = v77 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v80 = v77 + 16;
              break;
            case 3:
              ++v77[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v80 = v77 + 2;
              break;
            default:
LABEL_127:
              NewIrqla = 1;
LABEL_128:
              updated = WfpAleAuthorizeConnect(
                          (unsigned __int16 *)v72,
                          *v71,
                          v124,
                          v71[2],
                          v76,
                          (KSPIN_LOCK *)v71,
                          Process,
                          a1,
                          v122,
                          (_SLIST_ENTRY *)(a1 + 596),
                          v130);
              if ( !NewIrqla )
                goto LABEL_138;
              v83 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v84 = *v83;
              if ( *v83 == 1 )
              {
                memset(&v143, 0, sizeof(v143));
                KeQueryDpcWatchdogInformation(&v143);
                v85 = v143.DpcTimeCount;
                v86 = 20LL;
              }
              else if ( v84 == 2 )
              {
                v85 = MEMORY[0xFFFFF78000000008];
                v86 = 16LL;
              }
              else
              {
                if ( v84 != 3 )
                  goto LABEL_138;
                --v83[26];
                v85 = MEMORY[0xFFFFF78000000008];
                if ( !v83[26] )
                  *v83 = 0;
                v86 = 2LL;
              }
              v83[v86 + 2] += v85 - v83[v86];
LABEL_138:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
              {
                v145[0] = a1;
                v145[1] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v145,
                  a1,
                  v72,
                  12,
                  updated >= 0,
                  updated);
              }
              if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                v87 = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                {
                  v138 = 0LL;
                  v139 = 0LL;
                  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                  {
                    v88 = *(_DWORD *)(a1 + 116);
                    v89 = *(_QWORD *)(a1 + 16);
                    v90 = v88 & 0x10;
                    v91 = 23;
                    if ( (v88 & 0x10) == 0 )
                      v91 = *(_WORD *)(v89 + 24);
                    v92 = v88 & 0x10;
                    if ( (v88 & 0x10) != 0 )
                    {
                      v93 = 23;
                    }
                    else
                    {
                      v89 = *(_QWORD *)(a1 + 16);
                      v93 = *(_WORD *)(v89 + 24);
                    }
                    LOBYTE(v90) = v90 != 0;
                    v94 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v89 + 24),
                            v90,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    v139 = 0LL;
                    v95 = v94;
                    v138 = a1;
                    v96 = SOCKADDR_SIZE(v91);
                    LOBYTE(v97) = v92 != 0;
                    v98 = v96;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v97,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    v99 = SOCKADDR_SIZE(v93);
                    McTemplateK0qbr0qbr2qqqpx(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                      (unsigned int)&v138,
                      v99,
                      v100,
                      v98,
                      v95,
                      updated,
                      0,
                      0,
                      a1,
                      0);
                  }
                }
                KeLowerIrql(v87);
              }
              if ( *(_QWORD *)(a1 + 928) && (byte_1C020AC9A & 1) != 0 )
              {
                NewIrqlb = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                {
                  v140 = 0LL;
                  v141 = 0LL;
                  if ( (byte_1C020AC9A & 1) != 0 )
                  {
                    v101 = *(_DWORD *)(a1 + 116);
                    v102 = *(_QWORD *)(a1 + 16);
                    v103 = v101 & 0x10;
                    if ( (v101 & 0x10) != 0 )
                      v104 = 23;
                    else
                      v104 = *(_WORD *)(v102 + 24);
                    v105 = v101 & 0x10;
                    if ( (v101 & 0x10) == 0 )
                    {
                      v102 = *(_QWORD *)(a1 + 16);
                      v125 = *(_WORD *)(v102 + 24);
                    }
                    LOBYTE(v103) = v103 != 0;
                    v106 = InetFormatSockAddrAtDispatchLevel(
                             *(unsigned __int16 *)(v102 + 24),
                             v103,
                             1,
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             *(_WORD *)(a1 + 114));
                    v107 = *(_QWORD *)(a1 + 928);
                    v141 = 0LL;
                    v108 = v106;
                    v140 = a1;
                    v109 = SOCKADDR_SIZE(v104);
                    LOBYTE(v110) = v105 != 0;
                    v111 = v109;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v110,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    SOCKADDR_SIZE(v125);
                    McTemplateK0qbr0qbr2ppzq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v112,
                      v111,
                      v108,
                      a1,
                      v107,
                      v107 + 104,
                      updated);
                  }
                }
                KeLowerIrql(NewIrqlb);
              }
              if ( updated == 259 )
              {
                v113 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
                if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
                {
                  v114 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 512));
                  KeAcquireSpinLockAtDpcLevel(v114);
                  KeReleaseSpinLockFromDpcLevel(v114);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)a1, v113);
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
          *v77 = 3;
          memset(v77 + 14, 0, 0x30uLL);
          v80 = v77 + 2;
          memset(v77 + 2, 0, 0x30uLL);
          v77[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v80 = DpcTimeCount;
        goto LABEL_127;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v72 + 660) = v129[3];
    }
    KeLowerIrql(v119);
    goto LABEL_109;
  }
LABEL_175:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1);
  return result;
}
