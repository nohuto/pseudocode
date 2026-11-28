/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C013E4A4
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C013A044 (TcpAbortLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0141208 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141C98 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C002B24C (TcpCompleteClientReceiveRequest.c)
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpHasRequestReceive @ 0x1C0041B40 (TcpHasRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFlushTcbSend @ 0x1C01379F8 (TcpFlushTcbSend.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     TcpAbortTcbComplete @ 0x1C013A288 (TcpAbortTcbComplete.c)
 *     TcpCleanupTimerTcb @ 0x1C013A7CC (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C013A8C0 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpInvokeCcb @ 0x1C013C138 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C013CFAC (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C013D0AC (TcpRemoveTcbTuple.c)
 *     TcpNotifyAbortDelivery @ 0x1C0141E54 (TcpNotifyAbortDelivery.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned int *SpinLock, int a2, char a3, unsigned int a4)
{
  char v4; // r15
  int v5; // esi
  unsigned int v6; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdx
  KSPIN_LOCK v10; // rax
  char v11; // cl
  unsigned __int8 v12; // al
  KSPIN_LOCK v13; // rcx
  char v14; // bl
  char v15; // al
  unsigned __int8 v16; // r13
  const void *v17; // rdi
  char *v18; // rcx
  ADDRESS_FAMILY v19; // cx
  UCHAR v20; // al
  __int64 *v21; // r8
  int v22; // edx
  __int64 v23; // r10
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v25; // rcx
  char v26; // bl
  char ProcessSequenceNumber; // al
  KSPIN_LOCK v28; // rax
  int v29; // r8d
  __int16 v30; // r10
  ADDRESS_FAMILY v31; // di
  ADDRESS_FAMILY v32; // r13
  bool v33; // bl
  char *v34; // rsi
  UCHAR v35; // al
  int v36; // edx
  unsigned __int8 v37; // di
  UCHAR v38; // al
  const void *v39; // rdx
  KSPIN_LOCK v40; // rax
  int v41; // r13d
  KSPIN_LOCK v42; // rcx
  PKSPIN_LOCK *v43; // rax
  unsigned int v44; // ebx
  unsigned int v45; // ecx
  __int64 v46; // r10
  int v47; // r8d
  ADDRESS_FAMILY v48; // bx
  __int64 v49; // rcx
  bool v50; // di
  char *v51; // rax
  char *v52; // rsi
  UCHAR v53; // al
  __int64 v54; // rdx
  __int64 *v55; // r8
  __int16 v56; // r9
  int v57; // ebx
  __int64 v58; // r8
  bool v59; // zf
  unsigned int v60; // ebx
  unsigned __int64 v61; // rdx
  KSPIN_LOCK *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v67; // [rsp+20h] [rbp-E0h]
  char v68; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v69; // [rsp+28h] [rbp-D8h]
  __int64 v70; // [rsp+30h] [rbp-D0h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+48h] [rbp-B8h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v76; // [rsp+6Ch] [rbp-94h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK *v78; // [rsp+70h] [rbp-90h]
  __int64 v80; // [rsp+80h] [rbp-80h]
  _QWORD *v81; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v83[14]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v84; // [rsp+120h] [rbp+20h] BYREF
  GUID v85; // [rsp+130h] [rbp+30h] BYREF
  GUID v86; // [rsp+140h] [rbp+40h] BYREF
  GUID v87; // [rsp+150h] [rbp+50h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a2;
  v6 = a4;
  v8 = *((_QWORD *)SpinLock + 4);
  v9 = SpinLock[29];
  v80 = v8;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v9 & 0x200000) == 0 )
  {
    v76 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      v16 = 0;
      v17 = 0LL;
      v18 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v19 = 23;
        if ( (v9 & 0x10) == 0 )
          v19 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v20 = SOCKADDR_SIZE(v19);
        LOBYTE(v22) = v22 != 0;
        v16 = v20;
        v17 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(v23, v22, *v21, *((_WORD *)SpinLock + 56));
        v18 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                (SpinLock[29] & 0x10) != 0,
                1,
                *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v77 = (__int64)v18;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          *(_QWORD *)&v85.Data1 = 0LL;
          *(_QWORD *)v85.Data4 = 0LL;
          if ( (byte_1C020AC91 & 2) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
            v25 = *((_QWORD *)SpinLock + 84);
            v26 = ProcessId;
            *(_QWORD *)v85.Data4 = 0LL;
            *(_QWORD *)&v85.Data1 = SpinLock;
            ProcessSequenceNumber = PsGetProcessSequenceNumber(v25);
            McTemplateK0qbr0qbr2qqqpx(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SHUTDOWN_TCB,
              &v85,
              v16,
              (__int64)v17,
              v16,
              v77,
              v5,
              v26,
              0,
              (char)SpinLock,
              ProcessSequenceNumber);
            v18 = (char *)v77;
            v6 = a4;
          }
        }
      }
      if ( v6 && v5 < 0 )
      {
        if ( v16 )
        {
          TcpRecentFailureTrace(v16, v17, v16, v18, *((struct _KPROCESS **)SpinLock + 84), v5, SpinLock[27], v6);
        }
        else
        {
          v28 = *((_QWORD *)SpinLock + 2);
          v29 = SpinLock[29] & 0x10;
          if ( v29 )
          {
            v30 = *(_WORD *)(v28 + 24);
            v31 = 23;
          }
          else
          {
            v31 = *(_WORD *)(v28 + 24);
            v30 = v31;
          }
          if ( v29 )
          {
            v32 = 23;
          }
          else
          {
            v32 = *(_WORD *)(v28 + 24);
            v30 = v32;
          }
          v33 = v29 != 0;
          v34 = InetFormatSockAddrAtDispatchLevel(
                  v30,
                  v29 != 0,
                  1,
                  *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  *((_WORD *)SpinLock + 57));
          v35 = SOCKADDR_SIZE(v31);
          LOBYTE(v36) = v33;
          v37 = v35;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v36,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v38 = SOCKADDR_SIZE(v32);
          TcpRecentFailureTrace(v38, v39, v37, v34, *((struct _KPROCESS **)SpinLock + 84), a2, SpinLock[27], a4);
          v5 = a2;
        }
      }
      memset(v83, 0, 0x68uLL);
      v83[0] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v83[2]) = SpinLock[138] >> 3;
      v40 = *((_QWORD *)SpinLock + 2);
      LODWORD(v83[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v40 + 48) + 96LL))(v83);
      v8 = v80;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      *(_QWORD *)&v84.Data1 = 0LL;
      *(_QWORD *)v84.Data4 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v12 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v13 = *((_QWORD *)SpinLock + 84);
        v14 = v12;
        *(_QWORD *)v84.Data4 = 0LL;
        *(_QWORD *)&v84.Data1 = SpinLock;
        v15 = PsGetProcessSequenceNumber(v13);
        McTemplateK0qbr0qbr2qqqpx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SHUTDOWN_TCB,
          &v84,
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
    }
    *((_WORD *)SpinLock + 60) |= 2u;
    v41 = SpinLock[27];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020AC91 & 4) != 0 )
    {
      v68 = SpinLock[32];
      *(_QWORD *)v87.Data4 = 0LL;
      *(_QWORD *)&v87.Data1 = SpinLock;
      McTemplateK0qqqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        v9,
        &v87,
        v41,
        0,
        v68,
        (char)SpinLock);
    }
    v42 = *((_QWORD *)SpinLock + 7);
    SpinLock[27] = 0;
    v43 = TcpGetAndWriteLockPartitionAtDpcLevel(v42, &LockHandle);
    v44 = SpinLock[29];
    v78 = v43;
    TcpCleanupTimerTcb((__int64)v43, (__int64)SpinLock);
    if ( (v44 & 4) != 0 )
    {
      TcpInvokeCcb(
        *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v41 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        *((_WORD *)SpinLock + 56),
        *((_WORD *)SpinLock + 57),
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb((__int64)SpinLock, v78, 0);
      TcpRemoveTcbTuple((__int64)SpinLock, (__int64)v78);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 52);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v45 = SpinLock[161];
    if ( (v45 & 8) == 0 && v41 >= 4 && v41 != 10 && (int)(v5 + 0x80000000) >= 0 && v5 != -1073741299 )
    {
      SpinLock[161] = v45 | 8;
      _InterlockedAdd((volatile signed __int32 *)(v8 + 104), 1u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 642) & 0x200) != 0) )
      {
        *(_QWORD *)&v86.Data1 = 0LL;
        *(_QWORD *)v86.Data4 = 0LL;
        if ( (byte_1C020AC95 & 0x20) != 0 )
        {
          v46 = *(_QWORD *)(v8 + 16);
          v47 = *(_DWORD *)(v8 + 116) & 0x10;
          if ( v47 )
            v48 = 23;
          else
            v48 = *(_WORD *)(v46 + 24);
          if ( !v47 )
            v76 = *(_WORD *)(v46 + 24);
          v49 = *(_QWORD *)(v8 + 24);
          v69 = *(_WORD *)(v8 + 114);
          v50 = v47 != 0;
          v51 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v46 + 24),
                  v47 != 0,
                  1,
                  *(__int128 **)(v49 + 16),
                  *(_DWORD *)(v49 + 8),
                  v69);
          *(_QWORD *)&v86.Data1 = v80;
          v52 = v51;
          *(_QWORD *)v86.Data4 = 0LL;
          v53 = SOCKADDR_SIZE(v48);
          v55 = *(__int64 **)(v54 + 24);
          v56 = *(_WORD *)(v54 + 112);
          LOBYTE(v54) = v50;
          v8 = v80;
          v57 = v53;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v80 + 16), v54, *v55, v56);
          LODWORD(v72) = 0;
          LODWORD(v71) = 0;
          LODWORD(v70) = v57;
          LODWORD(v67) = SOCKADDR_SIZE(v76);
          McTemplateK0pqbr1qbr3qq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECTION_TERMINATED_RCVD_RST,
            &v86,
            v80,
            v67,
            v58,
            v70,
            v52,
            v71,
            v72);
          v5 = a2;
        }
      }
      if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v8 + 116) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)v8, -1073741299);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v8);
    }
    if ( v41 )
    {
      v59 = v41 == 4;
      if ( v41 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (SpinLock[29] & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 65) )
            TcpCreateAndConnectTcbComplete(SpinLock, v5);
        }
        else if ( v41 == 3 )
        {
          *((_QWORD *)SpinLock + 63) = 0LL;
        }
        v4 = 1;
