/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C005AC44
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0138640 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C001FC6C (TcpipEvaluateTlFilter.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00CC1A0 (EQoSPolicyFindExactMatch.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00D6F00 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00D99E8 (QimInitializePolicyMatchingRequest.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00E2DEC (McTemplateK0qpqbr2qbr4qqqx.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0qbr0qbr2ppzq @ 0x1C01371D4 (McTemplateK0qbr0qbr2ppzq.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 a1, int a2, __int64 a3)
{
  int v3; // edi
  int updated; // r15d
  KIRQL v6; // bl
  char v7; // cl
  __int64 v8; // r8
  char v9; // dl
  char v10; // cl
  char v11; // cl
  char v12; // al
  bool v13; // zf
  char v14; // al
  KIRQL v15; // al
  int v16; // edx
  KIRQL v17; // bl
  unsigned __int16 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r8
  ADDRESS_FAMILY *v21; // r10
  UCHAR v22; // al
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // r10
  unsigned int *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rax
  KIRQL v30; // al
  int v31; // ecx
  int v32; // ebx
  ADDRESS_FAMILY v33; // r14
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // r15
  __int64 v40; // rbx
  UCHAR v41; // al
  __int64 v42; // rdx
  int v43; // r14d
  UCHAR v44; // al
  __int64 v45; // r8
  __int64 v46; // rbx
  int v47; // eax
  _QWORD *v48; // rcx
  __int16 v49; // cx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  KIRQL v53; // r12
  int v54; // eax
  ADDRESS_FAMILY v55; // bx
  __int64 v56; // r10
  int v57; // edx
  int v58; // esi
  ADDRESS_FAMILY v59; // r14
  __int64 v60; // rdi
  UCHAR v61; // al
  __int64 v62; // rdx
  int v63; // ebx
  UCHAR v64; // al
  __int64 v65; // r8
  __int64 v66; // rax
  KSPIN_LOCK *v67; // rcx
  __int64 v68; // rcx
  _QWORD *v69; // rdx
  __int64 result; // rax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 *v73; // r14
  __int64 v74; // rsi
  __int64 v75; // rdi
  __int64 v76; // r12
  __int16 v77; // r15
  unsigned __int16 v78; // r15
  _DWORD *v79; // rbx
  int v80; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v82; // rdi
  __int64 v83; // r8
  __int64 v84; // rdx
  int *v85; // rbx
  int v86; // eax
  ULONG v87; // eax
  __int64 v88; // rcx
  KIRQL v89; // r12
  int v90; // eax
  __int64 v91; // r10
  int v92; // edx
  ADDRESS_FAMILY v93; // bx
  int v94; // esi
  ADDRESS_FAMILY v95; // r14
  __int64 v96; // rdi
  UCHAR v97; // al
  __int64 v98; // rdx
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // rdx
  KIRQL v102; // al
  int v103; // eax
  __int64 v104; // r10
  int v105; // edx
  ADDRESS_FAMILY v106; // di
  int v107; // r12d
  __int64 v108; // rax
  __int64 v109; // rsi
  __int64 v110; // r14
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // edi
  __int64 v114; // rdx
  KIRQL v115; // di
  KSPIN_LOCK *v116; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  char v118[8]; // [rsp+38h] [rbp-C8h]
  KIRQL v119; // [rsp+70h] [rbp-90h]
  char v120; // [rsp+70h] [rbp-90h]
  KIRQL v121; // [rsp+70h] [rbp-90h]
  KIRQL NewIrql; // [rsp+71h] [rbp-8Fh]
  ADDRESS_FAMILY v123; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v124; // [rsp+72h] [rbp-8Eh]
  KIRQL v125; // [rsp+74h] [rbp-8Ch]
  int v126; // [rsp+78h] [rbp-88h]
  __int16 v127; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v128; // [rsp+7Ch] [rbp-84h]
  __int64 v129; // [rsp+80h] [rbp-80h] BYREF
  __int64 v130; // [rsp+88h] [rbp-78h] BYREF
  __int64 v131; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v132[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v133; // [rsp+B8h] [rbp-48h]
  _QWORD v134[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v135[10]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v137[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v138[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v139[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v140[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v141[4]; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v143; // [rsp+1C0h] [rbp+C0h] BYREF

  v128 = 23;
  v3 = a3;
  updated = a2;
  if ( a2 >= 0 )
  {
    v6 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb(a1, 0LL);
    KeLowerIrql(v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
      *(_WORD *)(a1 + 690) = *(_WORD *)(a1 + 690) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                 *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                                                                 ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                                                                 **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
                                                                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                                                                 a1 + 112,
                                                                 a1 + 114,
                                                                 *(PEPROCESS *)(a1 + 712)) & 1) << 9);
    v7 = *(_BYTE *)(a1 + 683);
    v8 = *(_QWORD *)(a1 + 16);
    if ( (v7 & 2) == 0 )
      *(_BYTE *)(a1 + 683) = v7 & 0xFE | (*(_BYTE *)(v8 + 156) != 0);
    v9 = *(_BYTE *)(a1 + 681);
    if ( (v9 & 2) == 0 )
    {
      v9 = v9 & 0xFB | (*(_BYTE *)(v8 + 185) != 0 ? 4 : 0);
      *(_BYTE *)(a1 + 681) = v9;
    }
    v10 = *(_BYTE *)(a1 + 680);
    if ( (v10 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 652) = *(_DWORD *)(v8 + 164);
      *(_DWORD *)(a1 + 656) = *(_DWORD *)(v8 + 168);
    }
    if ( (v10 & 0x20) == 0 )
      *(_BYTE *)(a1 + 681) = v9 & 0xBF | (*(_BYTE *)(v8 + 157) != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 676) = *(_BYTE *)(v8 + 163);
    v11 = *(_BYTE *)(a1 + 686) ^ (*(_BYTE *)(a1 + 686) ^ (2 * *(_BYTE *)(v8 + 200))) & 6;
    *(_BYTE *)(a1 + 686) = v11;
    if ( *(_BYTE *)(v8 + 224) )
      *(_WORD *)(a1 + 668) = *(_WORD *)(v8 + 208);
    if ( !*(_BYTE *)(v8 + 219) )
      *(_BYTE *)(a1 + 686) = v11 & 0xFE;
    if ( byte_1C0206F37 < 0 )
      goto LABEL_25;
    if ( !TcpIsServerSKU )
    {
      if ( hProvider <= 0x10u )
        goto LABEL_23;
      if ( (qword_1C01FF998 & 0x200000000000LL) == 0
        || (v12 = 1, (qword_1C01FF9A0 & 0x200000000000LL) != qword_1C01FF9A0) )
      {
        v12 = 0;
      }
      v13 = v12 == 0;
      v14 = 1;
      if ( v13 )
LABEL_23:
        v14 = 0;
      if ( v14 )
LABEL_25:
        *(_WORD *)(a1 + 664) |= 7u;
    }
    updated = TcpUpdateTcbEstats(a1);
    if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v15 = KfRaiseIrql(2u);
      v16 = *(_DWORD *)(a1 + 116) & 0x10;
      v17 = v15;
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
        v18 = 23;
      else
        v18 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      LOBYTE(v16) = v16 != 0;
      v19 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v18,
        v16,
        0,
        *(_QWORD *)v19,
        *(_DWORD *)(v19 + 8),
        *(_WORD *)(*(_QWORD *)(a1 + 568) + 130LL));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v20 = *(_QWORD *)(a1 + 568);
        v137[1] = 0LL;
        v137[0] = a1;
        SOCKADDR_SIZE(*(_WORD *)(v20 + 156));
        v22 = SOCKADDR_SIZE(*v21);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
          (unsigned int)v137,
          v22,
          v25,
          v23,
          v24,
          updated,
          0,
          0,
          a1,
          0);
      }
      KeLowerIrql(v17);
    }
    v26 = *(unsigned int **)(a1 + 760);
    if ( !v26 )
    {
      updated = -1073741251;
      goto LABEL_77;
    }
    v27 = *v26;
    a3 = 1701736521LL;
    if ( (_DWORD)v27 == 1634496585 )
    {
      v28 = v26[6];
    }
    else
    {
      if ( (_DWORD)v27 != 1701736521 )
      {
LABEL_44:
        updated = -1073741305;
        goto LABEL_77;
      }
      v28 = v26[9];
    }
    if ( v28 != 1 )
      goto LABEL_44;
    if ( (_DWORD)v27 == 1701736521 )
    {
      v27 = (unsigned int)updated;
      if ( !*(_DWORD *)(*((_QWORD *)v26 + 1) + 32LL) )
        v27 = 3221226045LL;
      updated = v27;
    }
    if ( updated >= 0 )
    {
      updated = v3;
      if ( v3 >= 0 )
      {
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v27) )
        {
          v29 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
          if ( *(_BYTE *)(v29 + 80) )
          {
            LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray);
            updated = -1073741634;
            ++*((_QWORD *)TcpipGlobalCounters + 24 * v29 + 10);
            if ( (byte_1C0206F38 & 2) == 0 )
              goto LABEL_77;
            v30 = KfRaiseIrql(2u);
            v119 = v30;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
              && (byte_1C0206F38 & 2) != 0 )
            {
              v31 = *(_DWORD *)(a1 + 116);
              v32 = v31 & 0x10;
              if ( (v31 & 0x10) != 0 )
                v33 = 23;
              else
                v33 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v126 = v31 & 0x10;
              if ( (v31 & 0x10) != 0 )
                v123 = 23;
              else
                v123 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              PsGetProcessId(*(PEPROCESS *)(a1 + 712));
              v34 = *(_QWORD *)(a1 + 24);
              v35 = *(_DWORD *)(v34 + 8);
              v36 = *(_QWORD *)(v34 + 16);
              LOBYTE(v34) = v32 != 0;
              v37 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      v34,
                      1,
                      v36,
                      v35,
                      *(_WORD *)(a1 + 114));
              v38 = *(__int64 **)(a1 + 24);
              v39 = v37;
              v138[0] = a1;
              v138[1] = 0LL;
              v40 = *v38;
              PsGetProcessStartKey(*(_QWORD *)(a1 + 712));
              v41 = SOCKADDR_SIZE(v33);
              LOBYTE(v42) = v126 != 0;
              v43 = v41;
              InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v42, v40, *(unsigned __int16 *)(a1 + 112));
              v44 = SOCKADDR_SIZE(v123);
              McTemplateK0qpqbr2qbr4qqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v44,
                (unsigned int)v138,
                0,
                a1,
                v44,
                v45,
                v43,
                v39);
              v30 = v119;
              updated = -1073741634;
            }
            KeLowerIrql(v30);
          }
        }
        if ( updated >= 0 )
        {
          v46 = *(_QWORD *)(a1 + 744);
          if ( *(_DWORD *)(v46 + 24) == 6 )
          {
            v47 = *(_DWORD *)(v46 + 32);
            if ( (v47 & 0x10) == 0 )
            {
              *(_QWORD *)(v46 + 320) = a1;
              v48 = *(_QWORD **)(a1 + 24);
              if ( v48 )
              {
                if ( (v47 & 0x100000) == 0 && (*(_BYTE *)(v46 + 296) & 1) != 0 )
                {
                  IppDereferenceLocalAddress(*(_QWORD *)(v46 + 480));
                  v48 = *(_QWORD **)(a1 + 24);
                }
                if ( (*(_DWORD *)(v46 + 36) & 0x10) == 0 )
                  *(_QWORD *)(v46 + 480) = *v48;
                *(_WORD *)(v46 + 42) = *(_WORD *)(a1 + 112);
                *(_QWORD *)(v46 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
                *(_WORD *)(v46 + 44) = *(_WORD *)(a1 + 114);
                v49 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                if ( *(_WORD *)(v46 + 40) != v49 )
                  *(_WORD *)(v46 + 40) = v49;
              }
            }
          }
        }
      }
    }
  }
