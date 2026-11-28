/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C010A67C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 */

void __fastcall TcpSynchronizeTcbDelivery(_DWORD *SpinLock, unsigned int *a2, __int64 a3)
{
  __int64 v4; // r10
  KSPIN_LOCK v5; // rcx
  __int64 v6; // rcx

  v4 = 192LL * *a2;
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v4 + 16);
  v5 = *((_QWORD *)SpinLock + 2);
  if ( *(_BYTE *)(v5 + 162) )
  {
    v6 = *(_QWORD *)(v5 + 128);
    if ( (SpinLock[173] & 0x2000) != 0 )
      ++*(_DWORD *)(v4 + v6 + 128);
    else
      ++*(_DWORD *)(v4 + v6 + 132);
  }
  if ( (SpinLock[29] & 1) != 0 )
    TcpCreateAndConnectTcbComplete(SpinLock, 0);
  else
    TcpCreateAndAcceptTcbComplete((unsigned __int16 *)SpinLock, (__int64)a2, a3);
}
