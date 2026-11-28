/*
 * XREFs of TxfSetupTransactionContextForCreate @ 0x1C0117558
 * Callers:
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0148104 (TxfReferenceTransactionForCreate.c)
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v6; // ebx
  char v7; // r14
  void *v9; // rcx
  __int64 v10; // rdx

  v4 = *(_QWORD *)(a4 + 312);
  v6 = a4;
  v7 = a3;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v9 = *(void **)(a2 + 184);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a4 + 96);
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v10 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624204LL);
          NtfsRaiseStatusInternal(a1, -1073741637, v6 + 8, v6, 2624204LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624208LL);
        NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624208LL);
      }
      ObDereferenceObjectDeferDelete(v9);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 184) )
  {
    LOBYTE(a3) = v7;
    TxfReferenceTransactionForCreate(a1, v4, a3, a2);
  }
}
