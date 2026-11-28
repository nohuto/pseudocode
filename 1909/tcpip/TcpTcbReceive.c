/*
 * XREFs of TcpTcbReceive @ 0x1C0033D20
 * Callers:
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0035B00 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133698 (McTemplateK0qqqbr2qbr4qq.c)
 *     McTemplateK0pqp @ 0x1C01360BC (McTemplateK0pqp.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C0141D68 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, _QWORD **a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  __int64 v6; // r15
  _QWORD *v7; // r12
  int v10; // eax
  unsigned int v11; // ecx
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
  char v25; // r15
  __int64 v26; // r13
  unsigned int v27; // r15d
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  char *v30; // rcx
  bool v31; // zf
  _QWORD *v32; // rcx
  __int16 v33; // r12
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  int v36; // r9d
  __int128 *v37; // r8
  __int16 v38; // cx
  __int16 v39; // cx
  UCHAR v40; // al
  int v41; // r8d
  unsigned __int64 MicrosecondCount; // rax
  int v43; // ecx
  __int64 v44; // [rsp+20h] [rbp-E0h]
  char v45[8]; // [rsp+28h] [rbp-D8h]
  int v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+38h] [rbp-C8h]
  char v48[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h]
  _QWORD *v52; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  _QWORD *v55; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v56[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  _QWORD v61[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v62[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v63[128]; // [rsp+180h] [rbp+80h] BYREF

  memset(v56, 0, sizeof(v56));
  v6 = a1;
  v7 = a4;
  v57 = 0LL;
  v58 = 0LL;
  v48[0] = 0;
  v10 = *(unsigned __int16 *)(a2 + 388);
  v54 = a1;
  v11 = *a5;
  v49 = a4;
  v50 = 32;
  if ( v10 != v11 )
    *(_WORD *)(a2 + 388) = v11;
  v12 = *(_WORD *)(a2 + 642);
  if ( (v12 & 0x20) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v12 & 0x200) != 0)
      && (byte_1C020ACB3 & 1) != 0 )
    {
      *(_QWORD *)v45 = *a3;
      v61[1] = 0LL;
      v61[0] = a2;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v61,
        a2,
        2,
        *(_QWORD *)v45);
    }
    TcpDiscardReceive(v6, (unsigned int)*a3, (_DWORD)v7, 0, 1);
    *a3 = v7;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v13 = (__int64)*a3;
  v52 = &v55;
  v51 = v13;
  v55 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer((*a3)[1], a2, 16LL);
        v13 = v51;
      }
      if ( !a6 && (*a3)[4] )
        break;
LABEL_11:
      if ( a6 == *a3 )
        a6 = 0LL;
      TcpTcbExtractDatagram(a2, *a3, v56, a5);
      v16 = *(_WORD *)(a2 + 616);
      v17 = v16;
      if ( v16 )
      {
        v17 = *(_WORD *)(a2 + 616);
        if ( (v16 & 1) != 0 )
        {
          *(_QWORD *)(**(_QWORD **)(a2 + 728) + 24LL) += WORD2(v57);
          v17 = *(_WORD *)(a2 + 616);
        }
      }
      *(_QWORD *)(a2 + 344) += *(unsigned int *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL);
      if ( v17 && (v17 & 1) != 0 && *(_DWORD *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL) )
        *(_QWORD *)(**(_QWORD **)(a2 + 728) + 8LL) += WORD2(v57);
      TcpTcbFastDatagram((PKSPIN_LOCK)a2);
      if ( !v56[0] )
      {
        v18 = (_QWORD *)**a3;
        *a3 = v18;
        if ( v18 == v7 )
          goto LABEL_18;
        goto LABEL_17;
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber);
      if ( !(unsigned __int8)TcpTcbCarefulDatagram(v6, a2, v56, &v52, a5, &v50) )
      {
        v25 = v50;
        if ( v50 == 32 )
          goto LABEL_38;
        v26 = v56[0];
        v33 = *(_WORD *)(v54 + 24);
        v53 = *(__int16 **)(v56[0] + 72LL);
        memset(v63, 0, sizeof(v63));
        memset(v62, 0, sizeof(v62));
        if ( (byte_1C020ACB6 & 2) != 0 )
        {
          v35 = *(_QWORD *)(*(_QWORD *)(v56[0] + 32LL) + 16LL);
          v36 = *(_DWORD *)(v35 + 8);
          v37 = *(__int128 **)v35;
          if ( v33 == 23 )
            v38 = 23;
          else
            v38 = v33;
          INETADDR_SETSOCKADDR(v38, (__int64)v63, v37, v36, v53[1]);
          if ( v33 == 23 )
            v39 = 23;
          else
            v39 = v33;
          INETADDR_SETSOCKADDR(v39, (__int64)v62, *(__int128 **)(v26 + 24), *(_DWORD *)(v26 + 20), *v53);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
          {
            v40 = SOCKADDR_SIZE(v33);
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v40,
              v41,
              6,
              v33,
              v40,
              (__int64)v63,
              v40,
              (__int64)v62,
              v25,
              1);
            v26 = v56[0];
            goto LABEL_47;
          }
          v7 = v49;
LABEL_38:
          v26 = v56[0];
        }
        else
        {
LABEL_47:
          v7 = v49;
        }
        v27 = *a5;
        v28 = *(_QWORD *)(v26 + 8);
        v29 = (unsigned __int64)*a5 << 6;
        v30 = (char *)qword_1C020B1E0 + v29;
        if ( *(_QWORD *)((char *)qword_1C020B1E0 + v29 + 40) )
        {
          **((_QWORD **)v30 + 6) = v28;
          v30 = (char *)qword_1C020B1E0 + v29;
        }
        else
        {
          *((_QWORD *)v30 + 5) = v28;
        }
        v31 = *(_DWORD *)v30 == 0;
        *((_QWORD *)v30 + 6) = v28;
        if ( v31 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v27, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v27);
        }
        v6 = v54;
        *(_QWORD *)(v26 + 8) = 0LL;
      }
      v32 = (_QWORD *)**a3;
      *a3 = v32;
      if ( v32 == v7 )
        goto LABEL_19;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
LABEL_17:
      v13 = v51;
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        goto LABEL_18;
    }
    LOBYTE(v47) = 0;
    LOWORD(v44) = *(_WORD *)(a2 + 114);
    v15 = InetInspectReceiveTcpDatagram(
            a2,
            *(_QWORD *)(a2 + 704),
            *(unsigned __int16 *)(v6 + 24),
            *(unsigned __int16 *)(a2 + 112),
            v44,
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
    v34 = (_QWORD *)**a3;
    *a3 = v34;
    if ( v34 == v7 )
      break;
    v13 = v51;
  }
LABEL_18:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_19:
  v19 = v55;
  while ( v19 )
  {
    v20 = v19 + 10;
    v21 = v19[10];
    v22 = v19;
    v19 = (_QWORD *)*v19;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 642) & 0x200) != 0) )
    {
      v59 = 0LL;
      v60 = 0LL;
      if ( (byte_1C020ACB2 & 4) != 0 )
      {
        v43 = *((_DWORD *)v22 + 16) - *((_DWORD *)v22 + 6);
        v60 = 0LL;
        v46 = *((_DWORD *)v22 + 23);
        v59 = v21;
        McTemplateK0pzqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_COMPLETE,
          (__int64)L"normal",
          v43,
          v46);
      }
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
      if ( (*(_DWORD *)(v23 + 116) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        *(_QWORD *)(v23 + 536) = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 536);
      }
    }
    FsbFree(v22);
  }
  if ( !*(_DWORD *)(a2 + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(a2);
}
