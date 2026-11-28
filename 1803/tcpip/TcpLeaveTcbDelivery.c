/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C00223F0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C0068B74 (TcpFlushTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C00FB9B0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpMarkForOffloadTcb @ 0x1C00F5610 (TcpMarkForOffloadTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned __int8 *SpinLock, PKSPIN_LOCK a2)
{
  bool v4; // zf
  int v5; // ecx
  unsigned int LockArray_high; // ebp
  char *v7; // rdi
  char v8; // al
  __int64 result; // rax
  char *v10; // rax
  PKSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // r8
  char *v13; // rcx
  unsigned __int64 MicrosecondCount; // rax

  v4 = a2 == (PKSPIN_LOCK)(SpinLock + 376);
  v5 = -16777217;
  if ( v4 )
    v5 = -8388609;
  LockArray_high = 1280;
  *((_DWORD *)SpinLock + 29) &= v5;
  v7 = (char *)*a2;
  *a2 = 0LL;
  v8 = *v7;
  if ( *v7 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v8 & 0x10) != 0 )
  {
    *((_DWORD *)SpinLock + 29) |= 0x10000u;
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v10 = (char *)qword_1C01ECB90;
      v11 = (PKSPIN_LOCK)(SpinLock + 520);
      *((_DWORD *)SpinLock + 29) |= 0x2000000u;
      *((_QWORD *)SpinLock + 65) = 0LL;
      v12 = (unsigned __int64)LockArray_high << 6;
      v13 = &v10[v12];
      if ( *(_QWORD *)&v10[v12 + 8] )
      {
        **((_QWORD **)v13 + 2) = v11;
        v13 = (char *)qword_1C01ECB90 + v12;
      }
      else
      {
        *((_QWORD *)v13 + 1) = v11;
      }
      v4 = *(_DWORD *)v13 == 0;
      *((_QWORD *)v13 + 2) = v11;
      if ( v4 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v7 &= ~0x10u;
    v8 = *v7;
  }
  if ( (v8 & 8) != 0 )
  {
    TcpMarkForOffloadTcb(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
      TcpTcbDelay(SpinLock, LockArray_high);
  }
  if ( (SpinLock[120] & 1) != 0 && (*v7 & 1) != 0 )
    goto LABEL_23;
  if ( a2[6] )
  {
    if ( (SpinLock[618] & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (*((_DWORD *)SpinLock + 29) & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    result = SpinLock[120];
    if ( (result & 2) != 0 )
      return result;
  }
  result = (unsigned __int8)*v7;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery(SpinLock, *((unsigned int *)v7 + 2));
  if ( (result & 1) != 0 )
  {
LABEL_23:
    if ( (SpinLock[618] & 2) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb(SpinLock);
  }
  else if ( (result & 4) != 0 )
  {
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