LABEL_77:
  v50 = *(_QWORD *)(a1 + 568);
  if ( *(_QWORD *)(v50 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v50 + 88));
    v50 = *(_QWORD *)(a1 + 568);
  }
  v51 = *(_QWORD *)(v50 + 224);
  if ( v51 )
  {
    v52 = *(_QWORD *)(v50 + 232);
    v134[2] = 0LL;
    v134[1] = v51;
    v134[0] = *(_QWORD *)(v52 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v52 + 48) + 232LL))(v134);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v53 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v54 = *(_DWORD *)(a1 + 116);
      v55 = 23;
      v56 = *(_QWORD *)(a1 + 16);
      v57 = v54 & 0x10;
      if ( (v54 & 0x10) == 0 )
        v55 = *(_WORD *)(v56 + 24);
      v58 = v54 & 0x10;
      if ( (v54 & 0x10) != 0 )
      {
        v59 = 23;
      }
      else
      {
        v56 = *(_QWORD *)(a1 + 16);
        v59 = *(_WORD *)(v56 + 24);
      }
      LOBYTE(v57) = v57 != 0;
      v60 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v56 + 24),
              v57,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v139[0] = a1;
      v139[1] = 0LL;
      v61 = SOCKADDR_SIZE(v55);
      LOBYTE(v62) = v58 != 0;
      v63 = v61;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v62,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v64 = SOCKADDR_SIZE(v59);
      McTemplateK0pqbr1qbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v139,
        a1,
        v64,
        v65,
        v63,
        v60,
        0,
        0);
    }
    KeLowerIrql(v53);
  }
  v66 = *(_QWORD *)(a1 + 568);
  v67 = *(KSPIN_LOCK **)(v66 + 64);
  if ( v67 )
  {
    if ( !*(_BYTE *)(v66 + 80) )
    {
      TcpCloseEndpoint(v67);
      v66 = *(_QWORD *)(a1 + 568);
    }
    if ( *(_BYTE *)(v66 + 81) == 1 )
    {
      v68 = *(_QWORD *)(v66 + 64);
      if ( !*(_DWORD *)(v68 + 8) )
        goto LABEL_175;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 8), 0xFFFFFFFF) == 1 )
      {
        v69 = (_QWORD *)(v68 + 120);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v69);
        }
        else
        {
          *v69 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v68 + 120), (__int64)v69, a3);
        }
      }
    }
  }
  result = *(_QWORD *)(a1 + 568);
  v71 = *(_QWORD *)(result + 72);
  if ( v71 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v71);
  if ( updated >= 0 && *(_QWORD *)(a1 + 744) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v72 = *(_QWORD *)(a1 + 968);
    v73 = *(__int64 **)(a1 + 24);
    v74 = *(_QWORD *)(a1 + 744);
    v131 = 0LL;
    v130 = 0LL;
    v75 = *v73;
    v133 = v72;
    v120 = 0;
    v76 = v73[2];
    v125 = (*(_DWORD *)(a1 + 692) & 0x40) != 0;
    v124 = *(_WORD *)(a1 + 114);
    v127 = *(_WORD *)(a1 + 112);
    v77 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    memset(v135, 0, 0x48uLL);
    memset(v132, 0, sizeof(v132));
    v129 = 0LL;
    if ( *(_DWORD *)(v74 + 660) == EQoSPolicyEpoch )
    {
LABEL_111:
      v78 = v124;
      goto LABEL_112;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0203508);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(v74 + 660) = EQoSPolicyEpoch;
      goto LABEL_111;
    }
    _InterlockedDecrement(&dword_1C0203508);
    QimCaptureSecurityInfoFromAleEndpoint(v74, &v131, &v130, &v129);
    QimInitializePolicyMatchingRequest(v135, v75, v129);
    HIWORD(v135[2]) = v127;
    v135[6] = v130;
    WORD2(v135[2]) = v77;
    v78 = v124;
    LOWORD(v135[0]) = 127;
    v135[7] = v131;
    v135[4] = v75;
    v135[5] = v76;
    LOWORD(v135[3]) = v124;
    HIDWORD(v135[3]) = 6;
    EQoSPolicyFindExactMatch(v135, v132);
    if ( v132[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v74 + 640), &LockHandle);
      while ( *(_DWORD *)(v74 + 648) )
        ;
      v83 = v132[2];
      v84 = v132[1];
      *(_DWORD *)(v74 + 660) = v132[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v74 + 640, v84, v83) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v132[1]);
        EQoSDereferenceQoSFlow(v132[2]);
