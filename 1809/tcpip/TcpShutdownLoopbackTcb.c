/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C013BA30
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortLoopbackTcb @ 0x1C013749C (TcpAbortLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C013F3EC (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C0033344 (TcpCompleteClientReceiveRequest.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpInvokeCcb @ 0x1C00DED64 (TcpInvokeCcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFlushTcbSend @ 0x1C0134E44 (TcpFlushTcbSend.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpAbortTcbComplete @ 0x1C01376D4 (TcpAbortTcbComplete.c)
 *     TcpCleanupTimerTcb @ 0x1C0137C0C (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0137D00 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpHasRequestReceive @ 0x1C0139664 (TcpHasRequestReceive.c)
 *     TcpRemoveTcb @ 0x1C013A5F8 (TcpRemoveTcb.c)
 *     TcpNotifyAbortDelivery @ 0x1C013FED4 (TcpNotifyAbortDelivery.c)
 */

char __fastcall TcpShutdownLoopbackTcb(_DWORD *SpinLock, unsigned int a2, char a3)
{
  char v3; // r12
  __int64 v4; // r15
  unsigned int v5; // esi
  int v6; // ebx
  KSPIN_LOCK v8; // rcx
  char v9; // al
  KSPIN_LOCK v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // al
  KSPIN_LOCK v13; // rcx
  char v14; // bl
  char v15; // al
  KSPIN_LOCK v16; // rdi
  ADDRESS_FAMILY v17; // di
  int v18; // ebx
  char ProcessId; // r15
  bool v20; // si
  char *v21; // rax
  KSPIN_LOCK v22; // rcx
  __int64 v23; // r14
  char ProcessStartKey; // bl
  UCHAR v25; // al
  int v26; // edx
  int v27; // edi
  UCHAR v28; // al
  __int64 v29; // rdx
  KSPIN_LOCK v30; // rax
  int v31; // edi
  KSPIN_LOCK v32; // rcx
  PKSPIN_LOCK *v33; // rax
  int v34; // ebx
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // r10
  int v38; // r8d
  ADDRESS_FAMILY v39; // bx
  bool v40; // di
  char *v41; // rsi
  UCHAR v42; // al
  int v43; // edx
  int v44; // ebx
  __int64 v45; // r8
  bool v46; // zf
  unsigned int v47; // ebx
  unsigned __int64 v48; // rdx
  KSPIN_LOCK *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+40h] [rbp-C0h]
  __int64 v58; // [rsp+48h] [rbp-B8h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v60; // [rsp+64h] [rbp-9Ch]
  int v61; // [rsp+64h] [rbp-9Ch]
  ADDRESS_FAMILY v62; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK *v66; // [rsp+78h] [rbp-88h]
  _QWORD *v67; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v69[14]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v70; // [rsp+110h] [rbp+10h] BYREF
  GUID v71; // [rsp+120h] [rbp+20h] BYREF
  GUID v72; // [rsp+130h] [rbp+30h] BYREF
  GUID v73; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)SpinLock + 4);
  v5 = a2;
  v6 = SpinLock[29];
  v65 = v4;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v6 & 0x200000) == 0 )
  {
    v10 = *((_QWORD *)SpinLock + 3);
    v11 = 23LL;
    v62 = 23;
    if ( v10 )
    {
      v16 = v10;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v16 = v10;
        if ( (byte_1C0206F31 & 2) != 0 )
        {
          v17 = 23;
          v18 = v6 & 0x10;
          if ( v18 )
          {
            v60 = 23;
          }
          else
          {
            v17 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v60 = v17;
          }
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
          v20 = v18 != 0;
          v21 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v18 != 0,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  *((_WORD *)SpinLock + 57));
          v22 = *((_QWORD *)SpinLock + 89);
          v23 = (__int64)v21;
          *(_QWORD *)&v71.Data1 = SpinLock;
          *(_QWORD *)v71.Data4 = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v22);
          v25 = SOCKADDR_SIZE(v17);
          LOBYTE(v26) = v20;
          v27 = v25;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v26,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v28 = SOCKADDR_SIZE(v60);
          v5 = a2;
          McTemplateK0qbr0qbr2qqqpx(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB,
            &v71,
            v28,
            v29,
            v27,
            v23,
            a2,
            ProcessId,
            0,
            (char)SpinLock,
            ProcessStartKey);
          v16 = *((_QWORD *)SpinLock + 3);
          v4 = v65;
        }
      }
      memset(v69, 0, 0x68uLL);
      HIDWORD(v69[2]) = SpinLock[150] >> 3;
      v30 = *((_QWORD *)SpinLock + 2);
      v69[0] = v16;
      LODWORD(v69[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 48) + 96LL))(v69);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
           && (byte_1C0206F31 & 2) != 0 )
    {
      v12 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v13 = *((_QWORD *)SpinLock + 89);
      v14 = v12;
      *(_QWORD *)&v70.Data1 = SpinLock;
      *(_QWORD *)v70.Data4 = 0LL;
      v15 = PsGetProcessStartKey(v13);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB,
        &v70,
        0,
        0LL,
        0,
        0LL,
        v5,
        v14,
        0,
        (char)SpinLock,
        v15);
    }
    *((_WORD *)SpinLock + 60) |= 2u;
    v31 = SpinLock[27];
    v61 = v31;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F31 & 4) != 0 )
    {
      *(_QWORD *)v72.Data4 = 0LL;
      v55 = SpinLock[32];
      *(_QWORD *)&v72.Data1 = SpinLock;
      McTemplateK0qqqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        v11,
        &v72,
        v31,
        0,
        v55,
        (char)SpinLock);
    }
    v32 = *((_QWORD *)SpinLock + 7);
    SpinLock[27] = 0;
    v33 = TcpGetAndWriteLockPartitionAtDpcLevel(v32, &LockHandle);
    v34 = SpinLock[29];
    v66 = v33;
    TcpCleanupTimerTcb((__int64)v33, (__int64)SpinLock);
    if ( (v34 & 4) != 0 )
    {
      TcpInvokeCcb(
        *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v31 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        *((_WORD *)SpinLock + 56),
        *((_WORD *)SpinLock + 57),
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb((__int64)SpinLock, v66, 0);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 52);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v35 = SpinLock[173];
    if ( (v35 & 8) == 0 && v31 >= 4 && v31 != 10 && (int)(v5 + 0x80000000) >= 0 && v5 != -1073741299 )
    {
      SpinLock[173] = v35 | 8;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 104), 1u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 690) & 0x200) != 0)
        && (byte_1C0206F35 & 0x20) != 0 )
      {
        v36 = *(_QWORD *)(v4 + 16);
        v37 = v36;
        v38 = *(_DWORD *)(v4 + 116) & 0x10;
        if ( v38 )
          v39 = 23;
        else
          v39 = *(_WORD *)(v36 + 24);
        if ( !v38 )
        {
          v37 = *(_QWORD *)(v4 + 16);
          v62 = *(_WORD *)(v36 + 24);
        }
        v40 = v38 != 0;
        v41 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v37 + 24),
                v38 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        *(_QWORD *)&v73.Data1 = v4;
        *(_QWORD *)v73.Data4 = 0LL;
        v42 = SOCKADDR_SIZE(v39);
        LOBYTE(v43) = v40;
        v44 = v42;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v4 + 16), v43, **(_QWORD **)(v4 + 24), *(_WORD *)(v4 + 112));
        LODWORD(v58) = 0;
        LODWORD(v57) = 0;
        LODWORD(v56) = v44;
        LODWORD(v54) = SOCKADDR_SIZE(v62);
        McTemplateK0pqbr1qbr3qq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECTION_TERMINATED_RCVD_RST,
          &v73,
          v4,
          v54,
          v45,
          v56,
          v41,
          v57,
          v58);
        v31 = v61;
        v5 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)v4, -1073741299);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v31 )
    {
      v46 = v31 == 4;
      if ( v31 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (SpinLock[29] & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 71) )
            TcpCreateAndConnectTcbComplete(SpinLock, v5);
        }
        else if ( v31 == 3 )
        {
          *((_QWORD *)SpinLock + 69) = 0LL;
        }
        v3 = 1;
