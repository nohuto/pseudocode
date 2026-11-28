/*
 * XREFs of NtfsDetermineTransactionType @ 0x1C0046BB0
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall NtfsDetermineTransactionType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  __int64 v11; // rax
  __int64 result; // rax
  char v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // ebx
  __int64 v18; // r8

  v7 = 0;
  if ( a5
    || !a4
    || (v11 = *(_QWORD *)(a4 + 80)) == 0
    || !*(_QWORD *)(v11 + 56)
    || (result = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0), v7 = result, (int)result >= 0) )
  {
    if ( *(_QWORD *)(a2 + 40) == *(_QWORD *)(a3 + 272) + 16LL )
    {
      if ( !a5 && *(_QWORD *)(a1 + 360) )
      {
        a7[1] |= 1u;
        *a6 = 0LL;
      }
    }
    else
    {
      *a6 = 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL), 1u);
      v13 = TxfCheckForDefaultReader(a2, a3, a6);
      if ( *a6 )
        *a7 |= 0x10u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL));
      v14 = *a6;
      if ( *a6 || (v14 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL), (*a6 = v14) != 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 256));
        v15 = *a6;
        v16 = *(_DWORD *)(*a6 + 8);
        if ( (v16 & 0x80020) == 0x80020 )
        {
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
          v17 = -1072103349;
          if ( !NtfsStatusDebugFlags )
            return v17;
          v18 = 1838028LL;
LABEL_14:
          NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
          return v17;
        }
        if ( (v16 & 0x2000) != 0 )
        {
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
          v17 = -1072103389;
          if ( !NtfsStatusDebugFlags )
            return v17;
          v18 = 1838042LL;
          goto LABEL_14;
        }
        *a7 |= 0x80u;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a6 + 16) + 44LL));
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
      }
      else if ( !v13 )
      {
        v17 = -1072103349;
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 1838067LL;
        goto LABEL_14;
      }
    }
    return v7;
  }
  return result;
}
