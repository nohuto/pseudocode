/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C00F2E08
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(__int64 SpinLock, int *a2)
{
  char v4; // bp
  __int64 v5; // r9
  int v6; // eax
  __int64 v8; // [rsp+60h] [rbp-18h]

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 1;
  v6 = InetInspectOffload(
         SpinLock,
         *(_QWORD *)(SpinLock + 672),
         *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
         v5,
         *(_WORD *)(SpinLock + 112),
         *(_WORD *)(SpinLock + 114),
         *(_QWORD *)(SpinLock + 24),
         *(_QWORD *)(SpinLock + 688),
         0,
         1,
         0LL,
         0,
         v8,
         0LL);
  *a2 = v6;
  if ( v6 < 0 || (*(_BYTE *)(SpinLock + 612) & 8) == 0 || (*(_BYTE *)(SpinLock + 610) & 0x20) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v4;
}
