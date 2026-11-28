/*
 * XREFs of TcpTcbReceive @ 0x1C0029630
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C002BA30 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01404B8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, _QWORD **a3, _QWORD *a4, int *a5, _QWORD *a6)
{
  __int64 v6; // r15
  int v7; // eax
  _QWORD *v8; // r13
  int v10; // ecx
  __int16 v12; // ax
  __int64 v13; // r8
  int v15; // eax
  __int16 v16; // ax
  __int16 v17; // dx
  _QWORD *v18; // rcx
  _QWORD *v19; // rsi
  _QWORD *v20; // r15
  __int64 v21; // r9
  _QWORD *v22; // r14
  __int64 v23; // rcx
  ULONG CurrentProcessorNumber; // eax
  __int64 v25; // r9
  char v26; // r12
  __int64 v27; // r15
  unsigned int v28; // r12d
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  char *v31; // rcx
  bool v32; // zf
  _QWORD *v33; // rcx
  unsigned __int16 v34; // r13
  _QWORD *v35; // rcx
  __int64 *v36; // rcx
  int v37; // r9d
  __int64 v38; // r8
  int v39; // ecx
  int v40; // ecx
  UCHAR v41; // al
  int v42; // r8d
  unsigned __int64 MicrosecondCount; // rax
  int v44; // ecx
  _QWORD *v45; // rcx
  int v46; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+38h] [rbp-C8h]
  char v48[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h]
  _QWORD *v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h]
  _QWORD *v54; // [rsp+90h] [rbp-70h] BYREF
  __int16 *v55; // [rsp+98h] [rbp-68h]
  _QWORD v56[6]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v57; // [rsp+D4h] [rbp-2Ch]
  _QWORD v58[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v59[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v60[128]; // [rsp+180h] [rbp+80h] BYREF

  v48[0] = 0;
  v6 = a1;
  v7 = *(unsigned __int16 *)(a2 + 436);
  v8 = a4;
  v53 = a1;
  v10 = *a5;
  v49 = a4;
  v50 = 32;
  if ( v7 != v10 )
    *(_WORD *)(a2 + 436) = v10;
  v12 = *(_WORD *)(a2 + 690);
  if ( (v12 & 0x20) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v12 & 0x200) != 0)
      && (byte_1C0206F33 & 1) != 0 )
    {
      v58[0] = a2;
      v58[1] = 0LL;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v58,
        a2,
        2,
        (char)*a3);
    }
    TcpDiscardReceive(v6, (unsigned int)*a3, (_DWORD)v8, 0, 1);
    *a3 = v8;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v13 = (__int64)*a3;
  v52 = &v54;
  v51 = v13;
  v54 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer((*a3)[1], a2, 16LL, 0LL);
        v13 = v51;
      }
      if ( !a6 && (*a3)[4] )
        break;
LABEL_11:
      if ( a6 == *a3 )
        a6 = 0LL;
      TcpTcbExtractDatagram(a2, *a3, v56, a5);
      v16 = *(_WORD *)(a2 + 664);
      v17 = v16;
      if ( v16 )
      {
        v17 = *(_WORD *)(a2 + 664);
        if ( (v16 & 1) != 0 )
        {
          *(_QWORD *)(**(_QWORD **)(a2 + 768) + 24LL) += v57;
          v17 = *(_WORD *)(a2 + 664);
        }
      }
      *(_QWORD *)(a2 + 392) += *(unsigned int *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL);
      if ( v17 && (v17 & 1) != 0 && *(_DWORD *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL) )
        *(_QWORD *)(**(_QWORD **)(a2 + 768) + 8LL) += v57;
      TcpTcbFastDatagram((PKSPIN_LOCK)a2);
      if ( !v56[0] )
      {
        v18 = (_QWORD *)**a3;
        *a3 = v18;
        if ( v18 == v8 )
          goto LABEL_18;
        goto LABEL_17;
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber);
      if ( !TcpTcbCarefulDatagram(v6, a2, (__int64)v56, (__int64)&v52, a5, &v50) )
      {
        v26 = v50;
        if ( v50 == 32 )
          goto LABEL_34;
        v27 = v56[0];
        v34 = *(_WORD *)(v53 + 24);
        if ( (byte_1C0206F36 & 2) != 0 )
        {
          v55 = *(__int16 **)(v56[0] + 72LL);
          v36 = *(__int64 **)(*(_QWORD *)(v56[0] + 32LL) + 16LL);
          v37 = *((_DWORD *)v36 + 2);
          v38 = *v36;
          if ( v34 == 23 )
            v39 = 23;
          else
            v39 = v34;
          INETADDR_SETSOCKADDR(v39, (unsigned int)v60, v38, v37, v55[1]);
          if ( v34 == 23 )
            v40 = 23;
          else
            v40 = v34;
          INETADDR_SETSOCKADDR(v40, (unsigned int)v59, *(_QWORD *)(v27 + 24), *(_DWORD *)(v27 + 20), *v55);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
          {
            v41 = SOCKADDR_SIZE(v34);
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v41,
              v42,
              6,
              v34,
              v41,
              (__int64)v60,
              v41,
              (__int64)v59,
              v26,
              1);
            v27 = v56[0];
            goto LABEL_48;
          }
          v8 = v49;
LABEL_34:
          v27 = v56[0];
        }
        else
        {
LABEL_48:
          v8 = v49;
        }
        v28 = *a5;
        v29 = *(_QWORD *)(v27 + 8);
        v30 = (unsigned __int64)(unsigned int)*a5 << 6;
        v31 = (char *)qword_1C0207420 + v30;
        if ( *(_QWORD *)((char *)qword_1C0207420 + v30 + 40) )
        {
          **((_QWORD **)v31 + 6) = v29;
          v31 = (char *)qword_1C0207420 + v30;
        }
        else
        {
          *((_QWORD *)v31 + 5) = v29;
        }
        v32 = *(_DWORD *)v31 == 0;
        *((_QWORD *)v31 + 6) = v29;
        if ( v32 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v28, 0LL, v29, v25);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v28);
        }
        *(_QWORD *)(v27 + 8) = 0LL;
        v6 = v53;
      }
      v33 = (_QWORD *)**a3;
      *a3 = v33;
      if ( v33 == v8 )
        goto LABEL_19;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
LABEL_17:
      v13 = v51;
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        goto LABEL_18;
    }
    LOBYTE(v47) = 0;
    LOWORD(v46) = *(_WORD *)(a2 + 114);
    v15 = InetInspectReceiveTcpDatagram(
            a2,
            *(_QWORD *)(a2 + 744),
            *(unsigned __int16 *)(v6 + 24),
            *(unsigned __int16 *)(a2 + 112),
            v46,
            v13,
            *a3,
            v47,
            4 * (*(unsigned __int8 *)((*a3)[9] + 12LL) >> 4),
            v48);
    if ( v15 )
    {
      if ( v15 != 2 )
        goto LABEL_11;
    }
    else
    {
      TcpDiscardReceive(v6, (unsigned int)*a3, **a3, 0, 0);
    }
    v35 = (_QWORD *)**a3;
    *a3 = v35;
    if ( v35 == v8 )
      break;
    v13 = v51;
  }
LABEL_18:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_19:
  v19 = v54;
  while ( v19 )
  {
    v20 = v19 + 10;
    v21 = v19[10];
    v22 = v19;
    v19 = (_QWORD *)*v19;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 690) & 0x200) != 0)
      && (byte_1C0206F32 & 4) != 0 )
    {
      v44 = *((_DWORD *)v22 + 16) - *((_DWORD *)v22 + 6);
      v58[2] = v21;
      v58[3] = 0LL;
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        (__int64)L"normal",
        v44,
        *((_DWORD *)v22 + 23));
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v22[5])(
      v22[6],
      *((unsigned int *)v22 + 14),
      v22[8] - v22[3],
      v21);
    v23 = *v20;
    if ( !*(_DWORD *)(*v20 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v23 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 584);
      }
      else
      {
        v45 = (_QWORD *)(v23 + 584);
        *v45 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v45);
      }
    }
    FsbFree(v22);
  }
  if ( !*(_DWORD *)(a2 + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(a2);
}
