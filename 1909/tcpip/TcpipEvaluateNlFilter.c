/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C00AE824
 * Callers:
 *     IppCreateInterface @ 0x1C00ADD4C (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C00C6C38 (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01BD29C (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  int v1; // r8d
  int v2; // r9d
  int v4; // eax
  char v5; // cl
  _QWORD v6[4]; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  char v8; // [rsp+68h] [rbp+18h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+20h] BYREF

  v7 = a1;
  memset(v6, 0, sizeof(v6));
  v8 = 1;
  RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql);
  if ( StoredRules )
  {
    LOBYTE(v6[0]) = 24;
    v6[1] = &v7;
    HIDWORD(v6[0]) = 4;
    v4 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v6, 1, v1, v2, (__int64)&v8);
    v5 = v8;
    if ( v4 < 0 )
      v5 = 1;
    v8 = v5;
  }
  _InterlockedDecrement(&dword_1C020AC38);
  KeLowerIrql(NewIrql);
  return v8;
}
