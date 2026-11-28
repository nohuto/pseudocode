/*
 * XREFs of NlShimGetFwPhysicalArrivalIfInfo @ 0x1C012C7D4
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x1C012C478 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 */

__int64 __fastcall NlShimGetFwPhysicalArrivalIfInfo(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // edi
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 272);
  if ( v4 )
  {
    if ( v4 == *(_DWORD *)(a2 + 8) )
    {
      *a3 = *(_QWORD *)(a2 + 16);
      *a4 = *(_DWORD *)(a2 + 56);
      return 0LL;
    }
    NewIrql = 0;
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01FD788, &NewIrql);
    v7 = (__int64 *)qword_1C01FD798;
    v8 = 0LL;
    while ( v7 != &qword_1C01FD798 )
    {
      if ( v4 == *((_DWORD *)v7 - 38) )
      {
        v8 = v7 - 20;
        _InterlockedIncrement((volatile signed __int32 *)v7 - 2);
        break;
      }
      v7 = (__int64 *)*v7;
    }
    _InterlockedDecrement(&dword_1C01FD790);
    KeLowerIrql(NewIrql);
    if ( v8 )
    {
      *a3 = v8[2];
      *a4 = *((_DWORD *)v8 + 14);
      IppDereferenceInterface(v8);
      return 0LL;
    }
  }
  return 3221226021LL;
}
