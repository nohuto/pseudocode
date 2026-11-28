/*
 * XREFs of TcpTcbReceive @ 0x1C0067AD0
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0069FC0 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F0F5C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FD80C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010A6F8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpDiscardReceive @ 0x1C0114648 (TcpDiscardReceive.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  int v6; // eax
  __int64 v7; // r13
  _QWORD *v8; // r12
  unsigned int v10; // ecx
  __int16 v12; // ax
  __int64 v13; // r8
  int v15; // eax
  __int16 v16; // ax
  __int16 v17; // dx
  _QWORD *v18; // rcx
  _QWORD *v19; // rsi
  _QWORD *v20; // r15
  unsigned __int64 v21; // r9
  _QWORD *v22; // r14
  __int64 v23; // rcx
  ULONG CurrentProcessorNumber; // eax
  char v25; // r15
  int v26; // r12d
  __int64 v27; // r13
  unsigned int v28; // r15d
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  char *v31; // rcx
  bool v32; // zf
  _QWORD *v33; // rcx
  _QWORD *v34; // rcx
  __int64 *v35; // rcx
  int v36; // r9d
  __int64 v37; // r8
  int v38; // ecx
  __int16 *v39; // r11
  int v40; // ecx
  UCHAR v41; // al
  int v42; // r8d
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v44; // rcx
  int v45; // [rsp+20h] [rbp-E0h]
  __int64 v46; // [rsp+28h] [rbp-D8h]
  char v47; // [rsp+28h] [rbp-D8h]
  int v48; // [rsp+30h] [rbp-D0h]
  int v49; // [rsp+38h] [rbp-C8h]
  char v50[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v51; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  _QWORD *v54; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v55; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  _OWORD v58[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v59; // [rsp+D0h] [rbp-30h]
  __int128 v60; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v61[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v62[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v63[128]; // [rsp+180h] [rbp+80h] BYREF

  v6 = *(unsigned __int16 *)(a2 + 436);
  v7 = a1;
  v57 = a1;
  v8 = a4;
  v51 = a4;
  v10 = *a5;
  v52 = 32;
  v50[0] = 0;
  memset(v58, 0, sizeof(v58));
  v59 = 0LL;
  if ( v6 != v10 )
    *(_WORD *)(a2 + 436) = v10;
  v12 = *(_WORD *)(a2 + 690);
  if ( (v12 & 0x20) != 0 )
  {
    if ( dword_1C01FECA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v8 = a4, (v12 & 0x200) != 0) )
      {
        if ( (byte_1C0206D43 & 1) != 0 )
        {
          v46 = *a3;
          v61[1] = 0LL;
          v61[0] = a2;
          McTemplateK0pqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)v61,
            a2,
            2,
            v46);
        }
      }
    }
    TcpDiscardReceive(v7, *a3, (_DWORD)v8, 0, 1);
    *a3 = (__int64)v8;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v13 = *a3;
  v54 = &v55;
  v53 = v13;
  v55 = 0LL;
  do
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
        v13 = v53;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
        break;
      LOBYTE(v49) = 0;
      LOWORD(v45) = *(_WORD *)(a2 + 114);
      v15 = InetInspectReceiveTcpDatagram(
              a2,
              *(_QWORD *)(a2 + 760),
              *(unsigned __int16 *)(v7 + 24),
              *(unsigned __int16 *)(a2 + 112),
              v45,
              v13,
              *a3,
              v49,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              v50);
      if ( v15 )
      {
        if ( v15 != 2 )
          break;
      }
      else
      {
        TcpDiscardReceive(v7, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v34 = *(_QWORD **)*a3;
      *a3 = (__int64)v34;
      if ( v34 == v8 )
        goto LABEL_17;
      v13 = v53;
    }
    if ( a6 == (_QWORD *)*a3 )
      a6 = 0LL;
    TcpTcbExtractDatagram(a2, *a3, v58, a5);
    v16 = *(_WORD *)(a2 + 664);
    v17 = v16;
    if ( v16 && (v16 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a2 + 784) + 24LL) += WORD2(v59);
      v17 = *(_WORD *)(a2 + 664);
    }
    *(_QWORD *)(a2 + 392) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    if ( v17 && (v17 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
      *(_QWORD *)(**(_QWORD **)(a2 + 784) + 8LL) += WORD2(v59);
    TcpTcbFastDatagram((PKSPIN_LOCK)a2);
    if ( *(_QWORD *)&v58[0] )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)CurrentProcessorNumber);
      if ( !(unsigned __int8)TcpTcbCarefulDatagram(v7, a2, v58, &v54, a5, &v52) )
      {
        v25 = v52;
        if ( v52 == 32 )
        {
          v27 = *(_QWORD *)&v58[0];
        }
        else
        {
          v26 = *(unsigned __int16 *)(v7 + 24);
          v27 = *(_QWORD *)&v58[0];
          v56 = *(_QWORD *)(*(_QWORD *)&v58[0] + 72LL);
          memset(v63, 0, sizeof(v63));
          memset(v62, 0, sizeof(v62));
          if ( (byte_1C0206D46 & 2) != 0 )
          {
            v35 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)&v58[0] + 32LL) + 16LL);
            v36 = *((_DWORD *)v35 + 2);
            v37 = *v35;
            v38 = v26 == 23 ? 23 : (unsigned __int16)v26;
            INETADDR_SETSOCKADDR(v38, (unsigned int)v63, v37, v36, *(_WORD *)(v56 + 2));
            v40 = v26 == 23 ? 23 : (unsigned __int16)v26;
            INETADDR_SETSOCKADDR(v40, (unsigned int)v62, *(_QWORD *)(v27 + 24), *(_DWORD *)(v27 + 20), *v39);
            if ( dword_1C01FECA4 == 1 )
            {
              v41 = SOCKADDR_SIZE(v26);
              McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v41,
                v42,
                6,
                v26,
                v41,
                (__int64)v63,
                v41,
                (__int64)v62,
                v25,
                1);
              v27 = *(_QWORD *)&v58[0];
            }
          }
          v8 = v51;
        }
        v28 = *a5;
        v29 = *(_QWORD *)(v27 + 8);
        v30 = (unsigned __int64)*a5 << 6;
        v31 = (char *)qword_1C0209B48 + v30;
        if ( *(_QWORD *)((char *)qword_1C0209B48 + v30 + 40) )
        {
          **((_QWORD **)v31 + 6) = v29;
          v31 = (char *)qword_1C0209B48 + v30;
        }
        else
        {
          *((_QWORD *)v31 + 5) = v29;
        }
        v32 = *(_DWORD *)v31 == 0;
        *((_QWORD *)v31 + 6) = v29;
        if ( v32 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v28, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v28);
        }
        *(_QWORD *)(v27 + 8) = 0LL;
        v7 = v57;
      }
      v33 = *(_QWORD **)*a3;
      *a3 = (__int64)v33;
      if ( v33 == v8 )
        goto LABEL_18;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    }
    else
    {
      v18 = *(_QWORD **)*a3;
      *a3 = (__int64)v18;
      if ( v18 == v8 )
        break;
    }
    v13 = v53;
  }
  while ( (*(_DWORD *)(a2 + 116) & 4) != 0 );
LABEL_17:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_18:
  v19 = v55;
  while ( v19 )
  {
    v20 = v19 + 10;
    v21 = v19[10];
    v22 = v19;
    v19 = (_QWORD *)*v19;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 690) & 0x200) != 0) )
    {
      v60 = 0LL;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        v48 = *((_DWORD *)v22 + 23);
        v47 = *((_BYTE *)v22 + 64) - *((_BYTE *)v22 + 24);
        v60 = v21;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_COMPLETE,
          (unsigned int)&v60,
          v21,
          (__int64)L"normal",
          v47,
          v48);
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v22[5])(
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
        v44 = (_QWORD *)(v23 + 584);
        *v44 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v44);
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 584);
      }
    }
    FsbFree(v22);
  }
  if ( !*(_DWORD *)(a2 + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(a2);
}
