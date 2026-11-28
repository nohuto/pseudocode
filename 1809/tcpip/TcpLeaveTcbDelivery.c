/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C002CD60
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpFlushTcbDelivery @ 0x1C0048B74 (TcpFlushTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C013FF84 (TcpPushRequestReceive.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned __int8 *SpinLock, PKSPIN_LOCK a2, char a3, __int64 a4)
{
  bool v6; // zf
  int v7; // ecx
  unsigned int LockArray_high; // ebp
  char *v10; // rsi
  char v11; // cl
  __int64 result; // rax
  char *v13; // rax
  PKSPIN_LOCK v14; // rdx
  unsigned __int64 v15; // r8
  char *v16; // rcx
  unsigned __int64 MicrosecondCount; // rax

  v6 = a2 == (PKSPIN_LOCK)(SpinLock + 440);
  v7 = -4194305;
  if ( v6 )
    v7 = -2097153;
  LockArray_high = 1280;
  *((_DWORD *)SpinLock + 29) &= v7;
  v10 = (char *)*a2;
  *a2 = 0LL;
  v11 = *v10;
  if ( *v10 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v11 & 8) != 0 )
  {
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v13 = (char *)qword_1C0207420;
      v14 = (PKSPIN_LOCK)(SpinLock + 592);
      *((_DWORD *)SpinLock + 29) |= 0x800000u;
      *((_QWORD *)SpinLock + 74) = 0LL;
      v15 = (unsigned __int64)LockArray_high << 6;
      v16 = &v13[v15];
      if ( *(_QWORD *)&v13[v15 + 8] )
      {
        **((_QWORD **)v16 + 2) = v14;
        v16 = (char *)qword_1C0207420 + v15;
      }
      else
      {
        *((_QWORD *)v16 + 1) = v14;
      }
      v6 = *(_DWORD *)v16 == 0;
      *((_QWORD *)v16 + 2) = v14;
      if ( v6 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL, v15, a4);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v10 &= ~8u;
    v11 = *v10;
  }
  if ( (SpinLock[120] & 1) != 0 && (v11 & 1) != 0 )
    goto LABEL_22;
  if ( a2[6] )
  {
    if ( (SpinLock[690] & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock, a2, a3, 2u);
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
  result = (unsigned __int8)*v10;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
  {
LABEL_22:
    if ( (SpinLock[690] & 2) != 0 )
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
