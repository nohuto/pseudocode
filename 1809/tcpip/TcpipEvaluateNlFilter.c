/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C00BDD90
 * Callers:
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C00D3948 (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01B9A0C (TraceFilterEngineEvaluateFilterExpression.c)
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
  _InterlockedDecrement(&dword_1C0206EB8);
  KeLowerIrql(NewIrql);
  return v8;
}
