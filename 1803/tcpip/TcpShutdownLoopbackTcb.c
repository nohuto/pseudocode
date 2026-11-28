/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C00F77B0
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpAbortLoopbackTcb @ 0x1C00F22C0 (TcpAbortLoopbackTcb.c)
 *     TcpCloseLoopbackTcb @ 0x1C00F3040 (TcpCloseLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpFlushTcbSend @ 0x1C00EF908 (TcpFlushTcbSend.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpAbortTcbComplete @ 0x1C00F24D0 (TcpAbortTcbComplete.c)
 *     TcpCleanupTimerTcb @ 0x1C00F2FAC (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00F3438 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpHasRequestReceive @ 0x1C00F4EFC (TcpHasRequestReceive.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00F63B8 (TcpRemoveTcbTuple.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     TcpNotifyAbortDelivery @ 0x1C00FB824 (TcpNotifyAbortDelivery.c)
 */

char __fastcall TcpShutdownLoopbackTcb(_DWORD *SpinLock, unsigned int a2, char a3)
{
  char v3; // r15
  __int64 v4; // r13
  unsigned int v6; // ecx
  unsigned int v7; // edi
  KSPIN_LOCK v8; // rcx
  char v9; // al
  __int64 v10; // rdx
  char v11; // al
  KSPIN_LOCK v12; // rbx
  ADDRESS_FAMILY v13; // bx
  char ProcessId; // si
  char *v15; // rdi
  UCHAR v16; // al
  int v17; // edx
  int v18; // ebx
  UCHAR v19; // al
  __int64 v20; // rdx
  KSPIN_LOCK v21; // rax
  int v22; // esi
  KSPIN_LOCK v23; // rcx
  PKSPIN_LOCK *v24; // rax
  int v25; // ebx
  int v26; // ecx
  __int64 v27; // rcx
  int v28; // eax
  __int16 v29; // r10
  ADDRESS_FAMILY v30; // bx
  char *v31; // rdi
  UCHAR v32; // al
  int v33; // edx
  int v34; // ebx
  __int64 v35; // r8
  bool v36; // zf
  unsigned int v37; // ebx
  unsigned __int64 v38; // rdx
  KSPIN_LOCK *v39; // rcx
  __int64 v40; // rdx
  KSPIN_LOCK v41; // rbx
  KSPIN_LOCK v42; // rcx
  __int64 v44; // [rsp+20h] [rbp-E0h]
  int v45; // [rsp+28h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D0h]
  __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  ADDRESS_FAMILY v49; // [rsp+60h] [rbp-A0h]
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  ADDRESS_FAMILY v52; // [rsp+6Ch] [rbp-94h]
  int v53; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK *v54; // [rsp+70h] [rbp-90h]
  bool v55; // [rsp+70h] [rbp-90h]
  _QWORD *v57; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v59[14]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v60; // [rsp+110h] [rbp+10h] BYREF
  GUID v61; // [rsp+120h] [rbp+20h] BYREF
  GUID v62; // [rsp+130h] [rbp+30h] BYREF
  GUID v63; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)SpinLock + 4);
  v6 = SpinLock[29];
  v7 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v6 & 0x800000) == 0 )
  {
    v10 = *((_QWORD *)SpinLock + 3);
    v52 = 23;
    if ( v10 )
    {
      v12 = *((_QWORD *)SpinLock + 3);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
      {
        v12 = *((_QWORD *)SpinLock + 3);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v13 = 23;
          v53 = (v6 >> 4) & 1;
          if ( v53 )
          {
            v49 = 23;
          }
          else
          {
            v13 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v49 = v13;
          }
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
          v15 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v53 != 0,
                  1,
                  *(const IN_ADDR **)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  *((_WORD *)SpinLock + 57));
          *(_QWORD *)&v61.Data1 = SpinLock;
          *(_QWORD *)v61.Data4 = 0LL;
          v16 = SOCKADDR_SIZE(v13);
          LOBYTE(v17) = v53;
          v18 = v16;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v17,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v19 = SOCKADDR_SIZE(v49);
          McTemplateK0qbqbqqqp(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB,
            &v61,
            v19,
            v20,
            v18,
            (__int64)v15,
            a2,
            ProcessId,
            0,
            (char)SpinLock);
          v12 = *((_QWORD *)SpinLock + 3);
          v7 = a2;
        }
      }
      memset(v59, 0, 0x68uLL);
      HIDWORD(v59[2]) = SpinLock[132] >> 3;
      v21 = *((_QWORD *)SpinLock + 2);
      v59[0] = v12;
      LODWORD(v59[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 96LL))(v59);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v11 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
      *(_QWORD *)v60.Data4 = 0LL;
      *(_QWORD *)&v60.Data1 = SpinLock;
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB,
        &v60,
        0,
        0LL,
        0,
        0LL,
        v7,
        v11,
        0,
        (char)SpinLock);
    }
    *((_WORD *)SpinLock + 60) |= 2u;
    v22 = SpinLock[27];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      *(_QWORD *)v62.Data4 = 0LL;
      v45 = SpinLock[32];
      *(_QWORD *)&v62.Data1 = SpinLock;
      McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v10, &v62, v22, 0, v45, (char)SpinLock);
    }
    v23 = *((_QWORD *)SpinLock + 7);
    SpinLock[27] = 0;
    v24 = TcpGetAndWriteLockPartitionAtDpcLevel(v23, &LockHandle);
    v25 = SpinLock[29];
    v54 = v24;
    TcpCleanupTimerTcb((__int64)v24, (__int64)SpinLock);
    if ( (v25 & 4) != 0 )
    {
      TcpInvokeCcb(
        *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v22 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        *((_WORD *)SpinLock + 56),
        *((_WORD *)SpinLock + 57),
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb((__int64)SpinLock, v54, 0);
      TcpRemoveTcbTuple((__int64)SpinLock, (__int64)v54);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 52);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v26 = SpinLock[155];
    if ( (v26 & 0x10) == 0 && v22 >= 4 && v22 != 10 && (int)(v7 + 0x80000000) >= 0 && v7 != -1073741299 )
    {
      SpinLock[155] = v26 | 0x10;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 104), 1u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 618) & 0x200) != 0)
        && (dword_1C01E9F14 & 0x2000) != 0 )
      {
        v27 = *(_QWORD *)(v4 + 16);
        v28 = (*(_DWORD *)(v4 + 116) >> 4) & 1;
        v55 = (*(_DWORD *)(v4 + 116) & 0x10) != 0;
        if ( v28 )
        {
          v29 = *(_WORD *)(v27 + 24);
          v30 = 23;
        }
        else
        {
          v30 = *(_WORD *)(v27 + 24);
          v29 = v30;
        }
        if ( !v28 )
        {
          v29 = *(_WORD *)(v27 + 24);
          v52 = v29;
        }
        v31 = InetFormatSockAddrAtDispatchLevel(
                v29,
                ((*(_DWORD *)(v4 + 116) >> 4) & 1) != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        *(_QWORD *)&v63.Data1 = v4;
        *(_QWORD *)v63.Data4 = 0LL;
        v32 = SOCKADDR_SIZE(v30);
        LOBYTE(v33) = v55;
        v34 = v32;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v4 + 16), v33, **(_QWORD **)(v4 + 24), *(_WORD *)(v4 + 112));
        LODWORD(v48) = 0;
        LODWORD(v47) = 0;
        LODWORD(v46) = v34;
        LODWORD(v44) = SOCKADDR_SIZE(v52);
        McTemplateK0pqbqbqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECTION_TERMINATED_RCVD_RST,
          &v63,
          v4,
          v44,
          v35,
          v46,
          v31,
          v47,
          v48);
        v7 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery(v4, -1073741299);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v22 )
    {
      v36 = v22 == 4;
      if ( v22 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (SpinLock[29] & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 63) )
            TcpCreateAndConnectTcbComplete(SpinLock, v7);
        }
        else if ( v22 == 3 )
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
        }
        v3 = 1;
