/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C006110C
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C00F3EA0 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     TcpipEvaluateTlFilter @ 0x1C0056E34 (TcpipEvaluateTlFilter.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C00EF0A8 (McTemplateK0qpqbqbqqq.c)
 *     McTemplateK0qbqbppzq @ 0x1C00F1EC8 (McTemplateK0qbqbppzq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0139338 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01393AC (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0139474 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(unsigned __int16 *SpinLock, int a2, __int64 a3)
{
  int v3; // edi
  int updated; // r12d
  ADDRESS_FAMILY v6; // r14
  KIRQL v7; // bl
  char v8; // r8
  KSPIN_LOCK v9; // rdx
  char v10; // r8
  char v11; // cl
  char v12; // al
  bool v13; // zf
  char v14; // al
  unsigned int *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  KSPIN_LOCK v18; // rbx
  int v19; // eax
  _QWORD *v20; // rcx
  __int16 v21; // cx
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  KSPIN_LOCK v25; // rax
  KSPIN_LOCK *v26; // rcx
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 v29; // rcx
  __int64 *v30; // r13
  KSPIN_LOCK v31; // rsi
  __int64 v32; // r12
  __int64 v33; // rdi
  int v34; // eax
  __int16 v35; // r14
  __int16 v36; // r14
  KIRQL v37; // bl
  unsigned __int16 v38; // r10
  __int64 v39; // r9
  KSPIN_LOCK v40; // r8
  ADDRESS_FAMILY *v41; // r10
  UCHAR v42; // al
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // r10
  unsigned __int64 v46; // rcx
  KIRQL v47; // al
  ADDRESS_FAMILY v48; // di
  int v49; // r13d
  int v50; // edx
  __int64 v51; // rsi
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // edi
  __int64 v55; // r8
  UCHAR v56; // al
  __int64 v57; // r8
  KIRQL v58; // r13
  KSPIN_LOCK v59; // r10
  ADDRESS_FAMILY v60; // bx
  int v61; // esi
  __int64 v62; // rdi
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ebx
  UCHAR v66; // al
  __int64 v67; // r8
  _QWORD *v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rdx
  _DWORD *v71; // rbx
  int v72; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v74; // rdi
  int *v75; // rbx
  int v76; // eax
  ULONG v77; // eax
  __int64 v78; // rcx
  KIRQL v79; // r13
  KSPIN_LOCK v80; // r10
  ADDRESS_FAMILY v81; // bx
  int v82; // esi
  ADDRESS_FAMILY v83; // r14
  __int64 v84; // rdi
  UCHAR v85; // al
  __int64 v86; // rdx
  int v87; // ebx
  UCHAR v88; // al
  __int64 v89; // rdx
  KIRQL v90; // al
  KSPIN_LOCK v91; // r10
  int v92; // r13d
  ADDRESS_FAMILY v93; // di
  __int64 v94; // rax
  KSPIN_LOCK v95; // rsi
  __int64 v96; // r14
  UCHAR v97; // al
  __int64 v98; // rdx
  int v99; // edi
  UCHAR v100; // al
  __int64 v101; // rdx
  KIRQL v102; // di
  KSPIN_LOCK *v103; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  __int64 v105; // [rsp+38h] [rbp-C8h]
  char v106; // [rsp+60h] [rbp-A0h]
  KIRQL v107; // [rsp+60h] [rbp-A0h]
  KIRQL v108; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrql; // [rsp+61h] [rbp-9Fh] BYREF
  ADDRESS_FAMILY v110; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v111; // [rsp+64h] [rbp-9Ch]
  int v112; // [rsp+68h] [rbp-98h]
  int v113; // [rsp+6Ch] [rbp-94h]
  __int64 v114; // [rsp+70h] [rbp-90h] BYREF
  __int64 v115; // [rsp+78h] [rbp-88h] BYREF
  __int64 v116; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v117[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v118; // [rsp+A8h] [rbp-58h]
  _QWORD v119[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v120[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v122[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v123[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v124[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v125[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v126[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v127[2]; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v129; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = a3;
  updated = a2;
  v6 = 23;
  v113 = 23;
  if ( a2 < 0 )
    goto LABEL_50;
  v7 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  KeLowerIrql(v7);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
    SpinLock[309] = SpinLock[309] & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                 *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                 ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                 (__int64)(SpinLock + 56),
                                                 (__int64)(SpinLock + 57),
                                                 *((PEPROCESS *)SpinLock + 80)) & 1) << 9);
  v8 = *((_BYTE *)SpinLock + 611);
  v9 = *((_QWORD *)SpinLock + 2);
  if ( (v8 & 8) == 0 )
    *((_BYTE *)SpinLock + 611) = v8 & 0xFB | (*(_BYTE *)(v9 + 156) != 0 ? 4 : 0);
  v10 = *((_BYTE *)SpinLock + 609);
  if ( (v10 & 8) == 0 )
  {
    v10 = v10 & 0xEF | (*(_BYTE *)(v9 + 185) != 0 ? 0x10 : 0);
    *((_BYTE *)SpinLock + 609) = v10;
  }
  if ( (v10 & 1) == 0 )
  {
    *((_DWORD *)SpinLock + 145) = *(_DWORD *)(v9 + 164);
    *((_DWORD *)SpinLock + 146) = *(_DWORD *)(v9 + 168);
  }
  if ( *((char *)SpinLock + 608) >= 0 )
    *((_BYTE *)SpinLock + 610) = SpinLock[305] & 0xFE | (*(_BYTE *)(v9 + 157) != 0);
  *((_BYTE *)SpinLock + 604) = *(_BYTE *)(v9 + 163);
  v11 = *((_BYTE *)SpinLock + 614) ^ (*((_BYTE *)SpinLock + 614) ^ (2 * *(_BYTE *)(v9 + 200))) & 6;
  *((_BYTE *)SpinLock + 614) = v11;
  if ( *(_BYTE *)(v9 + 224) )
    SpinLock[298] = *(_WORD *)(v9 + 208);
  if ( *(_BYTE *)(v9 + 198) )
    *((_BYTE *)SpinLock + 609) = v10 & 0xFB;
  if ( !*(_BYTE *)(v9 + 219) )
    *((_BYTE *)SpinLock + 614) = v11 & 0xFE;
  if ( (dword_1C01E9F18 & 1) != 0 )
    goto LABEL_83;
  if ( !TcpIsServerSKU )
  {
    if ( hProvider <= 0x10u )
      goto LABEL_24;
    if ( (qword_1C01E18A0 & 0x200000000000LL) == 0 || (v12 = 1, (qword_1C01E18A8 & 0x200000000000LL) != qword_1C01E18A8) )
      v12 = 0;
    v13 = v12 == 0;
    v14 = 1;
    if ( v13 )
LABEL_24:
      v14 = 0;
    if ( v14 )
LABEL_83:
      SpinLock[296] |= 7u;
  }
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v37 = KfRaiseIrql(2u);
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      v38 = 23;
    else
      v38 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v39 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v38,
      (*((_DWORD *)SpinLock + 29) >> 4) & 1,
      0,
      *(_QWORD *)v39,
      *(_DWORD *)(v39 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 63) + 130LL));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v40 = *((_QWORD *)SpinLock + 63);
      v122[1] = 0LL;
      v122[0] = SpinLock;
      SOCKADDR_SIZE(*(_WORD *)(v40 + 156));
      v42 = SOCKADDR_SIZE(*v41);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v122,
        v42,
        v45,
        v43,
        v44,
        updated,
        0,
        0,
        (char)SpinLock);
    }
    KeLowerIrql(v37);
  }
  v15 = (unsigned int *)*((_QWORD *)SpinLock + 86);
  if ( !v15 )
  {
    updated = -1073741251;
    goto LABEL_50;
  }
  v16 = *v15;
  a3 = 1701736521LL;
  if ( (_DWORD)v16 == 1634496585 )
  {
    v17 = v15[6];
  }
  else
  {
    if ( (_DWORD)v16 != 1701736521 )
    {
LABEL_96:
      updated = -1073741305;
      goto LABEL_50;
    }
    v17 = v15[9];
  }
  if ( (_DWORD)v17 != 1 )
    goto LABEL_96;
  if ( (_DWORD)v16 != 1634496585 )
  {
    v16 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v15 + 1) + 32LL) )
      v16 = 3221226045LL;
    updated = v16;
  }
  if ( updated >= 0 )
  {
    updated = v3;
    if ( v3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v17, 1701736521LL)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
      {
        updated = -1073741634;
        v46 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v46 + 80);
        if ( (dword_1C01E9F18 & 4) == 0 )
          goto LABEL_50;
        v47 = KfRaiseIrql(2u);
        v107 = v47;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
          && (dword_1C01E9F18 & 4) != 0 )
        {
          v48 = 23;
          v49 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          if ( v49 )
          {
            v110 = 23;
          }
          else
          {
            v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v110 = v48;
          }
          PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
          LOBYTE(v50) = v49 != 0;
          v51 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v50,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  SpinLock[57]);
          v123[0] = SpinLock;
          v123[1] = 0LL;
          v52 = SOCKADDR_SIZE(v48);
          LOBYTE(v53) = v49;
          v54 = v52;
          InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v53, v55, SpinLock[56]);
          v56 = SOCKADDR_SIZE(v110);
          McTemplateK0qpqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v56,
            (unsigned int)v123,
            0,
            (char)SpinLock,
            v56,
            v57,
            v54,
            v51);
          v47 = v107;
          v6 = 23;
        }
        KeLowerIrql(v47);
      }
      if ( updated >= 0 )
      {
        v18 = *((_QWORD *)SpinLock + 84);
        if ( *(_DWORD *)(v18 + 24) == 6 )
        {
          v19 = *(_DWORD *)(v18 + 32);
          if ( (v19 & 0x10) == 0 )
          {
            *(_QWORD *)(v18 + 320) = SpinLock;
            v20 = (_QWORD *)*((_QWORD *)SpinLock + 3);
            if ( v20 )
            {
              if ( (v19 & 0x100000) == 0 && (*(_BYTE *)(v18 + 296) & 1) != 0 )
              {
                IppDereferenceLocalAddress(*(_QWORD *)(v18 + 480));
                v20 = (_QWORD *)*((_QWORD *)SpinLock + 3);
              }
              if ( (*(_DWORD *)(v18 + 36) & 0x10) == 0 )
                *(_QWORD *)(v18 + 480) = *v20;
              *(_WORD *)(v18 + 42) = SpinLock[56];
              *(_QWORD *)(v18 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v18 + 44) = SpinLock[57];
              v21 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v18 + 40) != v21 )
                *(_WORD *)(v18 + 40) = v21;
            }
          }
        }
      }
    }
  }
