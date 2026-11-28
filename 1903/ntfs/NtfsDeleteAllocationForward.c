/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1C00B07F4
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0004920 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0005018 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER FileSize; // rbx
  __int64 v7; // r13
  LONG HighPart; // eax
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // r14d
  LARGE_INTEGER AllocationSize; // rdx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rcx
  LONGLONG v17; // rdx
  __int64 v18; // r12
  LONGLONG v19; // r9
  char v20; // al
  __int64 v21; // r12
  LONGLONG result; // rax
  ULONG v23; // r8d
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  LARGE_INTEGER v26; // rdx
  unsigned int v27; // [rsp+40h] [rbp-49h]
  LONGLONG v28; // [rsp+50h] [rbp-39h] BYREF
  __int64 v29; // [rsp+58h] [rbp-31h] BYREF
  LONGLONG v30; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v31; // [rsp+68h] [rbp-21h]
  LONGLONG v32; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v33; // [rsp+78h] [rbp-11h]
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v35[9]; // [rsp+88h] [rbp-1h] BYREF
  int v38; // [rsp+F0h] [rbp+67h]
  ULONG v39; // [rsp+F8h] [rbp+6Fh] BYREF

  FileSize = a3[7].FileSize;
  v7 = a4;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a5;
  v11 = a1;
  v33 = FileSize;
  v12 = 1;
  v38 = 7;
  a6 = 0;
  if ( HighPart )
  {
    v12 = (unsigned int)(HighPart + *(_DWORD *)(FileSize.QuadPart + 480)) >> *(_DWORD *)(FileSize.QuadPart + 488);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v7 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v7 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
    {
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v7;
      AllocationSize = a3[20].AllocationSize;
    }
    if ( v10 > *(_QWORD *)(AllocationSize.QuadPart + 72) )
      *(_QWORD *)(AllocationSize.QuadPart + 72) = v10;
  }
  if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
    v14 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(FileSize.QuadPart + 488)) - 1;
  else
    v14 = v10;
  v15 = v7;
  while ( 2 )
  {
    if ( (v38 & 2) == 0 )
      goto LABEL_15;
    v16 = *(unsigned int *)(v33.QuadPart + 400);
    if ( v14 - v7 + 1 < v16 )
      goto LABEL_15;
    if ( a6 && v10 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 3221225688LL, 69213LL);
      NtfsRaiseStatusInternal(v11, -1073741608, 0, 0, 69213LL);
    }
    a6 = 1;
    v15 += v16;
    v38 |= 1u;
    if ( v15 <= v14 )
    {
      if ( a3[18].AllocationSize.HighPart && v10 == 0x7FFFFFFFFFFFFFFFLL )
        v15 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v15)) - 1;
    }
    else
    {
LABEL_15:
      v15 = v14;
    }
    NtfsPreloadAllocationInternal(v11, (_DWORD)a3, 0, v7 != 0 ? v7 - 1 : 0, (v15 + 1) & -(__int64)(v15 != 0), 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v15, 0LL, 0LL, 0LL, 0LL, &v29, (PULONG)&a5, v27) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, 0, &v32, v35, &v30) )
      {
        v17 = v32 + v30 - 1;
        v32 = v17;
        if ( v17 > v15 )
        {
          if ( v17 <= v14 )
          {
            v15 = v17;
            if ( a3[18].AllocationSize.HighPart && v10 == 0x7FFFFFFFFFFFFFFFLL )
              v15 = (-v12 & (unsigned __int64)(v17 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v15 = v14;
          }
        }
      }
    }
    v18 = v7;
    v31 = v7;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v18, 0LL, 0LL, 0LL, 0LL, &v29, (PULONG)&a5, v27)
         || a3 == *(struct _CC_FILE_SIZES **)(v33.QuadPart + 88) )
    {
      v19 = v15;
      v28 = v15;
      if ( (v38 & 2) != 0 )
      {
        v20 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v15, 0LL, 0LL, 0LL, 0LL, &v34, &v39, v27);
        v21 = v34;
        if ( !v20 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v34, &v39);
        if ( v29 != v21 )
        {
          v23 = -1;
LABEL_55:
          LODWORD(a5) = v23;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, v23, &v28, v35, &v30);
          v19 = v28;
          v18 = v31;
          if ( (_DWORD)a5 == -1 && v28 > v31 )
            v19 = --v28;
          if ( a3[18].AllocationSize.HighPart )
          {
            v24 = -v12 & (unsigned __int64)(v19 + (int)(v12 - 1));
            if ( v31 == v24 )
              v25 = v12 - 1;
            else
              v25 = -1LL;
            v19 = v24 + v25;
            if ( (__int64)(v24 + v25) > v15 )
              v19 = v15;
            v28 = v19;
          }
          v38 |= 1u;
          a6 = 1;
          goto LABEL_27;
        }
        if ( v39 - (unsigned int)a5 > 0x80 )
        {
          v23 = a5 + 128;
          goto LABEL_55;
        }
        v19 = v28;
        v18 = v31;
      }
LABEL_27:
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && v10 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = a3[7].AllocationSize;
        v30 = v18 - v19 - 1;
        if ( *(_QWORD *)(v26.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, 0);
        }
      }
      NtfsDeleteAllocationInternal(a1, v38 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v28;
        if ( (v38 & 4) != 0 )
          return result;
        v18 = v28 + 1;
        v31 = v28 + 1;
      }
      else
      {
        result = v28;
      }
      if ( v10 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v14 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v28;
      }
      if ( result == v15 )
        break;
    }
    if ( v15 != v14 )
    {
      v11 = a1;
      continue;
    }
    return v14;
  }
}
