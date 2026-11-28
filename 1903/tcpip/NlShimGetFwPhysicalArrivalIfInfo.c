/*
 * XREFs of NlShimGetFwPhysicalArrivalIfInfo @ 0x1C015A778
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x1C015A424 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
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
      *a4 = *(_DWORD *)(a2 + 48);
      return 0LL;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0201838, &NewIrql);
    v7 = (__int64 *)qword_1C0201848;
    v8 = 0LL;
    while ( v7 != &qword_1C0201848 )
    {
      if ( v4 == *((_DWORD *)v7 - 36) )
      {
        v8 = v7 - 19;
        _InterlockedIncrement((volatile signed __int32 *)v7 - 2);
        break;
      }
      v7 = (__int64 *)*v7;
    }
    _InterlockedDecrement(&dword_1C0201840);
    KeLowerIrql(NewIrql);
    if ( v8 )
    {
      *a3 = v8[2];
      *a4 = *((_DWORD *)v8 + 12);
      IppDereferenceInterface(v8);
      return 0LL;
    }
  }
  return 3221226021LL;
}