LABEL_50:
  v22 = *((_QWORD *)SpinLock + 63);
  if ( *(_QWORD *)(v22 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v22 + 88));
    v22 = *((_QWORD *)SpinLock + 63);
  }
  v23 = *(_QWORD *)(v22 + 224);
  if ( v23 )
  {
    v24 = *(_QWORD *)(v22 + 232);
    v119[2] = 0LL;
    v119[1] = v23;
    v119[0] = *(_QWORD *)(v24 + 40);
    (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v24 + 48) + 256LL))(v119, v23, a3);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v58 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v59 = *((_QWORD *)SpinLock + 2);
      v60 = 23;
      v61 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( !v61 )
      {
        v60 = *(_WORD *)(v59 + 24);
        v6 = v60;
      }
      v62 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v59 + 24),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v124[0] = SpinLock;
      v124[1] = 0LL;
      v63 = SOCKADDR_SIZE(v60);
      LOBYTE(v64) = v61;
      v65 = v63;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v64, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v66 = SOCKADDR_SIZE(v6);
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v124,
        (_DWORD)SpinLock,
        v66,
        v67,
        v65,
        v62,
        0,
        0);
    }
    KeLowerIrql(v58);
  }
  v25 = *((_QWORD *)SpinLock + 63);
  v26 = *(KSPIN_LOCK **)(v25 + 64);
  if ( v26 )
  {
    if ( !*(_BYTE *)(v25 + 80) )
    {
      TcpCloseEndpoint(v26);
      v25 = *((_QWORD *)SpinLock + 63);
    }
    if ( *(_BYTE *)(v25 + 81) == 1 )
    {
      v27 = *(_QWORD *)(v25 + 64);
      if ( !*(_DWORD *)(v27 + 8) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF) == 1 )
      {
        v68 = (_QWORD *)(v27 + 120);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v68);
        }
        else
        {
          *v68 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v27 + 120), (__int64)v68, a3);
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 63);
  v29 = *(_QWORD *)(result + 72);
  if ( v29 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v29);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 84) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v30 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v31 = *((_QWORD *)SpinLock + 84);
    v118 = *((_QWORD *)SpinLock + 95);
    v32 = v30[2];
    v33 = *v30;
    v34 = *((_DWORD *)SpinLock + 155) >> 7;
    LOBYTE(v34) = (*((_DWORD *)SpinLock + 155) & 0x80) != 0;
    v112 = v34;
    v110 = SpinLock[57];
    v111 = SpinLock[56];
    v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v106 = 0;
    v116 = 0LL;
    v115 = 0LL;
    memset(v120, 0, 0x48uLL);
    memset(v117, 0, sizeof(v117));
    v114 = 0LL;
    if ( *(_DWORD *)(v31 + 660) == EQoSPolicyEpoch )
    {
LABEL_65:
      v36 = v110;
      goto LABEL_66;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01E6468);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(v31 + 660) = EQoSPolicyEpoch;
      goto LABEL_65;
    }
    _InterlockedDecrement(&dword_1C01E6468);
    QimCaptureSecurityInfoFromAleEndpoint(v31, &v116, &v115, &v114);
    QimInitializePolicyMatchingRequest(v120, v33, v114);
    HIWORD(v120[2]) = v111;
    v120[6] = v115;
    WORD2(v120[2]) = v35;
    v36 = v110;
    LOWORD(v120[0]) = 127;
    v120[7] = v116;
    v120[4] = v33;
    v120[5] = v32;
    LOWORD(v120[3]) = v110;
    HIDWORD(v120[3]) = 6;
    EQoSPolicyFindExactMatch(v120, v117);
    if ( v117[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 640), &LockHandle);
      while ( *(_DWORD *)(v31 + 648) )
        ;
      v69 = v117[2];
      v70 = v117[1];
      *(_DWORD *)(v31 + 660) = v117[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v31 + 640, v70, v69) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v117[1]);
        EQoSDereferenceQoSFlow(v117[2]);