LABEL_112:
        _InterlockedOr((volatile signed __int32 *)(v74 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_131;
        v79 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v80 = *v79;
        if ( *v79 )
        {
          switch ( v80 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v82 = v79 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v82 = v79 + 16;
              break;
            case 3:
              ++v79[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v82 = v79 + 2;
              break;
            default:
LABEL_130:
              v120 = 1;
LABEL_131:
              updated = WfpAleAuthorizeConnect(
                          v74,
                          *v73,
                          v127,
                          v73[2],
                          v78,
                          (KSPIN_LOCK *)v73,
                          Process,
                          a1,
                          v125,
                          (_SLIST_ENTRY *)(a1 + 644),
                          v133);
              if ( !v120 )
                goto LABEL_141;
              v85 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v86 = *v85;
              if ( *v85 == 1 )
              {
                memset(&v143, 0, sizeof(v143));
                KeQueryDpcWatchdogInformation(&v143);
                v87 = v143.DpcTimeCount;
                v88 = 20LL;
              }
              else if ( v86 == 2 )
              {
                v87 = MEMORY[0xFFFFF78000000008];
                v88 = 16LL;
              }
              else
              {
                if ( v86 != 3 )
                  goto LABEL_141;
                --v85[26];
                v87 = MEMORY[0xFFFFF78000000008];
                if ( !v85[26] )
                  *v85 = 0;
                v88 = 2LL;
              }
              v85[v88 + 2] += v87 - v85[v88];
LABEL_141:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
              {
                *(_DWORD *)v118 = updated;
                v140[0] = a1;
                v140[1] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v140,
                  a1,
                  v74,
                  12,
                  updated >= 0,
                  *(_QWORD *)v118);
              }
              if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                v89 = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
                  && Microsoft_Windows_TCPIPEnableBits < 0 )
                {
                  v90 = *(_DWORD *)(a1 + 116);
                  v91 = *(_QWORD *)(a1 + 16);
                  v92 = v90 & 0x10;
                  v93 = 23;
                  if ( (v90 & 0x10) == 0 )
                    v93 = *(_WORD *)(v91 + 24);
                  v94 = v90 & 0x10;
                  if ( (v90 & 0x10) != 0 )
                  {
                    v95 = 23;
                  }
                  else
                  {
                    v91 = *(_QWORD *)(a1 + 16);
                    v95 = *(_WORD *)(v91 + 24);
                  }
                  LOBYTE(v92) = v92 != 0;
                  v96 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(v91 + 24),
                          v92,
                          1,
                          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                          *(_WORD *)(a1 + 114));
                  v141[0] = a1;
                  v141[1] = 0LL;
                  v97 = SOCKADDR_SIZE(v93);
                  LOBYTE(v98) = v94 != 0;
                  v99 = v97;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 16),
                    v98,
                    **(_QWORD **)(a1 + 24),
                    *(unsigned __int16 *)(a1 + 112));
                  v100 = SOCKADDR_SIZE(v95);
                  McTemplateK0qbr0qbr2qqqpx(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                    (unsigned int)v141,
                    v100,
                    v101,
                    v99,
                    v96,
                    updated,
                    0,
                    0,
                    a1,
                    0);
                }
                KeLowerIrql(v89);
              }
              if ( *(_QWORD *)(a1 + 968) && (byte_1C0206F3A & 1) != 0 )
              {
                v102 = KfRaiseIrql(2u);
                v121 = v102;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
                  && (byte_1C0206F3A & 1) != 0 )
                {
                  v103 = *(_DWORD *)(a1 + 116);
                  v104 = *(_QWORD *)(a1 + 16);
                  v105 = v103 & 0x10;
                  if ( (v103 & 0x10) != 0 )
                    v106 = 23;
                  else
                    v106 = *(_WORD *)(v104 + 24);
                  v107 = v103 & 0x10;
                  if ( (v103 & 0x10) == 0 )
                  {
                    v104 = *(_QWORD *)(a1 + 16);
                    v128 = *(_WORD *)(v104 + 24);
                  }
                  LOBYTE(v105) = v105 != 0;
                  v108 = InetFormatSockAddrAtDispatchLevel(
                           *(unsigned __int16 *)(v104 + 24),
                           v105,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                           *(_WORD *)(a1 + 114));
                  v109 = *(_QWORD *)(a1 + 968);
                  v110 = v108;
                  v141[2] = a1;
                  v141[3] = 0LL;
                  v111 = SOCKADDR_SIZE(v106);
                  LOBYTE(v112) = v107 != 0;
                  v113 = v111;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 16),
                    v112,
                    **(_QWORD **)(a1 + 24),
                    *(unsigned __int16 *)(a1 + 112));
                  SOCKADDR_SIZE(v128);
                  McTemplateK0qbr0qbr2ppzq(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v114,
                    v113,
                    v110,
                    a1,
                    v109,
                    v109 + 104,
                    updated);
                  v102 = v121;
                }
                KeLowerIrql(v102);
              }
              if ( updated == 259 )
              {
                v115 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
                if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
                {
                  v116 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 560));
                  KeAcquireSpinLockAtDpcLevel(v116);
                  KeReleaseSpinLockFromDpcLevel(v116);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)a1, v115);
              }
              if ( !*(_DWORD *)(a1 + 104) )
LABEL_175:
                KeBugCheck(0x1Cu);
              result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
              if ( (_DWORD)result == 1 )
                result = (__int64)TcpCleanupTcb(a1);
              goto LABEL_178;
          }
        }
        else
        {
          *v79 = 3;
          memset(v79 + 14, 0, 0x30uLL);
          v82 = v79 + 2;
          memset(v79 + 2, 0, 0x30uLL);
          v79[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v82 = DpcTimeCount;
        goto LABEL_130;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v74 + 660) = v132[3];
    }
    KeLowerIrql(NewIrql);
    goto LABEL_112;
  }
LABEL_178:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1);
  return result;
}
