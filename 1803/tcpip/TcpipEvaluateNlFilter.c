/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C00E8A34
 * Callers:
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C0149C14 (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01A2FFC (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  int v1; // r8d
  int v2; // r9d
  int v3; // eax
  char v4; // cl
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
    v3 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v6, 1, v1, v2, (__int64)&v8);
    v4 = v8;
    if ( v3 < 0 )
      v4 = 1;
    v8 = v4;
  }
  _InterlockedDecrement(&dword_1C01E9E98);
  KeLowerIrql(NewIrql);
  return v8;
}