LABEL_83:
        TcpDereferenceTcb(v8);
        return v4;
      }
    }
    else
    {
      v59 = 0;
    }
    if ( v59 || v41 == 7 )
    {
      v60 = LockArray_high;
      v61 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v61 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v61 + 12);
    }
    else
    {
      v60 = LockArray_high;
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    TcpFlushTcbSend(SpinLock, v5, v60);
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v81 = (_QWORD *)*((_QWORD *)SpinLock + 55);
      *((_QWORD *)SpinLock + 55) = 0LL;
      *((_QWORD *)SpinLock + 56) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v62);
      TcpCompleteLoopbackTcbSendBlock(&v81, v63, v5);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v64 = *((_QWORD *)SpinLock + 50);
      *((_QWORD *)SpinLock + 50) = 0LL;
      *((_QWORD *)SpinLock + 51) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v64 )
      {
        TcpCompleteClientReceiveRequest(v64, (unsigned int)v5, (__int64)SpinLock);
        v65 = v64;
        v64 = *(_QWORD *)(v64 + 56);
        FsbFree(v65);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (v41 == 5 || (unsigned int)(v41 - 8) <= 1) && *((_QWORD *)SpinLock + 65) )
      TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v5);
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
    goto LABEL_83;
  }
  v10 = *((_QWORD *)SpinLock + 49);
  if ( (*(_BYTE *)v10 & 1) == 0 )
  {
    v11 = *(_BYTE *)v10 | 1;
    *(_DWORD *)(v10 + 4) = v5;
    *(_BYTE *)v10 = v11;
    *(_DWORD *)(v10 + 16) = a4;
  }
  return v4;
}