LABEL_72:
        TcpDereferenceTcb(v4);
        return v3;
      }
    }
    else
    {
      v36 = 0;
    }
    if ( v36 || v22 == 7 )
    {
      v37 = LockArray_high;
      v38 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v38 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v38 + 12);
    }
    else
    {
      v37 = LockArray_high;
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    TcpFlushTcbSend(SpinLock, v7, v37);
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v57 = (_QWORD *)*((_QWORD *)SpinLock + 53);
      *((_QWORD *)SpinLock + 53) = 0LL;
      *((_QWORD *)SpinLock + 54) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v39);
      TcpCompleteLoopbackTcbSendBlock(&v57, v40, v7);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v41 = *((_QWORD *)SpinLock + 48);
      *((_QWORD *)SpinLock + 48) = 0LL;
      *((_QWORD *)SpinLock + 49) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v41 )
      {
        TcpCompleteClientReceiveRequest(v41, v7, SpinLock);
        v42 = v41;
        v41 = *(_QWORD *)(v41 + 64);
        FsbFree(v42);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (v22 == 5 || (unsigned int)(v22 - 8) <= 1) && *((_QWORD *)SpinLock + 63) )
      TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v7);
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
    goto LABEL_72;
  }
  v8 = *((_QWORD *)SpinLock + 47);
  if ( (*(_BYTE *)v8 & 1) == 0 )
  {
    v9 = *(_BYTE *)v8 | 1;
    *(_DWORD *)(v8 + 4) = a2;
    *(_BYTE *)v8 = v9;
  }
  return v3;
}
