/*
 * XREFs of TcpipEvaluateTlFilter @ 0x1C0006C24
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01BD29C (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  struct _KPROCESS *v7; // rdi
  bool v12; // zf
  int v13; // ecx
  int v14; // ebx
  char v15; // al
  char v16; // al
  char v17; // al
  unsigned int ProcessId; // eax
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  char v22; // cl
  char v23; // [rsp+30h] [rbp-D0h] BYREF
  KIRQL NewIrql; // [rsp+31h] [rbp-CFh]
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+198h] [rbp+98h] BYREF

  v28 = a2;
  v7 = Process;
  memset(v27, 0, sizeof(v27));
  v23 = 1;
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(&dword_1C020AC38, 1u);
  if ( !KeTestSpinLock(&FilterLock) )
  {
    _InterlockedDecrement(&dword_1C020AC38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&FilterLock, &LockHandle);
    _InterlockedAdd(&dword_1C020AC38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_1C020AC38);
    KeLowerIrql(NewIrql);
    LOBYTE(v27[0]) = 24;
    v27[1] = &v28;
    v12 = a1 == 2;
    v27[5] = a3;
    v13 = 4;
    HIDWORD(v27[0]) = 4;
    v27[9] = a4;
    v14 = 7;
    v27[13] = a3;
    v27[15] = a4;
    LOBYTE(v27[16]) = 20;
    if ( !v12 )
      v13 = 16;
    HIDWORD(v27[16]) = 2;
    v15 = 10;
    HIDWORD(v27[4]) = v13;
    HIDWORD(v27[8]) = v13;
    HIDWORD(v27[12]) = v13;
    LODWORD(v27[14]) = v13;
    LOBYTE(v27[20]) = 21;
    if ( !v12 )
      v15 = 13;
    HIDWORD(v27[20]) = 2;
    LOBYTE(v27[4]) = v15;
    v16 = 11;
    LOBYTE(v27[24]) = 22;
    HIDWORD(v27[24]) = 2;
    LODWORD(v27[26]) = 2;
    if ( !v12 )
      v16 = 14;
    LOBYTE(v27[8]) = v16;
    v17 = 12;
    if ( !v12 )
      v17 = 15;
    LOBYTE(v27[12]) = v17;
    v27[21] = a6;
    v27[27] = a6;
    v27[17] = a5;
    v27[25] = a5;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v27[28]) = 23;
      v14 = 8;
      v25 = ProcessId;
      v27[29] = &v25;
      HIDWORD(v27[28]) = 4;
    }
    RtlAcquireReadLock(&FilterLock);
    if ( StoredRules )
    {
      v21 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v27, v14, v19, v20, (__int64)&v23);
      v22 = v23;
      if ( v21 )
        v22 = 1;
      v23 = v22;
    }
  }
  _InterlockedDecrement(&dword_1C020AC38);
  KeLowerIrql(NewIrql);
  return v23;
}
