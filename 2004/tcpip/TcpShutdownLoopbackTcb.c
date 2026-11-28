/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C0105D5C
 * Callers:
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101784 (TcpAbortLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01094CC (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0109DA0 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C005E73C (TcpCompleteClientReceiveRequest.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFlushTcbSend @ 0x1C00FEBB0 (TcpFlushTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpAbortTcbComplete @ 0x1C01019C4 (TcpAbortTcbComplete.c)
 *     TcpCleanupTimerTcb @ 0x1C0102010 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102100 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpHasRequestReceive @ 0x1C010358C (TcpHasRequestReceive.c)
 *     TcpInvokeCcb @ 0x1C01038C0 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C0104850 (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C0104950 (TcpRemoveTcbTuple.c)
 *     TcpNotifyAbortDelivery @ 0x1C0109F5C (TcpNotifyAbortDelivery.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned int *SpinLock, int a2, char a3, unsigned int a4)
{
  char v4; // r15
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  KSPIN_LOCK v10; // rax
  char v11; // cl
  unsigned __int8 v12; // al
  KSPIN_LOCK v13; // rcx
  char v14; // bl
  char v15; // al
  int v16; // r13d
  const void *v17; // rbx
  char *v18; // rcx
  ADDRESS_FAMILY v19; // cx
  UCHAR v20; // al
  __int64 *v21; // r8
  unsigned int v22; // edx
  __int64 v23; // r10
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v25; // rcx
  char v26; // bl
  char ProcessStartKey; // al
  KSPIN_LOCK v28; // rax
  int v29; // r8d
  unsigned __int16 v30; // r10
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
  unsigned __int64 v42; // rcx
  PKSPIN_LOCK *v43; // rdi
  unsigned int v44; // ecx
  __int64 v45; // r10
  int v46; // r8d
  __int16 v47; // ax
  bool v48; // di
  char *v49; // rsi
  UCHAR v50; // al
  int v51; // edx
  int v52; // ebx
  __int64 v53; // r8
  bool v54; // zf
  unsigned int v55; // edi
  __int64 v56; // rdx
  KSPIN_LOCK *v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdi
  __int64 v60; // rcx
  __int64 v62; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  char v65[8]; // [rsp+40h] [rbp-C0h]
  char v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  ADDRESS_FAMILY v69; // [rsp+60h] [rbp-A0h]
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  ADDRESS_FAMILY v72; // [rsp+6Ch] [rbp-94h]
  __int64 v73; // [rsp+70h] [rbp-90h]
  __int64 v75; // [rsp+80h] [rbp-80h]
  __int64 v76; // [rsp+88h] [rbp-78h]
  _QWORD *v77; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v79[14]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v80; // [rsp+120h] [rbp+20h] BYREF
  GUID v81; // [rsp+130h] [rbp+30h] BYREF
  GUID v82; // [rsp+140h] [rbp+40h] BYREF
  GUID v83; // [rsp+150h] [rbp+50h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a2;
  v6 = *((_QWORD *)SpinLock + 4);
  v7 = SpinLock[29];
  v73 = v6;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v7 & 0x200000) == 0 )
  {
    v72 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      LOBYTE(v16) = 0;
      v17 = 0LL;
      v18 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v19 = 23;
        if ( (v7 & 0x10) == 0 )
          v19 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v20 = SOCKADDR_SIZE(v19);
        v22 >>= 4;
        LOBYTE(v22) = v22 & 1;
        v16 = v20;
        v17 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(v23, v22, *v21, *((_WORD *)SpinLock + 56));
        v76 = (__int64)v17;
        v18 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                (SpinLock[29] & 0x10) != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v75 = (__int64)v18;
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          *(_QWORD *)v81.Data4 = 0LL;
          if ( (byte_1C0206D41 & 2) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
            v25 = *((_QWORD *)SpinLock + 91);
            v26 = ProcessId;
            *(_QWORD *)v81.Data4 = 0LL;
            *(_QWORD *)&v81.Data1 = SpinLock;
            ProcessStartKey = PsGetProcessStartKey(v25);
            v66 = v26;
            v17 = (const void *)v76;
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SHUTDOWN_TCB,
              &v81,
              v16,
              v76,
              v16,
              v75,
              v5,
              v66,
              0,
              (char)SpinLock,
              ProcessStartKey);
            v18 = (char *)v75;
          }
        }
      }
      if ( a4 && v5 < 0 )
      {
        if ( (_BYTE)v16 )
        {
          TcpRecentFailureTrace(v16, v17, v16, v18, *((struct _KPROCESS **)SpinLock + 91), v5, SpinLock[27], a4);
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
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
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
          TcpRecentFailureTrace(v38, v39, v37, v34, *((struct _KPROCESS **)SpinLock + 91), a2, SpinLock[27], a4);
          v5 = a2;
        }
      }
      memset(v79, 0, 0x68uLL);
      v79[0] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v79[2]) = SpinLock[150] >> 3;
      v40 = *((_QWORD *)SpinLock + 2);
      LODWORD(v79[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v40 + 48) + 88LL))(v79);
    }
    else
    {
      if ( dword_1C01FECA4 != 1
        || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 345) & 0x200) == 0
        || (*(_QWORD *)v80.Data4 = 0LL, (byte_1C0206D41 & 2) == 0) )
      {
LABEL_31:
        *((_WORD *)SpinLock + 60) |= 2u;
        v41 = SpinLock[27];
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206D41 & 4) != 0 )
        {
          v63 = SpinLock[32];
          *(_QWORD *)v83.Data4 = 0LL;
          *(_QWORD *)&v83.Data1 = SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v83, v41, 0, v63, (char)SpinLock);
        }
        v42 = *((_QWORD *)SpinLock + 7);
        SpinLock[27] = 0;
        v43 = TcpGetAndWriteLockPartitionAtDpcLevel(v42, &LockHandle);
        if ( (SpinLock[29] & 4) != 0 )
        {
          TcpCleanupTimerTcb((__int64)v43, (__int64)SpinLock);
          TcpInvokeCcb(
            *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
            v41 + 1,
            1,
            **((_QWORD **)SpinLock + 3),
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *((_WORD *)SpinLock + 56),
            *((_WORD *)SpinLock + 57),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
          TcpRemoveTcb((__int64)SpinLock, v43, 0);
          TcpRemoveTcbTuple((__int64)SpinLock, (__int64)v43);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * LockArray_high + 68);
        }
        else
        {
          TcpCleanupTimerTcb((__int64)v43, (__int64)SpinLock);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v44 = SpinLock[173];
        if ( (v44 & 8) == 0 && v41 >= 4 && v41 != 10 && (int)(v5 + 0x80000000) >= 0 && v5 != -1073741299 )
        {
          SpinLock[173] = v44 | 8;
          _InterlockedAdd((volatile signed __int32 *)(v6 + 104), 1u);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v6);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 690) & 0x200) != 0) )
          {
            *(_QWORD *)v82.Data4 = 0LL;
            if ( (byte_1C0206D45 & 0x20) != 0 )
            {
              v45 = *(_QWORD *)(v6 + 16);
              v46 = *(_DWORD *)(v6 + 116) & 0x10;
              if ( v46 )
                v47 = 23;
              else
                v47 = *(_WORD *)(v45 + 24);
              v69 = v47;
              if ( !v46 )
                v72 = *(_WORD *)(v45 + 24);
              v48 = v46 != 0;
              v49 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v45 + 24),
                      v46 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(v6 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(v6 + 24) + 8LL),
                      *(_WORD *)(v6 + 114));
              *(_QWORD *)v82.Data4 = 0LL;
              *(_QWORD *)&v82.Data1 = v6;
              v50 = SOCKADDR_SIZE(v69);
              LOBYTE(v51) = v48;
              v52 = v50;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v73 + 16),
                v51,
                **(_QWORD **)(v73 + 24),
                *(_WORD *)(v73 + 112));
              LODWORD(v67) = 0;
              *(_DWORD *)v65 = 0;
              LODWORD(v64) = v52;
              v6 = v73;
              LODWORD(v62) = SOCKADDR_SIZE(v72);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECTION_TERMINATED_RCVD_RST,
                &v82,
                v73,
                v62,
                v53,
                v64,
                v49,
                *(_QWORD *)v65,
                v67);
              v5 = a2;
            }
          }
          if ( (*(_BYTE *)(v6 + 120) & 2) == 0 )
          {
            *(_DWORD *)(v6 + 116) |= 0x200u;
            TcpAbortTcbDelivery((_DWORD *)v6, -1073741299);
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          TcpDereferenceTcb(v6);
        }
        if ( v41 )
        {
          v54 = v41 == 4;
          if ( v41 < 4 )
          {
            ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * LockArray_high + 8);
            if ( (SpinLock[29] & 1) != 0 )
            {
              if ( *((_QWORD *)SpinLock + 71) )
                TcpCreateAndConnectTcbComplete(SpinLock, v5);
            }
            else if ( v41 == 3 )
            {
              *((_QWORD *)SpinLock + 69) = 0LL;
            }
            v4 = 1;
LABEL_84:
            TcpDereferenceTcb(v6);
            return v4;
          }
        }
        else
        {
          v54 = 0;
        }
        if ( v54 || v41 == 7 )
        {
          v55 = LockArray_high;
          v56 = 192LL * LockArray_high;
          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v56 + 16);
          ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v56 + 12);
        }
        else
        {
          v55 = LockArray_high;
        }
        if ( (a3 & 1) != 0 )
          TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
        TcpFlushTcbSend(SpinLock, v5, v55);
        if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
        {
          v77 = (_QWORD *)*((_QWORD *)SpinLock + 61);
          *((_QWORD *)SpinLock + 61) = 0LL;
          *((_QWORD *)SpinLock + 62) = 0LL;
          KeReleaseSpinLockFromDpcLevel(v57);
          TcpCompleteLoopbackTcbSendBlock(&v77, v58, v5);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( TcpHasRequestReceive((__int64)SpinLock) )
        {
          v59 = *((_QWORD *)SpinLock + 56);
          *((_QWORD *)SpinLock + 56) = 0LL;
          *((_QWORD *)SpinLock + 57) = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          while ( v59 )
          {
            TcpCompleteClientReceiveRequest(v59, (unsigned int)v5, (__int64)SpinLock);
            v60 = v59;
            v59 = *(_QWORD *)(v59 + 56);
            FsbFree(v60);
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( (v41 == 5 || (unsigned int)(v41 - 8) <= 1) && *((_QWORD *)SpinLock + 71) )
          TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v5);
        TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
        goto LABEL_84;
      }
      v12 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
      v13 = *((_QWORD *)SpinLock + 91);
      v14 = v12;
      *(_QWORD *)v80.Data4 = 0LL;
      *(_QWORD *)&v80.Data1 = SpinLock;
      v15 = PsGetProcessStartKey(v13);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB,
        &v80,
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
    v6 = v73;
    goto LABEL_31;
  }
  v10 = *((_QWORD *)SpinLock + 55);
  if ( (*(_BYTE *)v10 & 1) == 0 )
  {
    v11 = *(_BYTE *)v10 | 1;
    *(_DWORD *)(v10 + 4) = v5;
    *(_BYTE *)v10 = v11;
    *(_DWORD *)(v10 + 16) = a4;
  }
  return v4;
}