LABEL_66:
        _InterlockedOr((volatile signed __int32 *)(v31 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_67;
        v71 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v72 = *v71;
        if ( *v71 )
        {
          switch ( v72 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v74 = v71 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v74 = v71 + 16;
              break;
            case 3:
              ++v71[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v74 = v71 + 2;
              break;
            default:
LABEL_143:
              v106 = 1;
LABEL_67:
              updated = WfpAleAuthorizeConnect(
                          v31,
                          *v30,
                          v111,
                          v30[2],
                          v36,
                          (__int64)v30,
                          Process,
                          (__int64)SpinLock,
                          v112,
                          (__int64)(SpinLock + 286),
                          v118);
              if ( !v106 )
                goto LABEL_68;
              v75 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v76 = *v75;
              if ( *v75 == 1 )
              {
                memset(&v129, 0, sizeof(v129));
                KeQueryDpcWatchdogInformation(&v129);
                v77 = v129.DpcTimeCount;
                v78 = 20LL;
              }
              else if ( v76 == 2 )
              {
                v77 = MEMORY[0xFFFFF78000000008];
                v78 = 16LL;
              }
              else
              {
                if ( v76 != 3 )
                  goto LABEL_68;
                --v75[26];
                v77 = MEMORY[0xFFFFF78000000008];
                if ( !v75[26] )
                  *v75 = 0;
                v78 = 2LL;
              }
              v75[v78 + 2] += v77 - v75[v78];
LABEL_68:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
              {
                LODWORD(v105) = updated;
                v125[0] = SpinLock;
                v125[1] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v125,
                  (_DWORD)SpinLock,
                  v31,
                  12,
                  updated >= 0,
                  v105);
              }
              if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
              {
                v79 = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
                {
                  v80 = *((_QWORD *)SpinLock + 2);
                  v81 = 23;
                  v82 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v82 )
                  {
                    v83 = 23;
                  }
                  else
                  {
                    v81 = *(_WORD *)(v80 + 24);
                    v83 = v81;
                  }
                  v84 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(v80 + 24),
                          ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v126[0] = SpinLock;
                  v126[1] = 0LL;
                  v85 = SOCKADDR_SIZE(v81);
                  LOBYTE(v86) = v82;
                  v87 = v85;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v86,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v88 = SOCKADDR_SIZE(v83);
                  McTemplateK0qbqbqqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                    (unsigned int)v126,
                    v88,
                    v89,
                    v87,
                    v84,
                    updated,
                    0,
                    0,
                    (char)SpinLock);
                }
                KeLowerIrql(v79);
              }
              if ( *((_QWORD *)SpinLock + 95) && (dword_1C01E9F18 & 0x20000) != 0 )
              {
                v90 = KfRaiseIrql(2u);
                v108 = v90;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
                  && (dword_1C01E9F18 & 0x20000) != 0 )
                {
                  v91 = *((_QWORD *)SpinLock + 2);
                  v92 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v92 )
                    v93 = 23;
                  else
                    v93 = *(_WORD *)(v91 + 24);
                  if ( !v92 )
                    v113 = *(unsigned __int16 *)(v91 + 24);
                  v94 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(v91 + 24),
                          v92 != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v95 = *((_QWORD *)SpinLock + 95);
                  v96 = v94;
                  v127[0] = SpinLock;
                  v127[1] = 0LL;
                  v97 = SOCKADDR_SIZE(v93);
                  LOBYTE(v98) = v92;
                  v99 = v97;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v98,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v100 = SOCKADDR_SIZE(v113);
                  McTemplateK0qbqbppzq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v101,
                    (unsigned int)v127,
                    v100,
                    v101,
                    v99,
                    v96,
                    (char)SpinLock,
                    v95,
                    v95 + 104,
                    updated);
                  v90 = v108;
                }
                KeLowerIrql(v90);
              }
              if ( updated == 259 )
              {
                v102 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                if ( (SpinLock[60] & 1) != 0 )
                {
                  v103 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue
                                      + 120 * *((unsigned int *)SpinLock + 124));
                  KeAcquireSpinLockAtDpcLevel(v103);
                  KeReleaseSpinLockFromDpcLevel(v103);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v102);
              }
              if ( !*((_DWORD *)SpinLock + 26) )
                KeBugCheck(0x1Cu);
              result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
              if ( (_DWORD)result == 1 )
              {
                if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
                {
                  result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
                }
                else
                {
                  *((_QWORD *)SpinLock + 64) = 0LL;
                  result = (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
                }
              }
              goto LABEL_76;
          }
        }
        else
        {
          *v71 = 3;
          memset(v71 + 14, 0, 0x30uLL);
          v74 = v71 + 2;
          memset(v71 + 2, 0, 0x30uLL);
          v71[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v74 = DpcTimeCount;
        goto LABEL_143;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v31 + 660) = v117[3];
    }
    KeLowerIrql(NewIrql);
    goto LABEL_66;
  }
LABEL_76:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
