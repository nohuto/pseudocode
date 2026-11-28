/*
 * XREFs of TcpFlushTcbSend @ 0x1C01379F8
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpCompleteTcbSend @ 0x1C01373B0 (TcpCompleteTcbSend.c)
 */

void __fastcall TcpFlushTcbSend(_DWORD *SpinLock, int a2, unsigned int a3)
{
  _QWORD *v4; // r9
  KSPIN_LOCK i; // rcx
  KSPIN_LOCK v6; // rax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = &v7;
  for ( i = *((_QWORD *)SpinLock + 37); i; i = *((_QWORD *)SpinLock + 37) )
  {
    *((_QWORD *)SpinLock + 37) = *(_QWORD *)i;
    *(_DWORD *)(i + 56) = a2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 60), 0xFFFFFFFF) == 1 )
    {
      *v4 = i;
      v4 = (_QWORD *)i;
    }
  }
  *v4 = 0LL;
  v6 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 38) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v6 + 128) + ((unsigned __int64)a3 << 7) + 64) -= *((_QWORD *)SpinLock + 36);
  LODWORD(v6) = SpinLock[31];
  *((_QWORD *)SpinLock + 36) = 0LL;
  SpinLock[32] = v6;
  *((_QWORD *)SpinLock + 39) = 0LL;
  if ( v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCompleteTcbSend(v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