LABEL_72:
        TcpDereferenceTcb(v4);
        return v3;
      }
    }
    else
    {
      v46 = 0;
    }
    if ( v46 || v31 == 7 )
    {
      v47 = LockArray_high;
      v48 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v48 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v48 + 12);
    }
    else
    {
      v47 = LockArray_high;
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    TcpFlushTcbSend(SpinLock, v5, v47);
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v67 = (_QWORD *)*((_QWORD *)SpinLock + 61);
      *((_QWORD *)SpinLock + 61) = 0LL;
      *((_QWORD *)SpinLock + 62) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v49);
      TcpCompleteLoopbackTcbSendBlock(&v67, v50, v5);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v51 = *((_QWORD *)SpinLock + 56);
      *((_QWORD *)SpinLock + 56) = 0LL;
      *((_QWORD *)SpinLock + 57) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v51 )
      {
        TcpCompleteClientReceiveRequest(v51, v5, (__int64)SpinLock);
        v52 = v51;
        v51 = *(_QWORD *)(v51 + 56);
        FsbFree(v52);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (v31 == 5 || (unsigned int)(v31 - 8) <= 1) && *((_QWORD *)SpinLock + 71) )
      TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v5);
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
    goto LABEL_72;
  }
  v8 = *((_QWORD *)SpinLock + 55);
  if ( (*(_BYTE *)v8 & 1) == 0 )
  {
    v9 = *(_BYTE *)v8 | 1;
    *(_DWORD *)(v8 + 4) = a2;
    *(_BYTE *)v8 = v9;
  }
  return v3;
}
