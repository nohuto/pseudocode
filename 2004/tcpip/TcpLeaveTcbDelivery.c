/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C00662D0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C002F060 (TcpDeliverFinToClient.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C005E580 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpPushRequestReceive @ 0x1C010A00C (TcpPushRequestReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpDeliverFinToClient @ 0x1C002F060 (TcpDeliverFinToClient.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1C005C904 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 */

void __fastcall TcpLeaveTcbDelivery(_DWORD *SpinLock, PKSPIN_LOCK a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  unsigned int LockArray_high; // ebp
  KSPIN_LOCK v9; // rsi
  char v10; // cl
  char v11; // al
  char *v12; // rcx
  PKSPIN_LOCK v13; // rdx
  unsigned __int64 v14; // r8
  char *v15; // rcx
  unsigned int v16; // r9d
  unsigned int *v17; // rcx
  int v18; // edx
  char v19; // al
  unsigned __int64 MicrosecondCount; // rax

  v5 = a2 == (PKSPIN_LOCK)(SpinLock + 110);
  v6 = -4194305;
  if ( v5 )
    v6 = -2097153;
  LockArray_high = 1280;
  SpinLock[29] &= v6;
  v9 = *a2;
  *a2 = 0LL;
  v10 = *(_BYTE *)v9;
  if ( *(_BYTE *)v9 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v10 & 8) != 0 )
  {
    SpinLock[29] |= 0x4000u;
    if ( (SpinLock[29] & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v12 = (char *)qword_1C0209B48;
      v13 = (PKSPIN_LOCK)(SpinLock + 148);
      SpinLock[29] |= 0x800000u;
      *((_QWORD *)SpinLock + 74) = 0LL;
      v14 = (unsigned __int64)LockArray_high << 6;
      v15 = &v12[v14];
      if ( *((_QWORD *)v15 + 1) )
      {
        **((_QWORD **)v15 + 2) = v13;
        v15 = (char *)qword_1C0209B48 + v14;
      }
      else
      {
        *((_QWORD *)v15 + 1) = v13;
      }
      v5 = *(_DWORD *)v15 == 0;
      *((_QWORD *)v15 + 2) = v13;
      if ( v5 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *(_BYTE *)v9 &= ~8u;
    v10 = *(_BYTE *)v9;
  }
  if ( (SpinLock[30] & 1) != 0 && (v10 & 1) != 0 )
  {
    v16 = *(_DWORD *)(v9 + 16);
    v17 = SpinLock;
    v18 = *(_DWORD *)(v9 + 4);
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
      goto LABEL_23;
    goto LABEL_27;
  }
  if ( a2[6] )
  {
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
    {
      TcpDeliverInput(SpinLock, a2, a3, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (SpinLock[29] & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
    if ( (SpinLock[30] & 2) != 0 )
      return;
  }
  v11 = *(_BYTE *)v9;
  if ( !*(_BYTE *)v9 )
    return;
  if ( (v11 & 2) != 0 )
  {
    TcpAbortTcbDelivery(SpinLock, *(_DWORD *)(v9 + 8));
    return;
  }
  if ( (v11 & 1) != 0 )
  {
    v16 = *(_DWORD *)(v9 + 16);
    v17 = SpinLock;
    v18 = *(_DWORD *)(v9 + 4);
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
    {
LABEL_23:
      v19 = TcpShutdownTcb(v17, v18, 0, v16);
      goto LABEL_24;
    }
LABEL_27:
    v19 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v17);
LABEL_24:
    if ( v19 )
      TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( (v11 & 4) != 0 )
    TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
}
