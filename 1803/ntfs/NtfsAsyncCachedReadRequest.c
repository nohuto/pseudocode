/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x1C0020944
 * Callers:
 *     NtfsCachedRead @ 0x1C0015A14 (NtfsCachedRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  char v11; // r14
  char *v12; // rbx
  __int64 v13; // r9
  __int64 v15; // r8
  char v16; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v16 = 0;
  v12 = (char *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1838290LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v15);
    }
    return 3221225626LL;
  }
  NtfsPrePostIrpInternal(a1, a3, 0, 0, 0);
  if ( !*(_QWORD *)(a3 + 8) )
  {
    if ( IoAllocateMdl(*(PVOID *)(a3 + 112), Length, 0, 0, (PIRP)a3) )
    {
      v11 = 1;
      v16 = 1;
      goto LABEL_5;
    }
    ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v12);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1838327LL;
      goto LABEL_16;
    }
    return 3221225626LL;
  }
LABEL_5:
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  memset(v12, 0, 0x48uLL);
  *((_QWORD *)v12 + 1) = a1;
  *((_QWORD *)v12 + 3) = (unsigned __int64)(v12 + 32) | 3;
  *((_QWORD *)v12 + 2) = *(_QWORD *)(a4 + 16);
  if ( v11 )
    *((_DWORD *)v12 + 16) |= 1u;
  *((_QWORD *)v12 + 4) = NtfsAsyncCachedReadCompletionCallBack;
  *((_QWORD *)v12 + 5) = v12;
  *((_QWORD *)v12 + 6) = *(_QWORD *)(a3 + 8);
  v12[56] = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v12 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 7640LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)(v12 + 32) | 3), 0);
  *a7 &= ~1u;
  LOBYTE(v13) = *(_BYTE *)(a1 + 8) & 1;
  if ( !(unsigned __int8)CcAsyncCopyRead(
                           a2,
                           &a5,
                           Length,
                           v13,
                           a8,
                           a3 + 48,
                           *(_QWORD *)(a3 + 152),
                           v12 + 32,
                           v16,
                           (unsigned __int64)(v12 + 32) | 3,
                           v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1838408LL);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1838408LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1838411LL);
  return 259LL;
}
